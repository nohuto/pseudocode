/*
 * XREFs of GreUnlockVisRgnPublish
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0L@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall GreUnlockVisRgnPublish(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v2; // r8

  SessionState = W32GetSessionState(a1);
  return GreReleaseSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>(
           (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
           **(_QWORD **)(SessionState + 88) + 1248LL,
           v2);
}
