/*
 * XREFs of ?_RefreshDUITree@UIFloatingElement@@AEAAXXZ @ 0x18043B5C4
 * Callers:
 *     ?OnEvent@UIFloatingElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18043B380 (-OnEvent@UIFloatingElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnThemeChanged@UIFloatingElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18043B410 (-OnThemeChanged@UIFloatingElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall UIFloatingElement::_RefreshDUITree(UIFloatingElement *this)
{
  struct HGADGET__ *DisplayNode; // rax
  HWND v3; // rax
  struct HGADGET__ *v4; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = (HWND)(*(__int64 (__fastcall **)(UIFloatingElement *))(*(_QWORD *)this + 360LL))(this);
  InvalidateRect(v3, 0LL, 1);
  v4 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v4);
}
