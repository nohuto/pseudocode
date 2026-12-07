/*
 * XREFs of ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z
 * Callers:
 *     ?_NoFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     SetWindowSubclass
 */

void __fastcall CCDBurn::_SetupFirstPage(CCDBurn *this, HWND a2, int a3)
{
  HWND Ancestor; // rax

  Ancestor = GetAncestor(a2, 2u);
  CCDBurn::s_hwndWiz = Ancestor;
  if ( a3 )
  {
    SetWindowSubclass(Ancestor, CCDBurn::_WizSubclassProc, 0LL, 0LL);
  }
}
