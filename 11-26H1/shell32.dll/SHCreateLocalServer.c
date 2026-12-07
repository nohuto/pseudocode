/*
 * XREFs of SHCreateLocalServer
 * Callers:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z
 *     SHELL32_SHCreateLocalServer
 *     SHGetThreadUndoManager
 * Callees:
 *     ?IsLowMICProcess@@YAHXZ
 *     __security_check_cookie
 */

HRESULT __fastcall SHCreateLocalServer(IID *rclsid, int a2, const IID *a3, LPVOID *a4)
{
  unsigned int i; // ecx
  LPARAM v9; // rsi
  GUID *v10; // rdx
  __int64 v11; // rax
  HWND ShellWindow; // rax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF

  if ( IsLowMICProcess() )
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
      {
        v11 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)v10->Data4;
      }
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
