/*
 * XREFs of ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     SHPropertyBag_ReadBOOLDef
 */

void __fastcall CCDBurn::_InitAutoCloseSelection(CCDBurn *this, HWND a2)
{
  IPropertyBag *v2; // rcx
  WPARAM v4; // rbx
  HWND DlgItem; // rax
  BOOL v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  v6 = 0;
  SHPropertyBag_ReadBOOLDef(v2, L"Auto Close Wizard", &v6, 0);
  v4 = v6;
  DlgItem = GetDlgItem(a2, 14674);
  SendMessageW(DlgItem, 0xF1u, v4, 0LL);
}
