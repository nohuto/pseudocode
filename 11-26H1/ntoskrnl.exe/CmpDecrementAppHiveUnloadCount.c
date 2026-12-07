/*
 * XREFs of CmpDecrementAppHiveUnloadCount
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpLateUnloadHiveWorker
 * Callees:
 *     ExpUnblockPushLock
 */

NTSTATUS CmpDecrementAppHiveUnloadCount()
{
  NTSTATUS result; // eax
  signed __int32 v1[10]; // [rsp+0h] [rbp-28h] BYREF

  result = --CmpActiveAppHiveUnloadCount;
  if ( !CmpActiveAppHiveUnloadCount )
  {
    _InterlockedOr(v1, 0);
    result = CmpActiveAppHiveUnloadEvent;
    if ( CmpActiveAppHiveUnloadEvent )
    {
      return ExpUnblockPushLock(&CmpActiveAppHiveUnloadEvent, 0LL, 0);
    }
  }
  return result;
}
