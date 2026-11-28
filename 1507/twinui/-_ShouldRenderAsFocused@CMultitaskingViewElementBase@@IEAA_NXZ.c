/*
 * XREFs of ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x1801BC014
 * Callers:
 *     _lambda_da8d32b9833b20cd7375e51acdbde135_::operator() @ 0x18039BDAC (_lambda_da8d32b9833b20cd7375e51acdbde135_--operator().c)
 *     ?_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18039D278 (-_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18039D330 (-_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x18039E6C4 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CMultitaskingViewElementBase::_ShouldRenderAsFocused(CMultitaskingViewElementBase *this)
{
  char v2; // al
  char v3; // cl

  if ( !(*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 296LL))(this) )
    return 0;
  v2 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 176LL))(this);
  v3 = 1;
  if ( (v2 & 1) == 0 )
    return 0;
  return v3;
}
