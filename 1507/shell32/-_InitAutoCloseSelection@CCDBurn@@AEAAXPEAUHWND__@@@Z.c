/*
 * XREFs of ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801FB534
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FC4EC (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FE714 (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 */

void __fastcall CCDBurn::_InitAutoCloseSelection(IPropertyBag **this, HWND a2)
{
  WPARAM v3; // rbx
  HWND DlgItem; // rax
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF

  SHPropertyBag_ReadBOOLDef(this[86], L"Auto Close Wizard", &v5, 0);
  v3 = v5;
  DlgItem = GetDlgItem(a2, 14674);
  SendMessageW(DlgItem, 0xF1u, v3, 0LL);
}
