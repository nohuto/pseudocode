/*
 * XREFs of ?Arm@CBaseRPCTimeout@@QEAAXK@Z
 * Callers:
 *     ??0CRPCTimeout@@QEAA@K@Z
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 */

void __fastcall CBaseRPCTimeout::Arm(HANDLE *Parameter, DWORD DueTime)
{
  DWORD v4; // esi
  HRESULT v5; // eax

  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v4 = 5000;
  if ( DueTime )
  {
    v4 = DueTime;
  }
  v5 = CoEnableCallCancellation(0LL);
  *((_DWORD *)Parameter + 2) = v5;
  if ( v5 >= 0 )
  {
    CreateTimerQueueTimer(Parameter + 2, 0LL, CBaseRPCTimeout::s_Callback, Parameter, v4, 0x3E8u, 0);
  }
}
