/*
 * XREFs of GreIsVisRgnPublishLocked
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepIsLockOwnedExclusiveByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 */

_BOOL8 __fastcall GreIsVisRgnPublishLocked(__int64 a1)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  return GrepIsLockOwnedExclusiveByCurrentThread((_ERESOURCE *)(**(_QWORD **)(SessionState + 88) + 1248LL));
}
