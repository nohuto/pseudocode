/*
 * XREFs of ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ResourceCStrToStrW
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
