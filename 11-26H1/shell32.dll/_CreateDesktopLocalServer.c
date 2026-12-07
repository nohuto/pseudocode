/*
 * XREFs of ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z
 * Callers:
 *     SHCreateLocalServerRunDll
 * Callees:
 *     ?_LocalServerThread@@YAKPEAX@Z
 *     ?_SetThreadID@@YAKPEAX@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 */

void __fastcall _CreateDesktopLocalServer(const struct _GUID *a1, int a2)
{
  unsigned int i; // edi
  GUID *v4; // rdx
  __int64 v5; // rax
  HWND ShellWindow; // rax
  char *v7; // rax
  char *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF

  for ( i = 0; i < 0x15; ++i )
  {
    v4 = off_180723390[3 * (int)i];
    v5 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&v4->Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&v4->Data1 )
    {
      v5 = *(_QWORD *)a1->Data4 - *(_QWORD *)v4->Data4;
    }
    if ( !v5 )
    {
      ShellWindow = GetShellWindow();
      if ( ShellWindow
        && (dwResult = 0LL, SendMessageTimeoutW(ShellWindow, 0x418u, 1uLL, (int)i, 3u, 0x2710u, &dwResult)) )
      {
        if ( !a2 || dwResult )
        {
          return;
        }
      }
      else if ( !a2 )
      {
        return;
      }
      v7 = (char *)LocalAlloc(0x40u, 0x20uLL);
      v8 = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = i;
        if ( LOBYTE(off_180723390[3 * (int)i + 2]) )
        {
          CoInitializeEx(0LL, 4u);
        }
        else
        {
          SHCoInitialize();
        }
        _SetThreadID(v8);
        _LocalServerThread(v8, v9, v10);
        CoUninitialize();
      }
      return;
    }
  }
}
