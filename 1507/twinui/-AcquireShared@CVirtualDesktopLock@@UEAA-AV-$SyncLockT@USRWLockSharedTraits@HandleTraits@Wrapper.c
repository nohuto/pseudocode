/*
 * XREFs of ?AcquireShared@CVirtualDesktopLock@@UEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180041A80
 * Callers:
 *     ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800411F0 (-GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180041710 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800AC370 (-GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800C9390 (-Unregister@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 *     ?Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x1800C9420 (-Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 * Callees:
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180034254 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 */

RTL_SRWLOCK **__fastcall CVirtualDesktopLock::AcquireShared(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  wil::AcquireSRWLockShared(a2, a1 + 2);
  return a2;
}
