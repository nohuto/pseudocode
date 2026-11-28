/*
 * XREFs of ?OnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180359460
 * Callers:
 *     <none>
 * Callees:
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?_UpdateDisplayNameRect@CGridListTileElement@@AEAAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x18035A9A8 (-_UpdateDisplayNameRect@CGridListTileElement@@AEAAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z @ 0x18035AC7C (-_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z.c)
 *     ?UpdateElementRect@CTileProgressBarWrapper@@QEAAJAEBUELEMENT_RECT@@0@Z @ 0x18036AF74 (-UpdateElementRect@CTileProgressBarWrapper@@QEAAJAEBUELEMENT_RECT@@0@Z.c)
 *     ?SetHosted@LayeredSubtreeState@@QEAAJ_N@Z @ 0x180580280 (-SetHosted@LayeredSubtreeState@@QEAAJ_N@Z.c)
 */

void __fastcall CGridListTileElement::OnHosted(CGridListTileElement *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax

  DirectUI::TouchButton::OnHosted(this, a2);
  v3 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  CGridListTileElement::_UpdateDisplayNameRect(this, Descendent, (CGridListTileElement *)((char *)this + 616));
  v5 = StrToID(L"Plate");
  v6 = DirectUI::Element::FindDescendent(this, v5);
  SetElementRect(v6, (CGridListTileElement *)((char *)this + 636));
  CTileProgressBarWrapper::UpdateElementRect(
    (CGridListTileElement *)((char *)this + 768),
    (CGridListTileElement *)((char *)this + 656),
    (CGridListTileElement *)((char *)this + 676));
  LayeredSubtreeState::SetHosted((CGridListTileElement *)((char *)this + 800), 1);
  if ( *((_BYTE *)this + 756) )
    CGridListTileElement::_UpdateOpacity(this, 0);
}
