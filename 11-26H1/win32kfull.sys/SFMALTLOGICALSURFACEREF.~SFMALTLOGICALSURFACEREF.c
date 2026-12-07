/*
 * XREFs of ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GetLockedSURFOBJ@UMPDSURFOBJ@@AEAAPEAU_SURFOBJ@@PEAU2@@Z
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 *     ?GrepCheckBitmapBits@@YAHAEAVXDCOBJ@@PEAXPEAU_DEVBITMAPINFO@@1PEAE@Z
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?GrepCreateColorTransform@@YAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepIcmSetBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?MulCreateDeviceBitmap@@YAPEAUHBITMAP__@@PEAUDHPDEV__@@UtagSIZE@@K@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?SetSurfaceEff@XDCOBJ@@QEAA_NPEAVSURFACE@@@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?TryUnlockSurface@UMPDOBJ@@SA_NPEAU_SURFOBJ@@@Z
 *     ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?vCheckForICM@XLATE@@QEAAXPEAXK@Z
 *     ?vCleanupOwnedRedirectionDeviceBitmaps@@YAXAEAVPDEVOBJ@@@Z
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     BRUSHOBJ_hGetColorTransform
 *     DxgkEngBltViaGDI
 *     EngCopyBits
 *     EngMarkBandingSurface
 *     GreAccNotifyWindow
 *     GreCreateReferencedDIBitmap
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreGetBitmapDimension
 *     GreGetBitmapDpiScaleValue
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GrePtInSprite
 *     GreSelectRedirectionBitmap
 *     GreSetBitmapContentOwner
 *     GreSetBitmapDimension
 *     GreSetRedirection
 *     GreSetRedirectionSurfaceSignaling
 *     GreTransferSpriteStateToDwmState
 *     MulProcessChildRedirectionDfbSurfaces
 *     NtGdiCreateDIBitmapInternal
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDDIDestroyDCFromMemory
 *     NtGdiDeleteColorTransform
 *     NtGdiEngAssociateSurface
 *     NtGdiEngCreateBitmap
 *     NtGdiEngDeleteSurface
 *     NtGdiEngMarkBandingSurface
 *     NtGdiGetColorSpaceforBitmap
 *     NtGdiMonoBitmap
 *     RecreateRedirectionBitmap
 *     UntrapAppContainerRenderingWrap
 *     XDCOBJ_vCleanupColorTransformWrap
 *     XLATEOBJ_hGetColorTransform
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     <none>
 */

void __fastcall SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF(SFMALTLOGICALSURFACEREF *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( *((_QWORD *)this + 4) )
  {
    v2 = Gre::Base::Globals(this);
    DEC_SHARE_REF_CNT((__int64)v2, *((_QWORD *)this + 4));
  }
  PopThreadGuardedObject((__int64)this);
}
