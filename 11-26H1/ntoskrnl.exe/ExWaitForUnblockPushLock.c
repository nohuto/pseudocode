/*
 * XREFs of ExWaitForUnblockPushLock
 * Callers:
 *     <none>
 * Callees:
 *     ExTimedWaitForUnblockPushLock
 */

__int64 __fastcall ExWaitForUnblockPushLock(__int64 a1, _DWORD *a2)
{
  return ExTimedWaitForUnblockPushLock(a1, a2, 0LL);
}
