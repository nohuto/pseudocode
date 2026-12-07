/*
 * XREFs of GreLockVisRgnWithDmcLockAcquiredEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

struct _GRETHREAD *__fastcall GreLockVisRgnWithDmcLockAcquiredEx(__int64 a1)
{
  _ERESOURCE **v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8

  v1 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  GreAcquireSemaphore<2,>(v1, v2, v3);
  return GreAcquireSemaphore<3,>(v1, v4, v5);
}
