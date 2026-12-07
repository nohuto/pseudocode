/*
 * XREFs of ??1RFONTOBJ@@QEAA@XZ
 * Callers:
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDReleaseAcquireRFONTSem@@QEAA@XZ
 *     ?bExtraRectsToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bFindRFONT@RFONTOBJ@@QEAAHPEAU_FD_XFORM@@KKPEAUHDEV__@@PEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVXDCOBJ@@@Z
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 *     ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 *     ?EngTextOutBitBlt@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@KPEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 *     ?GetLinkedFontUFIs@RFONTOBJ@@QEAAHAEAVDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 *     ?GrepFontIsLinked@@YAHAEAVDCOBJ@@@Z
 *     ?GrepGetCharABCWidthsW@@YAHAEAVDCOBJ@@IKPEAGKPEAX@Z
 *     ?GrepGetCharWidthInfo@@YAHAEAVDCOBJ@@PEAU_CHWIDTHINFO@@@Z
 *     ?GrepGetCharWidthW@@YAHAEAVDCOBJ@@IIPEAGKPEAX@Z
 *     ?GrepGetFontData@@YAKAEAVDCOBJ@@KKPEAXK@Z
 *     ?GrepGetFontUnicodeRanges@@YAKAEAVDCOBJ@@PEAUtagGLYPHSET@@@Z
 *     ?GrepGetGlyphIndicesW@@YA?AV?$ReturnValueTracer@K@@AEAVDCOBJ@@PEBGKPEAGKH@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 *     ?GrepGetKerningPairs@@YAKAEAVDCOBJ@@KPEAUtagKERNINGPAIR@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 *     ?GrepGetRealizationInfo@@YA?AV?$ReturnValueTracer@H@@AEAVDCOBJ@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 *     ?GrepGetStringBitmapW@@YAIAEAVDCOBJ@@PEAGIPEAUSTRINGBITMAP@@I@Z
 *     ?GrepGetTextCharsetInfo@@YAHAEAVDCOBJ@@PEAUtagFONTSIGNATURE@@K@Z
 *     ?GrepGetTextExtentExW@@YAHAEAVDCOBJ@@PEAGKKPEAK2PEAUtagSIZE@@K@Z
 *     ?GrepGetTextExtentW@@YAHAEAVDCOBJ@@PEAGHPEAUtagSIZE@@I@Z
 *     ?GrepGetTextMetricsW@@YAHAEAVDCOBJ@@PEAU_TMW_INTERNAL@@@Z
 *     ?GrepGetUFI@@YAHAEAVDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@PEAUtagDESIGNVECTOR@@PEAK33PEAPEAX@Z
 *     ?RestartInactiveHelper@@YAXPEAVRFONT@@@Z
 *     ?UMPDDrvDestroyFont@@YAXPEAU_FONTOBJ@@@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?vEudcOpaqueArea@ESTROBJ@@QEAAXPEAU_POINTFIX@@H@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXH@Z
 *     ?vLockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vRestartbRealizeFont@@YAXPEAVRFONT@@@Z
 *     ?vRestartKillEudcRFONTs@@YAXPEAU_LIST_ENTRY@@@Z
 *     ?vRestartRemoveAllInactiveRFONTs@@YAXPEAPEAVRFONT@@@Z
 *     ?vUnlinkAllEudcFromRFONTListInternal@@YAXPEAUHDEV__@@@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 *     FONTOBJ_AdvanceGlyphCacheBuffer
 *     FONTOBJ_bEnsureGlyphCacheBuffer
 *     FONTOBJ_cGetAllGlyphHandles
 *     FONTOBJ_cGetGlyphs
 *     FONTOBJ_GetCachedGlyphAttrs
 *     FONTOBJ_pifi
 *     FONTOBJ_pjOpenTypeTablePointer
 *     FONTOBJ_pQueryGlyphAttrs
 *     FONTOBJ_pvTrueTypeFontFile
 *     FONTOBJ_pwszFontFilePaths
 *     FONTOBJ_SetCachedGlyphAttrs
 *     FONTOBJ_vGetInfo
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiGetETM
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetWidthTable
 *     NtGdiQueryFontAssocInfo
 *     prfntKillList
 *     RFONT_vMakeInactive
 *     UmfdDestroyFont
 *     vDeactivateEudcRFONTsWorker
 *     vKillEudcRFONTs
 *     vKillRFONTList
 *     vMakeInactiveHelper
 *     vRemoveAllInactiveRFONTs
 *     vRestartDeleteInactiveRFONTs
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0P@@@YAXXZ
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 *     ?vUnlockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 */

