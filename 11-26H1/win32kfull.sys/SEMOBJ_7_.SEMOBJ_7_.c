/*
 * XREFs of ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ??0ENTER_GRE_DWM_CRIT@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@AEAVPDEVOBJ@@@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     GreCancelSynchronizedWindowResize
 *     GreConfirmWindowResizeCommit
 *     GreDesktopSwitch
 *     GreDwmShutdown
 *     GreDwmStartup
 *     GreGetOrCreateLayoutSyncHandle
 *     GreSfmCloseCompositorRef
 *     GreSfmDwmStartup
 *     GreSfmGenerateMoveData
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<7>::SEMOBJ<7>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *a2 + 520LL;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<7>();
  return a1;
}
