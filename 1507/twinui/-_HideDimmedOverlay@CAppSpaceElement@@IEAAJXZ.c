/*
 * XREFs of ?_HideDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x180352C80
 * Callers:
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 *     ?OnEvent@CDesktopAppSpaceElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035BAA0 (-OnEvent@CDesktopAppSpaceElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSpaceElement::_HideDimmedOverlay(CAppSpaceElement *this)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v2 = 0;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 59);
  if ( v3 )
  {
    v2 = DirectUI::Element::SetVisible(v3, 0);
    DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 59));
    ReleaseLayeredRef(DisplayNode);
  }
  return v2;
}
