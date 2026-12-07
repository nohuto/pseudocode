/*
 * XREFs of ?CallShutdownHook@@YAHHPEA_J@Z
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z
 * Callees:
 *     ?GetShutdownHookWindow@@YAPEAUHWND__@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CallShutdownHook(int a1, __int64 *a2)
{
  unsigned int v4; // edi
  HWND ShutdownHookWindow; // rbp
  int v6; // ebx
  int v7; // ebx
  const WCHAR *v8; // rcx
  UINT v9; // eax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  ShutdownHookWindow = (HWND)GetShutdownHookWindow();
  if ( ShutdownHookWindow )
  {
    v6 = a1 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          return v4;
        }
        v8 = L"ShellShutdown_Disconnect";
      }
      else
      {
        v8 = L"ShellShutdown_Shutdown";
      }
    }
    else
    {
      v8 = L"ShellShutdown_Logoff";
    }
    v9 = RegisterWindowMessageW(v8);
    if ( v9 )
    {
      dwResult = 0LL;
      if ( SendMessageTimeoutW(ShutdownHookWindow, v9, 0LL, 0LL, 2u, 0x3E8u, &dwResult) )
      {
        if ( dwResult == -1LL )
        {
          *a2 = 0LL;
          return 1;
        }
      }
    }
  }
  return v4;
}
