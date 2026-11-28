/*
 * XREFs of ?Add@CAppListTileElement@@UEAAJPEAPEAVElement@DirectUI@@I@Z @ 0x1803426B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CAppListTileElement::Add(CAppListTileElement *this, struct DirectUI::Element **a2, unsigned int a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rdi

  if ( !*((_BYTE *)this + 448) )
    return DirectUI::Element::Add(this, a2, a3);
  v6 = StrToID(L"Custom");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  DirectUI::Element::SetLayoutPos(Descendent, 2);
  return (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element **, _QWORD))(*(_QWORD *)Descendent
                                                                                             + 128LL))(
           Descendent,
           a2,
           a3);
}
