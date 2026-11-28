/*
 * XREFs of ?_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z @ 0x18032A7B0
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801CEC44 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18032AA10 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall _BFSFSetStatusTextW(HWND *a1, WCHAR *a2)
{
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  if ( (unsigned __int64)a2 < 0x10000 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a2, Buffer, 100);
    a2 = Buffer;
  }
  SetDlgItemTextW(a1[8], 14147, a2);
}
