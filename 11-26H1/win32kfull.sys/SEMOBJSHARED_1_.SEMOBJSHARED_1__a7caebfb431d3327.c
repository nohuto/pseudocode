/*
 * XREFs of ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?DxLddmSharedPrimaryLockNotification@@YAJU_LUID@@IPEBU_RECTL@@@Z
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepGetSystemPaletteUse@@YAIAEAVXDCOBJ@@@Z
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     DxgkEngBltViaGDI
 *     GreAccNotifyWindow
 *     GreBeginGdiRenderingToDxSurface
 *     GreDwmCreatedBitmapRemotingOutput
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreDxDwmShutdown
 *     GreDxgkPreSessionDisconnected
 *     GreEndGdiRenderingToDxSurface
 *     GreGetBitmapDimension
 *     GreHidePointer
 *     GreHintSpriteShape
 *     GreLddmProcessDesktopSwitch
 *     GreMakeBitmapNonStock
 *     GreMakeBitmapStock
 *     GreOnCURSINFODestroy
 *     GreRealizeDefaultPalette
 *     GreRealizePalette
 *     GreSaveScreenBits
 *     GreSetBitmapDimension
 *     GreSetRedirectionSurfaceSignaling
 *     GreSpDwmSyncCaptureSurfaceBits
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDDIDestroyDCFromMemory
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 *__fastcall SEMOBJSHARED<1>::SEMOBJSHARED<1>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  struct _GRETHREAD *v4; // rax
  struct _GRETHREAD *v5; // rbx
  __int64 v6; // r8
  char v7; // cl
  int v9; // edx
  unsigned __int64 i; // rcx
  int v11; // eax

  v3 = *a2 + 624LL;
  *a1 = v3;
  GreAcquireSemaphoreSharedInternal(v3);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 0xFFFFFFDFFFFFFFFEuLL) != 0 && (v6 & 2) == 0 )
    {
      v9 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v11 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v6) == 0 )
        {
          v11 = v9;
        }
        v9 = v11;
      }
      if ( v11 > 1 && v11 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v11);
      }
    }
    v7 = *((_BYTE *)v5 + 9);
    *((_BYTE *)v5 + 9) = v7 + 1;
    if ( !v7 )
    {
      *(_QWORD *)v5 |= 2uLL;
    }
  }
  return a1;
}
