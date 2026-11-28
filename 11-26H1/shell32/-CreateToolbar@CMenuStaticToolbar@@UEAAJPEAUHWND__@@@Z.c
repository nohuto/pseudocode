/*
 * XREFs of ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800BCE50
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x1801D43C0 (-SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x1800BD1D0 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800BD32C (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x1800BD7DC (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18056F7D8 (-_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

signed int __fastcall CMenuStaticToolbar::CreateToolbar(CMenuStaticToolbar *this, HWND a2)
{
  HWND hWndParent; // rsi
  HWND v4; // rcx
  HINSTANCE hInstance; // r14
  char v6; // al
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  HWND Window; // rbx
  HWND v12; // rcx
  unsigned int v13; // r8d
  bool v14; // zf
  int v15; // ebx
  __int64 v16; // rcx
  int v17; // ebx
  int X; // [rsp+20h] [rbp-29h]
  unsigned int Y; // [rsp+28h] [rbp-21h]
  __int64 nWidth; // [rsp+30h] [rbp-19h]
  unsigned int *nHeight; // [rsp+38h] [rbp-11h]
  ULONG_PTR ulCookie; // [rsp+60h] [rbp+17h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp+1Fh] BYREF
  __int128 pvParam; // [rsp+70h] [rbp+27h] BYREF

  hWndParent = a2;
  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v17 = 0;
    if ( GetParent(v4) != a2 )
      SetParent(*((HWND *)this + 2), hWndParent);
    return v17;
  }
  if ( *((char *)this + 48) < 0 )
    hWndParent = CMenuStaticToolbar::_CreatePager(this, a2);
  hInstance = g_hinst;
  v6 = -(*((_DWORD *)this + 86) & 0x20);
  ulCookie = 0LL;
  v7 = v6 != 0 ? 0x100 : 0;
  if ( (unsigned int)SHActivateContext(&ulCookie) )
  {
    if ( g_hActCtx != (HANDLE)-3LL )
      DelayLoadCC(v9, v8, v10);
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
      v12 = (HWND)*((_QWORD *)this + 39);
      if ( v12 )
        SendMessageW(v12, 0x1401u, 0LL, (LPARAM)Window);
      SendMessageW(*((HWND *)this + 2), 0x41Eu, 0x20uLL, 0LL);
      SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
      SendMessageW(*((HWND *)this + 2), 0x2005u, 1uLL, 0LL);
      CNotifySubclassWndProc::_SubclassWindow((DWORD_PTR)this + 272, *((HWND *)this + 2), v13);
      CNotifySubclassWndProc::_RegisterWindow(
        (CMenuStaticToolbar *)((char *)this + 272),
        *((HWND *)this + 2),
        0LL,
        0x8000,
        X,
        Y,
        nWidth,
        nHeight);
      SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
      lParam = 0LL;
      pvParam = 0LL;
      SystemParametersInfoW(0x30u, 0x10u, &pvParam, 0);
      v14 = *((_QWORD *)this + 39) == 0LL;
      LODWORD(lParam) = DWORD2(pvParam) - pvParam;
      if ( v14 )
      {
        v15 = 2 * GetSystemMetrics(46);
        HIDWORD(lParam) = GetSystemMetrics(1) - v15;
      }
      else
      {
        HIDWORD(lParam) = 32000;
      }
      SendMessageW(*((HWND *)this + 2), 0x45Du, 0LL, (LPARAM)&lParam);
      v16 = *((_QWORD *)this + 39);
      if ( v16 )
      {
        SHSetWindowBits(v16, 4294967280LL, 4LL);
        SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 2LL);
        SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 1LL);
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
