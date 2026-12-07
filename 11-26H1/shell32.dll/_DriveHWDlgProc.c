/*
 * XREFs of ?_DriveHWDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _DriveHWDlgProc(HWND hWnd, int a2)
{
  HWND HardwarePage; // rdi
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  if ( a2 == 272 )
  {
    HardwarePage = (HWND)DeviceCreateHardwarePageEx((__int64)hWnd, (__int64)&unk_1806512C0, 4LL, 1LL);
    if ( HardwarePage )
    {
      LoadStringW(g_hinst, 0x2333u, Buffer, 128);
      SetWindowTextW(HardwarePage, Buffer);
      LoadStringW(g_hinst, 0x2354u, Buffer, 128);
      SetDlgItemTextW(HardwarePage, 1411, Buffer);
      EnableThemeDialogTexture(HardwarePage, 6u);
    }
    else
    {
      DestroyWindow(hWnd);
    }
  }
  return 0LL;
}
