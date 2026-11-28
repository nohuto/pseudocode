/*
 * XREFs of ?_DriveHWDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180296B50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _DriveHWDlgProc(HWND hWnd, int a2)
{
  HWND HardwarePage; // rdi
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( a2 == 272 )
  {
    HardwarePage = (HWND)DeviceCreateHardwarePageEx(hWnd, &unk_18068F4C8, 3LL);
    if ( HardwarePage )
    {
      LoadStringW(g_hinst, 0x2333u, Buffer, 260);
      SetWindowTextW(HardwarePage, Buffer);
      LoadStringW(g_hinst, 0x2354u, Buffer, 260);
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
