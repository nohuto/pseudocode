/*
 * XREFs of Shell_NotifyIconGetRect @ 0x1801EF8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __stdcall Shell_NotifyIconGetRect(const NOTIFYICONIDENTIFIER *identifier, RECT *iconLocation)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  HWND WindowW; // rax
  HWND v7; // r14
  GUID guidItem; // xmm0
  HWND hWnd; // r8
  HWND v10; // r8
  LONG v11; // edx
  LONG v12; // r8d
  ULONG_PTR v13; // rcx
  LPARAM lParam[3]; // [rsp+40h] [rbp-19h] BYREF
  ULONG_PTR dwResult; // [rsp+58h] [rbp-1h] BYREF
  ULONG_PTR lpdwResult; // [rsp+60h] [rbp+7h] BYREF
  int v18; // [rsp+68h] [rbp+Fh] BYREF
  int v19; // [rsp+6Ch] [rbp+13h]
  __int64 v20; // [rsp+70h] [rbp+17h]
  int v21; // [rsp+78h] [rbp+1Fh]
  UINT uID; // [rsp+7Ch] [rbp+23h]
  GUID v23; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( identifier && iconLocation )
  {
    *iconLocation = 0LL;
    v4 = *(_QWORD *)&identifier->guidItem.Data1 - *(_QWORD *)&GUID_ShellNotifyTaskbarOffset.Data1;
    if ( !v4 )
      v4 = *(_QWORD *)identifier->guidItem.Data4 - *(_QWORD *)GUID_ShellNotifyTaskbarOffset.Data4;
    if ( !v4 )
    {
      if ( !SetRectEmpty(iconLocation) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B,
          (int)"shell\\shell32\\shlnotrc.cpp",
          (const char *)0x80004005LL);
      return 0;
    }
    v5 = -2147467259;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v7 = WindowW;
    if ( WindowW )
    {
      if ( identifier->cbSize != 40 )
        return -2147024809;
      guidItem = identifier->guidItem;
      hWnd = identifier->hWnd;
      v21 = (int)identifier->hWnd;
      uID = identifier->uID;
      lParam[2] = (LPARAM)&v18;
      v20 = 32LL;
      v23 = guidItem;
      v18 = 880096291;
      lParam[1] = 40LL;
      lParam[0] = 3LL;
      v19 = 2;
      dwResult = 0LL;
      if ( (unsigned int)SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)hWnd, (LPARAM)lParam, 3u, 0x1B58u, &dwResult) )
      {
        if ( dwResult != 0xFFFFFFFF )
        {
          if ( !dwResult )
            return v5;
          v10 = identifier->hWnd;
          lpdwResult = 0LL;
          v19 = 1;
          if ( !(unsigned int)SendMessageTimeoutW(v7, 0x4Au, (WPARAM)v10, (LPARAM)lParam, 3u, 0x1B58u, &lpdwResult) )
            return v5;
          v11 = (__int16)lpdwResult;
          v12 = SWORD1(lpdwResult);
          v13 = dwResult >> 16;
          iconLocation->right = (__int16)lpdwResult + (__int16)dwResult;
          iconLocation->left = v11;
          iconLocation->bottom = v12 + (__int16)v13;
          iconLocation->top = v12;
          return 0;
        }
        return 1;
      }
    }
    return v5;
  }
  return -2147467261;
}
