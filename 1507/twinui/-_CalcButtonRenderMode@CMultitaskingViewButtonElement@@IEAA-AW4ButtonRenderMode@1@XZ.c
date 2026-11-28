/*
 * XREFs of ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180096F00
 * Callers:
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095480 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?_SetShrink@CShrinkButtonElement@@IEAAXXZ @ 0x1801BB6A4 (-_SetShrink@CShrinkButtonElement@@IEAAXXZ.c)
 *     _lambda_da8d32b9833b20cd7375e51acdbde135_::operator() @ 0x18039BDAC (_lambda_da8d32b9833b20cd7375e51acdbde135_--operator().c)
 *     ?IsHotTracked@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x18039C610 (-IsHotTracked@CVirtualDesktopItemElement@@UEAA_NXZ.c)
 *     ?_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18039D278 (-_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18039D330 (-_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x18039E6C4 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     ??0CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@PEAV1@@Z @ 0x18039EE94 (--0CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@PEAV1@@Z.c)
 *     ??1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ @ 0x18039EEEC (--1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ.c)
 *     ?_GetStateBasedColor@CMultitaskingViewButtonElement@@IEAAKW4IMMERSIVE_COLOR_TYPE@@00@Z @ 0x18039F0B8 (-_GetStateBasedColor@CMultitaskingViewButtonElement@@IEAAKW4IMMERSIVE_COLOR_TYPE@@00@Z.c)
 *     ??$_GetStateBasedValue@UGlyphButtonStateMetrics@@@CMultitaskingViewButtonElement@@IEAAAEAUGlyphButtonStateMetrics@@AEAU1@00@Z @ 0x18039FFE4 (--$_GetStateBasedValue@UGlyphButtonStateMetrics@@@CMultitaskingViewButtonElement@@IEAAAEAUGlyphB.c)
 *     ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803A1FA0 (-GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803A1FF4 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewButtonElement::_CalcButtonRenderMode(__int64 a1)
{
  bool v2; // cl

  v2 = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
  if ( *(_DWORD *)(a1 + 88) == 2 )
    return 3;
  if ( *(_DWORD *)(a1 + 88) != 1 )
    return 0;
  if ( *(_DWORD *)(a1 + 92) != 1 || *(_QWORD *)(a1 + 120) )
    return !v2;
  return 2;
}
