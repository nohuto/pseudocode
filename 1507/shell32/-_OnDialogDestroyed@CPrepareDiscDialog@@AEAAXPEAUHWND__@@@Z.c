/*
 * XREFs of ?_OnDialogDestroyed@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180478B04
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180478DD0 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrepareDiscDialog::_OnDialogDestroyed(DirectUI::Element **this, HWND a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rdi
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rbx

  v3 = StrToID(L"volumelabel", a2);
  Descendent = DirectUI::Element::FindDescendent(this[3], v3);
  v6 = StrToID(L"udf", v5);
  v7 = DirectUI::Element::FindDescendent(this[3], v6);
  v9 = StrToID(L"mastered", v8);
  v10 = DirectUI::Element::FindDescendent(this[3], v9);
  DirectUI::Element::RemoveListener(Descendent, (struct DirectUI::IElementListener *)this);
  DirectUI::Element::RemoveListener(v7, (struct DirectUI::IElementListener *)this);
  DirectUI::Element::RemoveListener(v10, (struct DirectUI::IElementListener *)this);
}