void __fastcall RFONTOBJ::~RFONTOBJ(RFONTOBJ *this)
{
  __int64 v1; // rbx
  __int64 v3; // rbx
  int v4; // ebp
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 i; // rdi
  __int64 v9; // rdi
  struct _GRETHREAD *v10; // rax
  bool v11; // zf
  __int64 v12; // rdi
  void *v13; // rcx
  __int64 v14; // rbp
  struct _KTHREAD *CurrentThread; // r14
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 *ThreadWin32Thread; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v25; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    if ( (*(_DWORD *)(v1 + 720) & 0x81) != 0 )
    {
      v3 = *(_QWORD *)(v1 + 856);
      GreAcquireSemaphoreInternal(v3);
      GrepAcquireLockValidate<15>();
      v4 = *(_DWORD *)(*(_QWORD *)this + 720LL) & 1;
      RFONTOBJ::vUnlockSystemTTGlyphCache(this);
      v6 = *(_QWORD *)this;
      if ( (*(_DWORD *)(*(_QWORD *)this + 720LL) & 0x101) == 1 )
      {
        v7 = *(_DWORD *)(v6 + 848) - 1;
        for ( i = v7; i >= 0; --i )
        {
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 752LL) + 8 * i) )
          {
            v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 752LL) + 8 * i);
            RFONTOBJ::vReleaseCache((RFONTOBJ *)&v25);
            RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v25);
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)this + 744LL) )
        {
          v25 = *(_QWORD *)(*(_QWORD *)this + 744LL);
          RFONTOBJ::vReleaseCache((RFONTOBJ *)&v25);
          RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v25);
        }
        v6 = *(_QWORD *)(*(_QWORD *)this + 736LL);
        if ( v6 )
        {
          v25 = *(_QWORD *)(*(_QWORD *)this + 736LL);
          RFONTOBJ::vReleaseCache((RFONTOBJ *)&v25);
          RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v25);
        }
      }
      if ( v4 )
      {
        v9 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96);
        GreAcquirePushLockShared2<16,0>(v9 + 4864);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 13500));
        GreReleasePushLockShared2<16,0>(v9 + 4864);
      }
      *(_DWORD *)(*(_QWORD *)this + 720LL) &= 0xFFFFFEFE;
      if ( v3 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", v3);
        v10 = GreGetCurrentThreadCrossSessionCheck();
        if ( v10 )
        {
          v11 = (*((_BYTE *)v10 + 23))-- == 1;
          if ( v11 )
          {
            *(_QWORD *)v10 &= ~0x8000uLL;
          }
          if ( !*(_QWORD *)v10 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v3);
      }
    }
    v12 = 0LL;
    v13 = *(void **)(*(_QWORD *)this + 616LL);
    if ( v13 )
    {
      Win32FreePool(v13);
      *(_QWORD *)(*(_QWORD *)this + 624LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 616LL) = 0LL;
    }
    v14 = *(_QWORD *)(*(_QWORD *)this + 504LL);
    EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_Cache", v14);
    CurrentThread = KeGetCurrentThread();
    v16 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentProcess = PsGetCurrentProcess(v18, v17, v19, v20),
          ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v16 = *ThreadWin32Thread;
      }
    }
    if ( v16 )
    {
      v12 = v16 + 8;
    }
    if ( v12 )
    {
      v11 = (*(_BYTE *)(v12 + 13))-- == 1;
      if ( v11 )
      {
        *(_QWORD *)v12 &= ~0x20uLL;
      }
      if ( !*(_QWORD *)v12 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v14);
  }
}
