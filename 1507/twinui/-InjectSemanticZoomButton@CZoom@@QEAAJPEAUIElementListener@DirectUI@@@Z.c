/*
 * XREFs of ?InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z @ 0x18011DA48
 * Callers:
 *     ?InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z @ 0x18011E764 (-InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z @ 0x18011D7AC (-SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z.c)
 *     ?UpdateZoomButtonEnabled@CZoom@@QEAAXXZ @ 0x18011DD34 (-UpdateZoomButtonEnabled@CZoom@@QEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 */

__int64 __fastcall CZoom::InjectSemanticZoomButton(CZoom *this, struct DirectUI::IElementListener *a2)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v5; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rsi
  struct DirectUI::Element *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_DUIresmgrTileView);
  v5 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LauncherGridScrollBarHost", 0LL, 0LL, 0LL, &v10);
  if ( v5 >= 0 )
  {
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 224, v10);
    v6 = StrToID(L"SemanticZoomButton");
    Descendent = DirectUI::Element::FindDescendent(v10, v6);
    v8 = (DirectUI::Element *)element_cast<DirectUI::TouchButton>(Descendent);
    CSafeElementPtr<CSubView>::Unassign((char *)this + 240);
    if ( v8 )
    {
      *((_QWORD *)this + 31) = v8;
      if ( (int)DirectUI::Element::AddListener(v8, (CZoom *)((char *)this + 240)) < 0 )
        *((_QWORD *)this + 31) = 0LL;
      v5 = DirectUI::Element::AddListener(*((DirectUI::Element **)this + 31), a2);
      if ( v5 >= 0 )
      {
        v5 = DirectUI::TouchScrollViewer::SetScrollControlHost(
               *((DirectUI::TouchScrollViewer **)this + 13),
               *((struct DirectUI::Element **)this + 29));
        if ( v5 >= 0 )
        {
          *((_DWORD *)this + 64) |= 1u;
          v5 = CZoom::SetSemanticZoomButtonState((__int64)this, *((_DWORD *)this + 64), 1);
          if ( v5 >= 0 )
            CZoom::UpdateZoomButtonEnabled(this);
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
