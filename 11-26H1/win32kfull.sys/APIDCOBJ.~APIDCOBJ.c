/*
 * XREFs of ??1APIDCOBJ@@QEAA@XZ
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?bBeginXfer@XFERDCOBJ@@SA_NPEAUHDC__@@K@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1@Z
 *     ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@@Z
 *     ?GreIsUMPD@@YA_NPEAUHDC__@@@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     DxgkEngAcquireStableVisRgn
 *     DxgkEngBltViaGDI
 *     DxgkEngColorFillViaGDI
 *     DxgkEngWatchVisRgnChange
 *     GreAlphaBlend
 *     GreBeginGdiRenderingToDxSurface
 *     GreBitBltInternal
 *     GreCreateHalftonePalette
 *     GreDPtoLP
 *     GreDrawStream
 *     GreEllipse
 *     GreExcludeClipRect
 *     GreExtSelectClipRgn
 *     GreExtTextOutW
 *     GreFillRgn
 *     GreFrameRgn
 *     GreGetAspectRatioFilter
 *     GreGetBkColor
 *     GreGetBrushOrg
 *     GreGetCharSet
 *     GreGetDCDpiScaleValue
 *     GreGetDCObject
 *     GreGetDIBColorTable
 *     GreGetHFONT
 *     GreGetLayout
 *     GreGetMapMode
 *     GreGetRandomRgn
 *     GreGetSystemPaletteEntries
 *     GreGetSystemPaletteUse
 *     GreGetTextAlign
 *     GreGetTextCharacterExtra
 *     GreGetTextCharsetInfo
 *     GreGetTextColor
 *     GreGetTextExtentW
 *     GreGetTextMetricsW
 *     GreGradientFill
 *     GreIsDCCurrentPalette
 *     GreLPtoDP
 *     GreOffsetClipRgn
 *     GrePatBlt
 *     GrePolyBezier
 *     GrePolyBezierTo
 *     GrePolylineTo
 *     GrePolyPatBlt
 *     GrePolyPolygon
 *     GrePolyPolyline
 *     GreRealizeDefaultPalette
 *     GreRealizePalette
 *     GreSaveDC
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetBrushOrg
 *     GreSetDIBColorTable
 *     GreSetGraphicsMode
 *     GreSetStretchBltMode
 *     GreSetTextAlign
 *     GreSetTextCharacterExtra
 *     GreSetTextColor
 *     GreSetViewportOrg
 *     GreSetWindowOrg
 *     GreSpDwmSyncCaptureSurfaceBits
 *     GreStretchBlt
 *     GreTransferDwmStateToSpriteState
 *     NtGdiAbortDoc
 *     NtGdiAbortPath
 *     NtGdiAddEmbFontToDC
 *     NtGdiAddRemoteFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 *     NtGdiAngleArc
 *     NtGdiArcInternal
 *     NtGdiBeginPath
 *     NtGdiBitBlt
 *     NtGdiCheckBitmapBits
 *     NtGdiCloseFigure
 *     NtGdiColorCorrectPalette
 *     NtGdiComputeXformCoefficients
 *     NtGdiConvertMetafileRect
 *     NtGdiCreateBitmapFromDxSurface
 *     NtGdiCreateBitmapFromDxSurface2
 *     NtGdiCreateColorTransform
 *     NtGdiDdCreateFullscreenSprite
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDestroyFullscreenSprite
 *     NtGdiDdNotifyFullscreenSpriteUpdate
 *     NtGdiDeleteColorTransform
 *     NtGdiDescribePixelFormat
 *     NtGdiDoBanding
 *     NtGdiDrawEscape
 *     NtGdiEndDoc
 *     NtGdiEndPage
 *     NtGdiEndPath
 *     NtGdiEnumFonts
 *     NtGdiEnumObjects
 *     NtGdiExtSelectClipRgn
 *     NtGdiExtTextOutW
 *     NtGdiFastPolyPolyline
 *     NtGdiFillPath
 *     NtGdiFlattenPath
 *     NtGdiFontIsLinked
 *     NtGdiForceUFIMapping
 *     NtGdiGetAndSetDCDword
 *     NtGdiGetAppClipBox
 *     NtGdiGetBoundsRect
 *     NtGdiGetCharABCWidthsW
 *     NtGdiGetCharacterPlacementW
 *     NtGdiGetCharWidthInfo
 *     NtGdiGetCharWidthW
 *     NtGdiGetColorAdjustment
 *     NtGdiGetDCDword
 *     NtGdiGetDCObject
 *     NtGdiGetDeviceWidth
 *     NtGdiGetEmbUFI
 *     NtGdiGetETM
 *     NtGdiGetFontData
 *     NtGdiGetFontUnicodeRanges
 *     NtGdiGetGlyphIndicesWInternal
 *     NtGdiGetGlyphOutline
 *     NtGdiGetKerningPairs
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetMiterLimit
 *     NtGdiGetMonitorID
 *     NtGdiGetOutlineTextMetricsInternalW
 *     NtGdiGetPath
 *     NtGdiGetPerBandInfo
 *     NtGdiGetPixel
 *     NtGdiGetRealizationInfo
 *     NtGdiGetStringBitmapW
 *     NtGdiGetTextCharsetInfo
 *     NtGdiGetTextExtent
 *     NtGdiGetTextExtentExW
 *     NtGdiGetTextFaceW
 *     NtGdiGetTextMetricsW
 *     NtGdiGetTransform
 *     NtGdiGetUFI
 *     NtGdiGetWidthTable
 *     NtGdiIcmBrushInfo
 *     NtGdiInvertRgn
 *     NtGdiLineTo
 *     NtGdiMakeInfoDC
 *     NtGdiMirrorWindowOrg
 *     NtGdiModifyWorldTransform
 *     NtGdiMoveTo
 *     NtGdiOffsetClipRgn
 *     NtGdiPatBlt
 *     NtGdiPathToRegion
 *     NtGdiPlgBlt
 *     NtGdiPolyPatBlt
 *     NtGdiPolyTextOutW
 *     NtGdiPtVisible
 *     NtGdiQueryFontAssocInfo
 *     NtGdiRectangle
 *     NtGdiRectVisible
 *     NtGdiRemoveMergeFont
 *     NtGdiResetDC
 *     NtGdiRestoreDC
 *     NtGdiRoundRect
 *     NtGdiSaveDC
 *     NtGdiScaleRgn
 *     NtGdiScaleValues
 *     NtGdiScaleViewportExtEx
 *     NtGdiScaleWindowExtEx
 *     NtGdiSelectBrush
 *     NtGdiSelectClipPath
 *     NtGdiSelectFont
 *     NtGdiSelectPen
 *     NtGdiSetBoundsRect
 *     NtGdiSetColorAdjustment
 *     NtGdiSetColorSpace
 *     NtGdiSetFontXform
 *     NtGdiSetIcmMode
 *     NtGdiSetLinkedUFIs
 *     NtGdiSetMetaRgn
 *     NtGdiSetMiterLimit
 *     NtGdiSetPixel
 *     NtGdiSetPixelFormat
 *     NtGdiSetSizeDevice
 *     NtGdiSetSystemPaletteUse
 *     NtGdiSetTextJustification
 *     NtGdiSetVirtualResolution
 *     NtGdiStartDoc
 *     NtGdiStartPage
 *     NtGdiStretchBlt
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 *     NtGdiSwapBuffers
 *     NtGdiTransformPoints
 *     NtGdiTransparentBlt
 *     NtGdiUpdateColors
 *     NtGdiUpdateTransform
 *     NtGdiWidenPath
 * Callees:
 *     <none>
 */

