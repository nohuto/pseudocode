/*
 * XREFs of ?Add@CAppListTileElement@@UEAAJPEAPEAVElement@DirectUI@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall CAppListTileElement::Add(CAppListTileElement *this, struct DirectUI::Element **a2, unsigned int a3)
{
  unsigned __int16 v6; // ax
  __int64 Descendent; // rbx

  if ( !*((_BYTE *)this + 456) )
  {
    return DirectUI::Element::Add(this, a2, a3);
  }
  v6 = StrToID((__int64)L"Custom");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  DirectUI::Element::SetLayoutPos(Descendent, 2LL);
  return (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **, _QWORD))(*(_QWORD *)Descendent + 128LL))(
           Descendent,
           a2,
           a3);
}
