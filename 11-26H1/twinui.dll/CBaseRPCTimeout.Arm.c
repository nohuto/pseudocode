/*
 * XREFs of ?Arm@CBaseRPCTimeout@@QEAAXK@Z
 * Callers:
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 */

void __fastcall CBaseRPCTimeout::Arm(HANDLE *Parameter, DWORD DueTime)
{
  HRESULT v4; // eax
  DWORD v5; // eax

  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v4 = CoEnableCallCancellation(0LL);
  *((_DWORD *)Parameter + 2) = v4;
  if ( v4 >= 0 )
  {
    v5 = 5000;
    if ( DueTime )
    {
      v5 = DueTime;
    }
    CreateTimerQueueTimer(Parameter + 2, 0LL, CBaseRPCTimeout::s_Callback, Parameter, v5, 0x3E8u, 0);
  }
}
