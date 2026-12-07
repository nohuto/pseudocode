/*
 * XREFs of ?SwitchRemoteDesktop@CVirtualDesktopManager@@WBI@EAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchRemoteDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 */

__int64 __fastcall CVirtualDesktopManager::SwitchRemoteDesktop(
        __int64 a1,
        volatile signed __int32 *a2,
        unsigned int a3)
{
  return CVirtualDesktopManager::SwitchRemoteDesktop(a1 - 24, a2, a3);
}
