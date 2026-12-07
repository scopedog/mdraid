/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Compatibility shims for building mainline 6.12 md sources
 * against RHEL 10 kernel (6.12.0-124.8.1.el10_1).
 *
 * RHEL 10 backported the following API renames from future mainline:
 *   register_md_personality   -> register_md_submodule
 *   unregister_md_personality -> unregister_md_submodule
 *
 * RHEL 10 also removed the md_cluster_ops global pointer; cluster
 * operations are now internal to md-mod.  Stub it out for builds
 * that don't need cluster support (raid456, raid0).
 */
#ifndef MD_COMPAT_RHEL10_H
#define MD_COMPAT_RHEL10_H

#define register_md_personality		register_md_submodule
#define unregister_md_personality	unregister_md_submodule

#endif /* MD_COMPAT_RHEL10_H */
