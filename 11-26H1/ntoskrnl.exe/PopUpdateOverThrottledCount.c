/*
 * XREFs of PopUpdateOverThrottledCount
 * Callers:
 *     PopCheckAndHandleThermalConditions
 *     PopThermalZoneRemove
 * Callees:
 *     PopAcquirePolicyLock
 *     PopDiagTraceThermalOverthrottleState
 *     PopReleasePolicyLock
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopUpdateOverThrottledCount(__int64 a1, unsigned __int8 a2)
{
  _QWORD *v2; // rcx
  int Buffer; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD **)(a1 + 48);
  Buffer = 0;
  PopDiagTraceThermalOverthrottleState(v2, a2);
  PopAcquirePolicyLock();
  if ( a2 )
  {
    if ( ++dword_140F10E48 == 1 )
    {
      Buffer = 1;
LABEL_6:
      ZwUpdateWnfStateData(&WNF_PO_THERMAL_OVERTHROTTLE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    }
  }
  else if ( !--dword_140F10E48 )
  {
    Buffer = 0;
    goto LABEL_6;
  }
  return PopReleasePolicyLock();
}
