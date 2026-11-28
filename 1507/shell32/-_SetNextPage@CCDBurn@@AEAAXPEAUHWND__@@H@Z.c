/*
 * XREFs of ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801FE220
 * Callers:
 *     ?_ChangeFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F5F50 (-_ChangeFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F73D4 (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1801FC87C (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FE714 (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FFAF0 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_SetNextPage(CCDBurn *this, HWND a2, int a3)
{
  __int64 v4; // rbx
  HWND Parent; // rax

  v4 = a3;
  Parent = GetParent(a2);
  SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, *((_QWORD *)this + v4 + 100));
  SetWindowLongPtrW(a2, 0, -1LL);
}
