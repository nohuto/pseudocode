/*
 * XREFs of ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z
 *     __security_check_cookie
 *     DelayLoadCC
 *     ResultFromKnownLastError
 *     SHActivateContext
 *     SHDeactivateContext
 */

signed int __fastcall CMenuStaticToolbar::CreateToolbar(CMenuStaticToolbar *this, HWND a2)
{
  HWND hWndParent; // rsi
  HWND v4; // rcx
  HINSTANCE hInstance; // r14
  char v6; // al
  int v7; // ebx
  HWND Window; // rbx
  HWND v9; // rcx
  bool v10; // zf
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // ebx
  ULONG_PTR ulCookie; // [rsp+60h] [rbp+17h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp+1Fh] BYREF
  __int128 pvParam; // [rsp+70h] [rbp+27h] BYREF

  hWndParent = a2;
  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v13 = 0;
    if ( GetParent(v4) != a2 )
    {
      SetParent(*((HWND *)this + 2), hWndParent);
    }
    return v13;
  }
  if ( *((char *)this + 48) < 0 )
  {
    hWndParent = CMenuStaticToolbar::_CreatePager(this, a2);
  }
  hInstance = g_hinst;
  v6 = -(*((_DWORD *)this + 86) & 0x20);
  ulCookie = 0LL;
  v7 = v6 != 0 ? 0x100 : 0;
  if ( SHActivateContext(&ulCookie) )
  {
    if ( g_hActCtx != (HANDLE)-3LL )
    {
      DelayLoadCC();
    }
    Window = CreateWindowExW(
               0x80u,
               L"ToolbarWindow32",
               L"Menu",
               v7 | 0x5600484Cu,
               0,
               0,
               0,
               0,
               hWndParent,
               0LL,
               hInstance,
               0LL);
    SHDeactivateContext(ulCookie);
    *((_QWORD *)this + 2) = Window;
    if ( Window )
    {
      v9 = (HWND)*((_QWORD *)this + 39);
      if ( v9 )
      {
        SendMessageW(v9, 0x1401u, 0LL, (LPARAM)Window);
      }
      SendMessageW(*((HWND *)this + 2), 0x41Eu, 0x20uLL, 0LL);
      SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
      SendMessageW(*((HWND *)this + 2), 0x2005u, 1uLL, 0LL);
      CNotifySubclassWndProc::_SubclassWindow((DWORD_PTR)this + 272, *((HWND *)this + 2));
      CNotifySubclassWndProc::_RegisterWindow(
        (CMenuStaticToolbar *)((char *)this + 272),
        *((HWND *)this + 2),
        0LL,
        0x8000);
      SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
      lParam = 0LL;
      pvParam = 0LL;
      SystemParametersInfoW(0x30u, 0x10u, &pvParam, 0);
      v10 = *((_QWORD *)this + 39) == 0LL;
      LODWORD(lParam) = DWORD2(pvParam) - pvParam;
      if ( v10 )
      {
        v11 = 2 * GetSystemMetrics(46);
        HIDWORD(lParam) = GetSystemMetrics(1) - v11;
      }
      else
      {
        HIDWORD(lParam) = 32000;
      }
      SendMessageW(*((HWND *)this + 2), 0x45Du, 0LL, (LPARAM)&lParam);
      v12 = *((_QWORD *)this + 39);
      if ( v12 )
      {
        SHSetWindowBits(v12, 4294967280LL, 4LL, 4LL);
        SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 2LL, 2LL);
        SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 1LL, (*((_BYTE *)this + 120) & 2) == 0);
      }
      SetWindowTheme(*((HWND *)this + 2), &pszStart, &pszStart);
      return CMenuToolbarBase::CreateToolbar(this, hWndParent);
    }
  }
  else
  {
    *((_QWORD *)this + 2) = 0LL;
  }
  return ResultFromKnownLastError();
}
