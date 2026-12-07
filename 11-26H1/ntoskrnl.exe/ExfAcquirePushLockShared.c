/*
 * XREFs of ExfAcquirePushLockShared
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 */

signed __int64 __fastcall ExfAcquirePushLockShared(unsigned __int64 *a1)
{
  return ExfAcquirePushLockSharedEx(a1, 0, 0LL, (struct _KLOCK_ENTRIES *)a1);
}
