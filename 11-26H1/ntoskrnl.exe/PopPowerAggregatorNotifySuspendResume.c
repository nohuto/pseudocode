/*
 * XREFs of PopPowerAggregatorNotifySuspendResume
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorDiagTraceSuspendResume
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleaseRwLock
 */

NTSTATUS __fastcall PopPowerAggregatorNotifySuspendResume(unsigned __int8 a1)
{
  int *v3; // rdx
  __int64 v4; // rcx
  NTSTATUS result; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  PopPowerAggregatorDiagTraceSuspendResume(a1, dword_140F0EAA0);
  if ( a1 )
  {
    if ( dword_140F0EAA0++ )
    {
      goto LABEL_7;
    }
    v3 = 0LL;
    v4 = 7LL;
  }
  else
  {
    if ( --dword_140F0EAA0 )
    {
      goto LABEL_7;
    }
    v3 = &v6;
    v6 = dword_140F0EAA4;
    v4 = 8LL;
  }
  PopPowerAggregatorHandleIntentUnsafe((_QWORD *)v4, v3, 0, 0x14u);
LABEL_7:
  result = (unsigned int)PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  if ( a1 )
  {
    return KeWaitForSingleObject(&word_140F0EA88, Executive, 0, 0, 0LL);
  }
  return result;
}
