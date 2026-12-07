/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?DxLddmSharedPrimaryLockNotification@@YAJU_LUID@@IPEBU_RECTL@@@Z
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?GrepCreateCompatibleBitmapWithDIBits@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepGetSystemPaletteUse@@YAIAEAVXDCOBJ@@@Z
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GrepSetSystemPaletteUse@@YAIAEAVXDCOBJ@@I@Z
 *     ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?ulAnimatePalette@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 *     bDrvDisconnect
 *     bDrvDisplayIOCtl
 *     bDrvReconnect
 *     bDrvShadowConnect
 *     bDrvShadowDisconnect
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     DrvFindRemoteDriverhdevInMDEV
 *     DxgkEngBltViaGDI
 *     GreAccNotifyWindow
 *     GreBeginGdiRenderingToDxSurface
 *     GreCreateHalftonePalette
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     GreDwmCreatedBitmapRemotingOutput
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreDxDwmShutdown
 *     GreDxgkPreSessionDisconnected
 *     GreEndGdiRenderingToDxSurface
 *     GreGetBitmapDimension
 *     GreGetSystemPaletteEntries
 *     GreHidePointer
 *     GreHintSpriteShape
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreLddmProcessDesktopSwitch
 *     GreMakeBitmapNonStock
 *     GreMakeBitmapStock
 *     GreOnCURSINFODestroy
 *     GreRealizeDefaultPalette
 *     GreRealizePalette
 *     GreRemoveDisplayDriverRealizations
 *     GreSaveScreenBits
 *     GreSetBitmapDimension
 *     GreSetPointer
 *     GreSetRedirectionSurfaceSignaling
 *     GreSpDwmSyncCaptureSurfaceBits
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDDIDestroyDCFromMemory
 *     NtGdiGetMonitorID
 *     NtGdiUpdateColors
 *     vCleanupUMWindowlessSprite
 *     vDrvInvalidateRect
 * Callees:
 *     _guard_dispatch_icall
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(__int64 (__fastcall *a1)(__int64), __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", a2);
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
    if ( (*(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 9))-- == 1 )
    {
      *v9 &= ~2uLL;
    }
    if ( !*v9 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return a1(a2);
}
