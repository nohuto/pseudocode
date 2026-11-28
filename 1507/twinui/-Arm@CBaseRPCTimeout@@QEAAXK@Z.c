/*
 * XREFs of ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800618CC
 * Callers:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x1804666A4 (-Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

void __fastcall CBaseRPCTimeout::Arm(HANDLE *Parameter, DWORD a2)
{
  HRESULT v4; // eax

  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( !a2 )
    a2 = 5000;
  v4 = CoEnableCallCancellation(0LL);
  *((_DWORD *)Parameter + 2) = v4;
  if ( v4 >= 0 )
    CreateTimerQueueTimer(Parameter + 2, 0LL, CBaseRPCTimeout::s_Callback, Parameter, a2, 0x3E8u, 0);
}
