/*
 * XREFs of ?NotifyRearrangeStatusChanged@CGridCustomScaling@@QEAAXI@Z @ 0x1802DEBF4
 * Callers:
 *     ?NotifyRearrangeComplete@CTileView@@UEAAXXZ @ 0x1802CF7F0 (-NotifyRearrangeComplete@CTileView@@UEAAXXZ.c)
 *     ?NotifyRearrangeStarted@CTileView@@UEAAXW4NOTIFY_REARRANGE_STARTED_FLAGS@@@Z @ 0x1802CF8C0 (-NotifyRearrangeStarted@CTileView@@UEAAXW4NOTIFY_REARRANGE_STARTED_FLAGS@@@Z.c)
 * Callees:
 *     ?GetScalingState@CGridCustomScaling@@QEBA?AW4GRID_SCALING_STATE@@XZ @ 0x18011FD24 (-GetScalingState@CGridCustomScaling@@QEBA-AW4GRID_SCALING_STATE@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGridCustomScaling::NotifyRearrangeStatusChanged(CGridCustomScaling *this, int a2)
{
  bool v2; // zf
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 ScalingState; // rbx
  __int64 v6; // r8

  v2 = *((_DWORD *)this + 3) == 0;
  *((_DWORD *)this + 1) = a2;
  if ( v2 && !*((_DWORD *)this + 4) )
  {
    v3 = *((_QWORD *)this + 8);
    ScalingState = (unsigned int)CGridCustomScaling::GetScalingState((__int64)this);
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64, __int64))(v4 + 24))(v3, ScalingState, v6);
  }
}
