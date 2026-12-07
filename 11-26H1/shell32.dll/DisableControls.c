/*
 * XREFs of ?DisableControls@@YAXPEAVCFormatEngine@@@Z
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall DisableControls(struct CFormatEngine *a1)
{
  __int64 v2; // rdi
  HWND DlgItem; // rax
  HWND v4; // rax
  HWND v5; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( !*((_DWORD *)a1 + 33) )
  {
    *((_DWORD *)a1 + 33) = 1;
    v2 = 0LL;
    do
    {
      DlgItem = GetDlgItem(*((HWND *)a1 + 13), (int)v2 + 28673);
      *((_DWORD *)a1 + v2 + 198) = !EnableWindow(DlgItem, 0);
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < 9 );
  }
  v4 = GetDlgItem(*((HWND *)a1 + 13), 1);
  EnableWindow(v4, 0);
  LoadStringW(g_hinst, 0x7047u, Buffer, 64);
  v5 = GetDlgItem(*((HWND *)a1 + 13), 2);
  SetWindowTextW(v5, Buffer);
}
