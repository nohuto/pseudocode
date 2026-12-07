/*
 * XREFs of ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     bDrvDisconnect
 *     bDrvDisplayIOCtl
 *     bDrvReconnect
 *     bDrvShadowConnect
 *     bDrvShadowDisconnect
 *     GreCreateHalftonePalette
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     vDrvInvalidateRect
 * Callees:
 *     ??$GrepAcquireLockValidate@$09@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<10>::SEMOBJ<10>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *a2 + 1352LL;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<10>();
  return a1;
}
