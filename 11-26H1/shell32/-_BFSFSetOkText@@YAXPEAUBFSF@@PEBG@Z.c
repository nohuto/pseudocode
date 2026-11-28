/*
 * XREFs of ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z @ 0x18032A5AC
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801CEC44 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18032AA10 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x18014E2D8 (ResourceCStrToStrW.c)
 */

void __fastcall _BFSFSetOkText(HWND *a1, const unsigned __int16 *a2)
{
  const WCHAR *v3; // rax
  WCHAR *v4; // rbx

  v3 = ResourceCStrToStrW(g_hinst, a2);
  v4 = (WCHAR *)v3;
  if ( v3 )
  {
    SetDlgItemTextW(a1[8], 1, v3);
    LocalFree(v4);
  }
}
