/*
 * XREFs of PopPowerAggregatorNotifyPdcResilicyNetworkPhaseState
 * Callers:
 *     PdcPoNetworkResiliency
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopPowerAggregatorNotifyPdcResilicyNetworkPhaseState(char a1)
{
  BOOL v2; // eax
  BOOL Buffer; // [rsp+58h] [rbp+10h] BYREF

  Buffer = 0;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  v2 = 1;
  if ( (_DWORD)xmmword_140F0E990 == 1 && BYTE11(xmmword_140F0E9A0) )
  {
    v2 = a1 == 0;
  }
  Buffer = v2;
  PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  return ZwUpdateWnfStateData(&WNF_PO_BLUETOOTH_STANDBY_POLICY, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
