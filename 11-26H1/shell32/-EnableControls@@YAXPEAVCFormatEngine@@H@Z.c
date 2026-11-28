/*
 * XREFs of ?EnableControls@@YAXPEAVCFormatEngine@@H@Z @ 0x1802D4404
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D4BF0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall EnableControls(struct CFormatEngine *a1, BOOL a2)
{
  __int64 v2; // rbx
  HWND DlgItem; // rax
  HWND v6; // rbx
  HWND v7; // rsi
  HWND v8; // rbx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = 0LL;
  if ( *((_DWORD *)a1 + 33) )
  {
    *((_DWORD *)a1 + 33) = 0;
    do
    {
      DlgItem = GetDlgItem(*((HWND *)a1 + 13), (int)v2 + 28673);
      EnableWindow(DlgItem, *((_DWORD *)a1 + v2 + 198));
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (int)v2 < 9 );
  }
  v6 = GetDlgItem(*((HWND *)a1 + 13), 1);
  EnableWindow(v6, a2);
  SendMessageW(v6, 0xF4u, 0LL, 1LL);
  LoadStringW(g_hinst, 0x7048u, Buffer, 64);
  v7 = GetDlgItem(*((HWND *)a1 + 13), 2);
  SetWindowTextW(v7, Buffer);
  SendMessageW(v7, 0xF4u, 1uLL, 1LL);
  SendMessageW(*((HWND *)a1 + 13), 0x401u, 2uLL, 0LL);
  v8 = GetDlgItem(*((HWND *)a1 + 13), 1);
  if ( GetFocus() == v8 )
    SetFocus(v7);
}
