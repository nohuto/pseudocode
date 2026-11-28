/*
 * XREFs of ?UseDimmedVisual@CAppSpaceElement@@UEAAX_N@Z @ 0x180350330
 * Callers:
 *     ?UseDimmedVisual@CDesktopAppSpaceElement@@UEAAX_N@Z @ 0x18035C030 (-UseDimmedVisual@CDesktopAppSpaceElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x1803503FC (-_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ.c)
 *     ?ReleaseBitmap@CSharedDimmedVisual@@QEAAXXZ @ 0x18036AD64 (-ReleaseBitmap@CSharedDimmedVisual@@QEAAXXZ.c)
 */

void __fastcall CAppSpaceElement::UseDimmedVisual(CAppSpaceElement *this, char a2)
{
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *DisplayNode; // rax

  if ( *((_BYTE *)this + 225) != a2 )
  {
    *((_BYTE *)this + 225) = a2;
    if ( a2 )
    {
      if ( *((_BYTE *)this + 393)
        || *((_BYTE *)this + 390)
        && (v4 = (DirectUI::Element *)*((_QWORD *)this + 58)) != 0LL
        && DirectUI::Element::GetVisible(v4) )
      {
        CAppSpaceElement::_ApplyDimmedOverlay(this);
      }
    }
    else
    {
      CSharedDimmedVisual::ReleaseBitmap((CAppSpaceElement *)((char *)this + 484));
      v3 = (DirectUI::Element *)*((_QWORD *)this + 59);
      if ( v3 )
      {
        DirectUI::Element::Destroy(v3, 1);
        *((_QWORD *)this + 59) = 0LL;
      }
    }
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
  }
}
