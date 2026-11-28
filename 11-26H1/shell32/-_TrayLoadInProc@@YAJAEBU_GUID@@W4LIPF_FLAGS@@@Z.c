/*
 * XREFs of ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x18014F384
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18014EEE0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     SHEnableServiceObject @ 0x18014F370 (SHEnableServiceObject.c)
 *     _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x180239014 (_lambda_7cd3dcf5cc33d49e298dd54e085e01d3_--operator().c)
 *     wil::details::ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___::_ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___ @ 0x180240918 (wil--details--ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___--_ScopeExitFn__lambda_b214.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _TrayLoadInProc(__int128 *a1, int a2)
{
  unsigned int v4; // ebx
  HWND WindowW; // rax
  HWND v6; // rdi
  HANDLE v7; // rbx
  DWORD CurrentProcessId; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-48h] BYREF
  __int128 pvData; // [rsp+28h] [rbp-40h] BYREF
  int v12; // [rsp+38h] [rbp-30h]

  v4 = -2147023834;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  v6 = WindowW;
  if ( WindowW )
  {
    pvData = *a1;
    v12 = a2;
    dwProcessId = 0;
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    v7 = SHAllocShared(&pvData, 0x14u, dwProcessId);
    if ( v7 )
    {
      CurrentProcessId = GetCurrentProcessId();
      if ( PostMessageW(v6, 0x4EEu, CurrentProcessId, (LPARAM)v7) )
      {
        return 0;
      }
      else
      {
        SHFreeShared(v7, dwProcessId);
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
