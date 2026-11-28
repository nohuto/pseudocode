/*
 * XREFs of ?_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z @ 0x18025ADD4
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18025B010 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025B9F8 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall _BFSFSetStatusTextW(HWND *a1, WCHAR *a2)
{
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a2, Buffer, 100);
    a2 = Buffer;
  }
  SetDlgItemTextW(a1[8], 14147, a2);
}
