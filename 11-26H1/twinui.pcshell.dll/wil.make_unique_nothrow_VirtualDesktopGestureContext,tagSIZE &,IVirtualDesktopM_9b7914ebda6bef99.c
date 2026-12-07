/*
 * XREFs of ??$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@PEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@AEAUtagSIZE@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@$$QEAPEAUIImmersiveMonitorManager@@$$QEAPEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?InitializeContext@VirtualDesktopGestureHandler@@AEAAJI@Z
 * Callees:
 *     ??0VirtualDesktopGestureContext@@QEAA@UtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@PEAUIRemoteSessionWindowManager@Shell@Internal@Windows@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

VirtualDesktopGestureContext **__fastcall wil::make_unique_nothrow<VirtualDesktopGestureContext,tagSIZE &,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,IImmersiveMonitorManager *,Windows::Internal::Shell::IRemoteSessionWindowManager *>(
        VirtualDesktopGestureContext **a1,
        struct tagSIZE *a2,
        struct IVirtualDesktopManagerInternal **a3,
        struct ISwitchThumbnailDeviceManager **a4,
        struct IApplicationViewCollection **a5,
        struct IImmersiveSettingsCache **a6,
        struct IImmersiveMonitorManager **a7,
        struct Windows::Internal::Shell::IRemoteSessionWindowManager **a8)
{
  VirtualDesktopGestureContext *v12; // r10
  VirtualDesktopGestureContext *v13; // rax

  v12 = (VirtualDesktopGestureContext *)operator new(200LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = 0LL;
  if ( v12 )
  {
    v13 = VirtualDesktopGestureContext::VirtualDesktopGestureContext(v12, *a2, *a3, *a4, *a5, *a6, *a7, *a8);
  }
  *a1 = v13;
  return a1;
}
