/*
 * XREFs of ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     DrvReleaseHDEV
 *     EngLoadImage
 *     GreDrvDisconnect
 *     GreDrvReconnect
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<19>::SEMOBJ<19>(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *a2;
  *a1 = *a2;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<19>();
  return a1;
}
