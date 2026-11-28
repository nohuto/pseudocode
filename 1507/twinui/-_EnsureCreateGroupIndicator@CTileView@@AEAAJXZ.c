/*
 * XREFs of ?_EnsureCreateGroupIndicator@CTileView@@AEAAJXZ @ 0x1802D43D8
 * Callers:
 *     ?GetCreateGroupIndicator@CTileView@@UEAAPEAVElement@DirectUI@@XZ @ 0x1802CE0D0 (-GetCreateGroupIndicator@CTileView@@UEAAPEAVElement@DirectUI@@XZ.c)
 *     ?RetrieveRearrangeAnimationData@CTileView@@UEAAJPEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@@Z @ 0x1802D1730 (-RetrieveRearrangeAnimationData@CTileView@@UEAAJPEAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@.c)
 *     ?UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z @ 0x1802D2850 (-UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 */

int __fastcall CTileView::_EnsureCreateGroupIndicator(DirectUI::Element **this)
{
  int result; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct CGridContent *CurrentContent; // rax
  __int64 Color; // rax
  struct DirectUI::Element *v7; // [rsp+40h] [rbp+8h] BYREF
  struct DirectUI::Element *v8; // [rsp+48h] [rbp+10h] BYREF

  result = 0;
  if ( !this[69] )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileView);
    result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"NewGroupIndicator", 0LL, 0LL, 0LL, &v7);
    if ( result >= 0 )
    {
      result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 68), v7);
      if ( result >= 0 )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(this[69]);
        SetGadgetFlags(DisplayNode, 256LL, 256LL);
        if ( CTileView::_GetCurrentContent((CTileView *)this) )
        {
          v8 = this[69];
          CurrentContent = CTileView::_GetCurrentContent((CTileView *)this);
          *((_BYTE *)CurrentContent + 240) = 0;
          result = DirectUI::Element::Add(CurrentContent, &v8, 1u);
        }
        else
        {
          result = -2147024882;
        }
        if ( result >= 0 )
        {
          Color = CImmersiveColor::GetColor(0xDCu);
          return DirectUI::Element::SetBackgroundColor(
                   this[69],
                   (unsigned __int8)Color | (BYTE1(Color) << 8) | ((BYTE2(Color) | 0x3300) << 16));
        }
      }
    }
  }
  return result;
}
