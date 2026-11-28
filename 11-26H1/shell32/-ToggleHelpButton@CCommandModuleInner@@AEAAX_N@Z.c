/*
 * XREFs of ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1801ADBCC
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C32A0 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ?SetElementLayoutPosAndVisibility@@YAXQEAVElement@DirectUI@@I_N@Z @ 0x1801ADC40 (-SetElementLayoutPosAndVisibility@@YAXQEAVElement@DirectUI@@I_N@Z.c)
 */

void __fastcall CCommandModuleInner::ToggleHelpButton(CCommandModuleInner *this, char a2)
{
  unsigned int v4; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = a2 != 0 ? 0xFFFFFFFB : 0;
  v5 = StrToID(L"HelpButton");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
    SetElementLayoutPosAndVisibility(Descendent, v4 + 2, a2 != 1);
}
