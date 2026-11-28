/*
 * XREFs of ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x1800D4868
 * Callers:
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z @ 0x1800C6B34 (-ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z.c)
 *     ?OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z @ 0x1800D47A0 (-OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z.c)
 *     ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180363D70 (-RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z @ 0x1803642A0 (-VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitch.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ @ 0x1800A9A60 (-_ComputeNotificationDuration@@YAKXZ.c)
 */

void __fastcall CAudioFlyoutController::StartTimer(CAudioFlyoutController *this)
{
  unsigned int v2; // eax
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 33) )
  {
    v2 = _ComputeNotificationDuration();
    v3 = (_TP_TIMER *)*((_QWORD *)this + 33);
    pftDueTime = (_FILETIME)(-10000LL * v2);
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
  }
}
