/*
 * XREFs of ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8
 * Callers:
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x18000C758 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x180245340 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ?FillWithSemiTransparentColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagSIZE@@K@Z @ 0x180324730 (-FillWithSemiTransparentColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagSIZE@@K@Z.c)
 *     ?PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z @ 0x180324D04 (-PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z.c)
 *     ?RenderLightedRectAndCompositeBitmap@BitmapHelpers@@YAJPEAUHBITMAP__@@PEAUISharedBitmap@@KUtagSIZE@@@Z @ 0x180324E08 (-RenderLightedRectAndCompositeBitmap@BitmapHelpers@@YAJPEAUHBITMAP__@@PEAUISharedBitmap@@KUtagSI.c)
 *     ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0 (-Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z @ 0x180350600 (-_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z.c)
 *     _PaintElementToBitmap @ 0x180352E78 (_PaintElementToBitmap.c)
 *     ?_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_N@Z @ 0x180352F5C (-_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_.c)
 *     ?_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z @ 0x1803531BC (-_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z.c)
 *     ?_GetCachedBitmapAsGraphic@CDesktopAppSpaceElement@@AEAAJPEAPEAVValue@DirectUI@@@Z @ 0x18035C15C (-_GetCachedBitmapAsGraphic@CDesktopAppSpaceElement@@AEAAJPEAPEAVValue@DirectUI@@@Z.c)
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 *     ?CopyBitmapPixelsUnscaled@TileBitmapHelpers@@YAJPEAUHBITMAP__@@AEBUtagRECT@@0AEBUtagSIZE@@1@Z @ 0x18052DDD0 (-CopyBitmapPixelsUnscaled@TileBitmapHelpers@@YAJPEAUHBITMAP__@@AEBUtagRECT@@0AEBUtagSIZE@@1@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x18052F800 (s_DrawThemeTextPPIAware.c)
 *     s_OnDrawItem @ 0x18052FCD4 (s_OnDrawItem.c)
 * Callees:
 *     ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18000CA40 (-InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 */

void __fastcall Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(Microsoft::WRL::Wrappers::CompatibleDC *this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
  Microsoft::WRL::Wrappers::CompatibleDC::InternalClose(this);
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
}
