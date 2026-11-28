/*
 * XREFs of ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x180572990
 * Callers:
 *     ?_CreateToolbar@CISFBand@@MEAAJPEAUHWND__@@@Z @ 0x18055A8C0 (-_CreateToolbar@CISFBand@@MEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180568D50 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x1800BD7DC (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHGetTopBrowserWindow @ 0x1805439C8 (SHGetTopBrowserWindow.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

signed int __fastcall CSFToolbar::_CreateToolbar(IUnknown *punk, HWND hWndNewParent)
{
  HWND v4; // rax
  struct IUnknownVtbl *Window; // rax
  struct IUnknownVtbl *v7; // rcx
  struct IUnknownVtbl *v8; // rcx
  bool v9; // zf
  int v10; // ebx
  struct IUnknownVtbl *lpVtbl; // rcx
  int v12; // ebx
  LPARAM lParam; // [rsp+60h] [rbp-20h] BYREF
  __int128 pvParam; // [rsp+68h] [rbp-18h] BYREF

  if ( punk[30].lpVtbl )
  {
    lpVtbl = punk[29].lpVtbl;
    if ( lpVtbl && GetParent((HWND)lpVtbl) != hWndNewParent )
      SetParent((HWND)punk[29].lpVtbl, hWndNewParent);
  }
  else
  {
    v4 = (HWND)((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[2].Release)(punk);
    Window = (struct IUnknownVtbl *)SHFusionCreateWindowEx(
                                      0x80u,
                                      L"ToolbarWindow32",
                                      0LL,
                                      LODWORD(punk[32].lpVtbl) | 0x5600084Cu,
                                      0,
                                      0,
                                      0,
                                      0,
                                      v4,
                                      0LL,
                                      g_hinst,
                                      0LL);
    punk[30].lpVtbl = Window;
    if ( !Window )
      return ResultFromKnownLastError();
    v7 = punk[29].lpVtbl;
    if ( v7 )
      SendMessageW((HWND)v7, 0x1401u, 0LL, (LPARAM)Window);
    SendMessageW((HWND)punk[30].lpVtbl, 0x41Eu, 0x20uLL, 0LL);
    SendMessageW((HWND)punk[30].lpVtbl, 0x2005u, 1uLL, 0LL);
    v8 = punk[29].lpVtbl;
    if ( v8 )
      SendMessageW((HWND)v8, 0x2005u, 1uLL, 0LL);
    SendMessageW((HWND)punk[30].lpVtbl, 0x2007u, 6uLL, 0LL);
    SendMessageW((HWND)punk[30].lpVtbl, 0x454u, 0x80uLL, 128LL);
    lParam = 0LL;
    pvParam = 0LL;
    SystemParametersInfoW(0x30u, 0x10u, &pvParam, 0);
    v9 = punk[29].lpVtbl == 0LL;
    lParam = (unsigned int)(DWORD2(pvParam) - pvParam);
    if ( v9 )
    {
      v10 = 2 * GetSystemMetrics(46);
      HIDWORD(lParam) = GetSystemMetrics(1) - v10;
    }
    else
    {
      HIDWORD(lParam) = 32000;
    }
    SendMessageW((HWND)punk[30].lpVtbl, 0x45Du, 0LL, (LPARAM)&lParam);
    if ( !CNotifySubclassWndProc::_SubclassWindow((DWORD_PTR)&punk[23], (HWND)punk[30].lpVtbl) )
      LODWORD(punk[46].lpVtbl) &= ~0x40000u;
  }
  lParam = 0LL;
  if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)&lParam) < 0
    || (v12 = SHGetTopBrowserWindow((IUnknown *)lParam, (__int64)&punk[44]),
        (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam),
        v12 < 0) )
  {
    punk[44].lpVtbl = (struct IUnknownVtbl *)GetParent((HWND)punk[30].lpVtbl);
  }
  return 0;
}
