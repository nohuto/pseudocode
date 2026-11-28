/*
 * XREFs of ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1802CF3F4
 * Callers:
 *     ?_NoFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CDC50 (-_NoFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CF770 (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0478 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x1800BD81C (SetWindowSubclass.c)
 */

void __fastcall CCDBurn::_SetupFirstPage(CCDBurn *this, HWND a2, int a3)
{
  HWND Ancestor; // rax

  Ancestor = GetAncestor(a2, 2u);
  CCDBurn::s_hwndWiz = Ancestor;
  if ( a3 )
    SetWindowSubclass(Ancestor, CCDBurn::_WizSubclassProc, 0LL, 0LL);
}
