/*
 * XREFs of RaidUnitDisableWaitCheckTimer
 * Callers:
 *     RaUnitSetQOSIoctl
 * Callees:
 *     RaidAdapterDisableQosWaitTimeoutCheck
 */

__int64 __fastcall RaidUnitDisableWaitCheckTimer(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3400), 0, 1);
  if ( (_DWORD)result == 1 )
  {
    return RaidAdapterDisableQosWaitTimeoutCheck(*(_QWORD *)(a1 + 24));
  }
  return result;
}
