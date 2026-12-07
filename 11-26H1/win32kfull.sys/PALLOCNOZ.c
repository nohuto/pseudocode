/*
 * XREFs of PALLOCNOZ
 * Callers:
 *     ??0MULTISORTBLTORDER@@QEAA@PEAU_VDEV@@JJ@Z
 *     ??0STACKMEMOBJ@@QEAA@KKJJJ@Z
 *     ?bAddPreComputedFastFillRects@PRECOMPUTE@@SAHAEAVEPATHOBJ@@PEAU_RECTL@@K@Z
 *     ?bAddPreComputedFastStrokeRects@PRECOMPUTE@@SAHAEAVEPATHOBJ@@PEAU_RECTL@@K@Z
 *     ?bAllocateCache@RFONTOBJ@@QEAAHPEAV1@@Z
 *     ?bAllocFontLinks@UMPDOBJ@@QEAAHI@Z
 *     ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 *     ?bCreateHTPalette@PALMEMOBJ@@QEAAHJPEAU_GDIINFO@@@Z
 *     ?bExpand@STACKOBJ@@QEAAHK@Z
 *     ?bExpandScanline@STACKOBJ@@QEAAHKK@Z
 *     ?bPreComputeFast@PRECOMPUTE@@SAHAEAVEPATHOBJ@@0PEAU_RECTL@@K@Z
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bTriangleMesh@@YAHPEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAU_GRADIENT_TRIANGLE@@KKPEAU_RECTL@@4PEAU_POINTL@@@Z
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 *     ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     ?pbmiConvertInfo@@YAPEAUtagBITMAPINFO@@PEBU1@K@Z
 *     ?pgbCheckGlyphCache@RFONTOBJ@@QEAAPEAX_K@Z
 *     ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 *     ?pSpGrowRanges@@YAPEAU_SPRITERANGE@@PEAU_SPRITESTATE@@PEAU1@PEAPEAU_SPRITESCAN@@PEAPEAU1@@Z
 *     ?ptransMatchAPal@@YAPEAU_TRANSLATE@@PEAVDC@@VXEPALOBJ@@1HPEAK2@Z
 *     ?UmfdEscPATHOBJ_bCommonTo@@YAHP6AHPEAU_PATHOBJ@@PEAU_POINTFIX@@K@Z01K@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vSpUpdatePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAPEAE@Z
 *     ?vSrcTranCopyS8D16@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     GreExtCreatePen
 *     GreGradientFill
 *     MakeSystemRelativePath
 *     NtGdiCLIPOBJ_bEnum
 *     NtGdiEngGradientFill
 *     NtGdiExtEscape
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 *     NtGdiFONTOBJ_vGetInfo
 *     NtGdiGetCharABCWidthsW
 *     NtGdiGetCharWidthW
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetProcessSessionFonts
 *     NtGdiHT_Get8BPPFormatPalette
 *     NtGdiHT_Get8BPPMaskPalette
 *     NtGdiIcmBrushInfo
 *     NtGdiPATHOBJ_bEnumClipLines
 *     NtGdiSetLinkedUFIs
 *     NtGdiXFORMOBJ_bApplyXform
 *     NtGdiXLATEOBJ_cGetPalette
 *     PREALLOCMEM2
 * Callees:
 *     <none>
 */

__int64 __fastcall PALLOCNOZ(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return Win32AllocPool(a1, a2);
  }
  return result;
}
