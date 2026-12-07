/*
 * XREFs of PopThreadGuardedObject
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ??0DCMEMOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@KHH@Z
 *     ??0DCMEMOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 *     ??1?$HmgShareLockResult@VSURFACE@@@@QEAA@XZ
 *     ??1AUTO_TGO@@MEAA@XZ
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ??1XEPALOBJ2@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?GrepDeleteReferencedSurface@@YAJPEAUHSURF__@@_N@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     bDeletePalette
 *     bDfbSurfacesMigrated
 *     bDynamicModeChange
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     bMigrateSurfaceForConversion
 *     DrvChangeDisplaySettings
 *     DrvFunctionalizeDisplayConfig
 *     EngLockSurface
 *     EngModifySurface
 *     GreCreateCompatibleDC
 *     GreCreatePatternBrushInternal
 *     GreCreateRectRgn
 *     GreEqualRgn
 *     GreIsRendering
 *     GrepThreadCallout
 *     GrePtInRegion
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBitmapOwner
 *     GreSetBrushGlobal
 *     GreValidateVisrgn
 *     hCreateSolidBrushInternal
 *     NtGdiCreateRectRgn
 * Callees:
 *     <none>
 */

void __fastcall PopThreadGuardedObject(_QWORD *a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rdx

  if ( a1 )
  {
    v1 = *a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v2 = (_QWORD *)a1[1], (_QWORD *)*v2 != a1) )
    {
      __fastfail(3u);
    }
    *v2 = v1;
    *(_QWORD *)(v1 + 8) = v2;
    a1[1] = a1;
    *a1 = a1;
  }
}
