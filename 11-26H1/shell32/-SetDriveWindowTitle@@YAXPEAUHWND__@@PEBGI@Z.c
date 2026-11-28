/*
 * XREFs of ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801D3D18
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D4BF0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802D5894 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHFormatDrive @ 0x1802D9130 (SHFormatDrive.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall SetDriveWindowTitle(HWND hWnd, LPCWSTR pszPath, UINT uID)
{
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4E8h] BYREF
  WCHAR Buffer[128]; // [rsp+2F0h] [rbp-228h] BYREF
  WCHAR String[128]; // [rsp+3F0h] [rbp-128h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  LoadStringW(g_hinst, uID, Buffer, 128);
  if ( SHGetFileInfoW(pszPath, 0x10u, &psfi, 0x2B8u, 0x210u) )
    StringCchPrintfW(String, 0x80uLL, Buffer, psfi.szDisplayName);
  SetWindowTextW(hWnd, String);
}
