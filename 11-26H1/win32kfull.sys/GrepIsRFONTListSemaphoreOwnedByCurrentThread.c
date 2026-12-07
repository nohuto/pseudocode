/*
 * XREFs of GrepIsRFONTListSemaphoreOwnedByCurrentThread
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepIsLockOwnedExclusiveByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 */

_BOOL8 __fastcall GrepIsRFONTListSemaphoreOwnedByCurrentThread(__int64 a1)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  return GrepIsLockOwnedExclusiveByCurrentThread(*(_ERESOURCE **)(*(_QWORD *)(SessionState + 96) + 20328LL));
}
