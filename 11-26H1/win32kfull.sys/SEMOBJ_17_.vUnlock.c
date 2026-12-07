/*
 * XREFs of ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?bInitPrivatePFT@@YAHXZ
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 *     ?CleanupPvtData@@YAXPEAVPFF@@@Z
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVDCOBJ@@@Z
 *     ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 *     ?GetFontResourceInfoInternalW@@YAHPEBGKKIPEA_KPEAXK@Z
 *     ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 *     ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 *     ?GrepGetCharSet@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetKerningPairs@@YAKAEAVDCOBJ@@KPEAUtagKERNINGPAIR@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVDCOBJ@@HPEAGH@Z
 *     ?GrepRemoveFontMemResource@@YAHPEAX@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 *     ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 *     ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 *     ?RegistryNotificaionEnumerationEnd@@YAXPEAK@Z
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 *     ?UmfdZombifyAllUmfdFonts@@YAXXZ
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 *     ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 *     bAddAllFlEntry
 *     DeleteInactiveRFONTsCollectAndDelete
 *     GreEudcLoadLinkW
 *     GreRemoveDisplayDriverRealizations
 *     NtGdiAddEmbFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 *     NtGdiGetFontFileData
 *     NtGdiGetFontFileInfo
 *     NtGdiGetPublicFontTableChangeCookie
 *     NtGdiGetUFIPathname
 *     vCleanupPrivateFonts
 *     vLinkEudcPFEs
 *     vRemoveAllInactiveRFONTs
 *     vUnlinkAllEudcRFONTsAndPFEs
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     GrepReleasePublicPFTSemaphoreEx
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall SEMOBJ<17>::vUnlock(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  _QWORD *v9; // rdx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v2 = *a1;
  if ( *a1 == -2 )
  {
    GrepReleasePublicPFTSemaphoreEx((__int64)a1, a2);
  }
  else if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PublicPFT", *a1);
    CurrentThread = KeGetCurrentThread();
    v5 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v5 = *ThreadWin32Thread;
      }
    }
    v7 = v5 + 8;
    v8 = -v5;
    v9 = (_QWORD *)(v7 & -(__int64)(v8 != 0));
    if ( v9 )
    {
      if ( (*(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 0x19))-- == 1 )
      {
        *v9 &= ~0x20000uLL;
      }
      if ( !*v9 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v2);
  }
  *a1 = 0LL;
}