void __fastcall APIDCOBJ::~APIDCOBJ(APIDCOBJ *this)
{
  _DWORD *v2; // rdi
  unsigned int CurrentProcessId; // eax
  __int64 v4; // rsi
  unsigned int v5; // ebp
  __int64 v6; // r14
  __int64 UserAttr; // rax

  if ( !*((_BYTE *)this + 96) )
  {
    *(_QWORD *)this = 0LL;
  }
  PopThreadGuardedObject((__int64)this + 64);
  if ( *(_QWORD *)this )
  {
    v2 = (_DWORD *)((char *)this + 8);
    if ( *((_DWORD *)this + 2) && (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
    {
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      v4 = *(_QWORD *)this;
      v5 = CurrentProcessId & 0xFFFFFFFC;
      if ( **(_QWORD **)this )
      {
        v6 = HmgPentryFromPobj(*((_QWORD *)this + 2), *(_QWORD *)this);
      }
      else
      {
        v6 = v4 + 2152;
        *(_OWORD *)(v4 + 2152) = 0LL;
        *(_QWORD *)(v4 + 2168) = 0LL;
        *(_DWORD *)(v4 + 2160) = -2147483630;
        *(_QWORD *)(v4 + 2168) = GreEncodeUserModePointer(0LL);
      }
      if ( v5 == (*(_DWORD *)(v6 + 8) & 0xFFFFFFFE) )
      {
        UserAttr = DCOBJ::GetUserAttr((__int64)this);
        if ( UserAttr )
        {
          DC::RestoreAttributes(*(_QWORD *)this, UserAttr);
          v2 = (_DWORD *)((char *)this + 8);
        }
      }
      *(_DWORD *)(*(_QWORD *)this + 44LL) &= ~2u;
      *v2 = 0;
    }
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
    *(_QWORD *)this = 0LL;
  }
  PopThreadGuardedObject((__int64)this + 32);
}
