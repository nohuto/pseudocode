/*
 * XREFs of GrepReleaseRFONTListSemaphoreEx
 * Callers:
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 GrepReleaseRFONTListSemaphoreEx()
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState();
  return GreReleaseSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
           GreReleaseSemaphoreExclusiveInternal,
           *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20328LL));
}
