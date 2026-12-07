/*
 * XREFs of ?StartTimer@CAudioFlyoutController@@AEAAXXZ
 * Callers:
 *     ?OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z
 *     ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z
 *     ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ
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
