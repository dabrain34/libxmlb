/* xb-msvc-compat.h - Compatibility macros for building libxmlb with MSVC
 *
 * MSVC does not support __attribute__((cleanup)), which GLib uses for
 * g_autoptr, g_autofree, and g_auto macros. This header provides
 * compatibility definitions that expand these macros to plain variable
 * declarations, losing the automatic cleanup behavior.
 */

#ifndef __XB_MSVC_COMPAT_H
#define __XB_MSVC_COMPAT_H

#ifdef _MSC_VER

#include <basetsd.h>
#ifndef ssize_t
typedef SSIZE_T ssize_t;
#endif

#ifndef g_autoptr
#define g_autoptr(TypeName) TypeName *
#endif

#ifndef g_autofree
#define g_autofree
#endif

#ifndef g_auto
#define g_auto(TypeName) TypeName
#endif

#ifndef g_autolist
#define g_autolist(TypeName) GList *
#endif

#ifndef g_autoslist
#define g_autoslist(TypeName) GSList *
#endif

#ifndef g_autoqueue
#define g_autoqueue(TypeName) GQueue *
#endif

/* Preempt xb-compile.h's G_GNUC_NON_NULL which uses GCC variadic syntax */
#ifndef G_GNUC_NON_NULL
#define G_GNUC_NON_NULL(...)
#endif

/* GLib may not define these on MSVC since cleanup isn't supported */
#ifndef G_DEFINE_AUTOPTR_CLEANUP_FUNC
#define G_DEFINE_AUTOPTR_CLEANUP_FUNC(TypeName, func)
#endif

#ifndef G_DEFINE_AUTO_CLEANUP_CLEAR_FUNC
#define G_DEFINE_AUTO_CLEANUP_CLEAR_FUNC(TypeName, func)
#endif

#ifndef G_DEFINE_AUTO_CLEANUP_FREE_FUNC
#define G_DEFINE_AUTO_CLEANUP_FREE_FUNC(TypeName, func, none)
#endif

#endif /* _MSC_VER */

#endif /* __XB_MSVC_COMPAT_H */
