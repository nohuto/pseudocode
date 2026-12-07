/*
 * XREFs of ExfTryAcquirePushLockShared
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryAcquirePushLockSharedEx
 */

char __fastcall ExfTryAcquirePushLockShared(unsigned __int64 *a1)
{
  return ExfTryAcquirePushLockSharedEx(a1, 0);
}
