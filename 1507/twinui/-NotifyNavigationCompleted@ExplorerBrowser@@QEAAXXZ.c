/*
 * XREFs of ?NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ @ 0x18043ACD0
 * Callers:
 *     ?OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804168D0 (-OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnNavigationFailed@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180416D30 (-OnNavigationFailed@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnUNCParseCompleted@CPickerController@@UEAAJJIPEAUIShellItem@@@Z @ 0x1804179A0 (-OnUNCParseCompleted@CPickerController@@UEAAJJIPEAUIShellItem@@@Z.c)
 *     ?_SelectAllWorker@CPickerController@@AEAAJXZ @ 0x18041DE70 (-_SelectAllWorker@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_KillTimer@ExplorerBrowser@@IEAAXXZ @ 0x18043B084 (-_KillTimer@ExplorerBrowser@@IEAAXXZ.c)
 */

void __fastcall ExplorerBrowser::NotifyNavigationCompleted(DirectUI::Element **this)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( this[26] )
  {
    ExplorerBrowser::_KillTimer((ExplorerBrowser *)this);
    if ( DirectUI::Element::GetVisible(this[26]) && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_BusyState_Shown_Stop);
    DisplayNode = DirectUI::Element::GetDisplayNode(this[26]);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::SetVisible(this[26], 0);
  }
}
