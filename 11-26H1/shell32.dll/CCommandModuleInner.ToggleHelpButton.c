/*
 * XREFs of ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callees:
 *     ?SetElementLayoutPosAndVisibility@@YAXQEAVElement@DirectUI@@I_N@Z
 */

void __fastcall CCommandModuleInner::ToggleHelpButton(CCommandModuleInner *this, char a2)
{
  unsigned int v4; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = a2 != 0 ? 0xFFFFFFFB : 0;
  v5 = StrToID((__int64)L"HelpButton");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v5);
  if ( Descendent )
  {
    SetElementLayoutPosAndVisibility(Descendent, v4 + 2, a2 ^ 1);
  }
}
