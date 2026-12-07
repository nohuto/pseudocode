/*
 * XREFs of GreLockVisRgnShared
 * Callers:
 *     GreLockVisRgnSharedOrExclusive
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

struct _GRETHREAD *__fastcall GreLockVisRgnShared(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8

  v1 = *(_QWORD **)(W32GetSessionState(a1) + 88);
  GreAcquireSemaphoreShared<1,>(v1, v2, v3);
  GreAcquireSemaphoreShared<2,>(v1, v4, v5);
  return GreAcquireSemaphoreShared<3,>(v1, v6, v7);
}
