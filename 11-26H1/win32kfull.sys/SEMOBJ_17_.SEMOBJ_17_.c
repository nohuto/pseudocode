/*
 * XREFs of ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 *     ?CleanupPvtData@@YAXPEAVPFF@@@Z
 *     ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 *     ?GrepGetKerningPairs@@YAKAEAVDCOBJ@@KPEAUtagKERNINGPAIR@@@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 *     ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 *     DeleteInactiveRFONTsCollectAndDelete
 *     GreEudcLoadLinkW
 *     NtGdiAddEmbFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 *     NtGdiGetUFIPathname
 *     vLinkEudcPFEs
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BB@@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<17>::SEMOBJ<17>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 15456);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<17>();
  return a1;
}
