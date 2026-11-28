/*
 * XREFs of SHCreateLocalServer @ 0x1800D47E0
 * Callers:
 *     SHGetThreadUndoManager @ 0x1800D31A0 (SHGetThreadUndoManager.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1802255A0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     SHELL32_SHCreateLocalServer @ 0x18035A190 (SHELL32_SHCreateLocalServer.c)
 * Callees:
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800D48E4 (-IsLowMICProcess@@YAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall SHCreateLocalServer(IID *rclsid, int a2, const IID *a3, LPVOID *a4)
{
  unsigned int i; // ecx
  LPARAM v9; // rsi
  GUID *v10; // rdx
  __int64 v11; // rax
  HWND ShellWindow; // rax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned int)IsLowMICProcess() )
  {
    *a4 = 0LL;
    return -2147024891;
  }
  else
  {
    for ( i = 0; i < 0x15; ++i )
    {
      v9 = (int)i;
      v10 = off_180723390[3 * (int)i];
      v11 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&v10->Data1;
      if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&v10->Data1 )
        v11 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)v10->Data4;
      if ( !v11 )
      {
        ShellWindow = GetShellWindow();
        if ( ShellWindow )
        {
          dwResult = 0LL;
          SendMessageTimeoutW(ShellWindow, 0x418u, 1uLL, v9, 3u, 0x2710u, &dwResult);
        }
        return CoCreateInstance(rclsid, 0LL, a2 | 4, a3, a4);
      }
    }
    return CoCreateInstance(rclsid, 0LL, a2 | 4, a3, a4);
  }
}
