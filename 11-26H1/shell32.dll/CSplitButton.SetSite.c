/*
 * XREFs of ?SetSite@CSplitButton@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplitButton::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown **v2; // rbp
  unsigned __int64 v5; // rdi
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax

  v2 = this - 26;
  v5 = (unsigned __int64)(this + 2) & -(__int64)(this != (IUnknown **)208);
  if ( a2 )
  {
    v9 = StrToID((__int64)L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)v2, v9);
    DirectUI::Element::AddListener(Descendent, v5);
  }
  else
  {
    v6 = StrToID((__int64)L"ActionButton");
    v7 = DirectUI::Element::FindDescendent((__int64)v2, v6);
    DirectUI::Element::RemoveListener(v7, v5);
  }
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
