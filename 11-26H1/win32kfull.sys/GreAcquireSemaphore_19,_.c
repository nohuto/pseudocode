/*
 * XREFs of ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     GreDrvDisconnect
 *     GreDrvReconnect
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<19,>(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"DriverMgmt", *a1, 0LL);
  GreAcquireSemaphoreInternal(v1);
  return GrepAcquireLockValidate<19>();
}
