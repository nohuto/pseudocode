/*
 * XREFs of ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ??0ENTER_GRE_DWM_CRIT@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@AEAVPDEVOBJ@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?SpNotifyLSurfaceTracking@@YAJPEAUHDEV__@@PEAUHLSURF__@@H@Z
 *     ?ulAnimatePalette@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     bDrvDisconnect
 *     bDrvDisplayIOCtl
 *     bDrvReconnect
 *     bDrvShadowConnect
 *     bDrvShadowDisconnect
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     vDrvInvalidateRect
 * Callees:
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<8>::SEMOBJ<8>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<8>();
  return a1;
}
