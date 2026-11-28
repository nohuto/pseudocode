/*
 * XREFs of ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x18003AC84
 * Callers:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18003AC34 (--0CRPCTimeout@@QEAA@K@Z.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18003AEBC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

void __fastcall CBaseRPCTimeout::Arm(HANDLE *Parameter, DWORD DueTime)
{
  DWORD v4; // esi
  HRESULT v5; // eax

  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v4 = 5000;
  if ( DueTime )
    v4 = DueTime;
  v5 = CoEnableCallCancellation(0LL);
  *((_DWORD *)Parameter + 2) = v5;
  if ( v5 >= 0 )
    CreateTimerQueueTimer(Parameter + 2, 0LL, CBaseRPCTimeout::s_Callback, Parameter, v4, 0x3E8u, 0);
}
