/*
 * XREFs of ?IsReady@EUDCCountRegion@@QEBA_NXZ
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     GreExtTextOutW
 *     GreGetTextCharsetInfo
 *     GreGetTextExtentW
 *     GreGetTextMetricsW
 *     NtGdiExtEscape
 *     NtGdiExtTextOutW
 *     NtGdiFontIsLinked
 *     NtGdiGetCharABCWidthsW
 *     NtGdiGetCharacterPlacementW
 *     NtGdiGetCharWidthInfo
 *     NtGdiGetCharWidthW
 *     NtGdiGetEmbUFI
 *     NtGdiGetETM
 *     NtGdiGetFontData
 *     NtGdiGetFontUnicodeRanges
 *     NtGdiGetGlyphIndicesWInternal
 *     NtGdiGetGlyphOutline
 *     NtGdiGetKerningPairs
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetOutlineTextMetricsInternalW
 *     NtGdiGetRealizationInfo
 *     NtGdiGetStringBitmapW
 *     NtGdiGetTextCharsetInfo
 *     NtGdiGetTextExtent
 *     NtGdiGetTextExtentExW
 *     NtGdiGetTextMetricsW
 *     NtGdiGetUFI
 *     NtGdiGetWidthTable
 *     NtGdiPolyTextOutW
 *     NtGdiQueryFontAssocInfo
 *     NtGdiStartDoc
 * Callees:
 *     Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall EUDCCountRegion::IsReady(EUDCCountRegion *this)
{
  if ( (unsigned int)Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline() )
  {
    return *((_BYTE *)this + 48);
  }
  else
  {
    return 1;
  }
}
