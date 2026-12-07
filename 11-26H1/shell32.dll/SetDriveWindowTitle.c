/*
 * XREFs of ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FormatThreadProc@@YAKPEAX@Z
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z
 *     SHFormatDrive
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SetDriveWindowTitle(HWND hWnd, LPCWSTR pszPath, UINT uID)
{
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4E8h] BYREF
  WCHAR Buffer[128]; // [rsp+2F0h] [rbp-228h] BYREF
  WCHAR String[128]; // [rsp+3F0h] [rbp-128h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  LoadStringW(g_hinst, uID, Buffer, 128);
  if ( SHGetFileInfoW(pszPath, 0x10u, &psfi, 0x2B8u, 0x210u) )
  {
    StringCchPrintfW(String, 0x80uLL, Buffer, psfi.szDisplayName);
  }
  SetWindowTextW(hWnd, String);
}
