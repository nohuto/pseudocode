/*
 * XREFs of GrepAcquireRFONTListSemaphoreEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall GrepAcquireRFONTListSemaphoreEx(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 20328LL);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"RFONTList", v2, 0LL);
  return GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
           (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
           v2);
}
