/*
 * XREFs of PopRecordSuppressionStates
 * Callers:
 *     PopEvaluatePowerButtonSuppressionState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopRecordSuppressionStates(char a1, char a2)
{
  _QWORD *result; // rax

  if ( !PopBsdSkipLogging )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
    unk_140E67813 = a1;
    unk_140E67814 = a2;
    PopBsdHandleRequest(2);
    return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
  }
  return result;
}
