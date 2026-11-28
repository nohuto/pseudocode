/*
 * XREFs of ?InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z @ 0x18011E764
 * Callers:
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z @ 0x18011DA48 (-InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z.c)
 *     ?SetDUIElements@CZoom@@QEAAJPEAVTouchScrollViewer@DirectUI@@PEAVScrollBar@3@PEAVElement@3@2@Z @ 0x18011DB80 (-SetDUIElements@CZoom@@QEAAJPEAVTouchScrollViewer@DirectUI@@PEAVScrollBar@3@PEAVElement@3@2@Z.c)
 *     ?GetContentContainer@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E604 (-GetContentContainer@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E654 (-GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ @ 0x18011E6A0 (-GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CSubView::InitializeZoomHandler(
        CSubView *this,
        struct IZoomHost *a2,
        struct DirectUI::IElementListener *a3)
{
  struct DirectUI::Element *Viewport; // rsi
  struct DirectUI::Element *ContentContainer; // rdi
  struct DirectUI::ScrollBar *ScrollBar; // rbx
  struct DirectUI::TouchScrollViewer *ScrollViewer; // rax
  int result; // eax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( *((struct IZoomHost **)this + 54) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IZoomHost *))(*(_QWORD *)a2 + 8LL))(a2);
    v11 = *((_QWORD *)this + 54);
    *((_QWORD *)this + 54) = a2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  Viewport = CSubView::GetViewport((CGridContent **)this);
  ContentContainer = CSubView::GetContentContainer(this);
  ScrollBar = CSubView::GetScrollBar(this);
  ScrollViewer = CSubView::GetScrollViewer(this);
  result = CZoom::SetDUIElements((CSubView *)((char *)this + 344), ScrollViewer, ScrollBar, ContentContainer, Viewport);
  if ( result >= 0 )
    return CZoom::InjectSemanticZoomButton((CSubView *)((char *)this + 344), a3);
  return result;
}
