/*
 * XREFs of ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1801B4914
 * Callers:
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1802A2A18 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804D7388 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1804D6A9C (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_CreateDesktopView(CDesktopBrowser *this)
{
  HRESULT Error; // ebx
  unsigned int v3; // edx
  DWORD v4; // eax
  unsigned int v5; // edx
  _QWORD *v6; // rsi
  HWND *v7; // r14
  LONG_PTR WindowLongPtrW; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IPropertyBag *propBag; // [rsp+68h] [rbp-98h] BYREF
  __int64 v13; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  __int64 v15; // [rsp+80h] [rbp-80h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp-78h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v17; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF

  ppidl = 0LL;
  Error = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0x4000u, 0LL, &ppidl);
  if ( Error < 0 )
  {
    LoadStringW(g_hinst, 0x765Fu, Buffer, 260);
    MessageBoxW(0LL, Buffer, 0LL, 0x10u);
  }
  else
  {
    *((_DWORD *)this + 71) = -1;
    propBag = 0LL;
    if ( GetSystemMetrics(67)
      || SHGetViewStatePropertyBag(
           ppidl,
           L"Desktop",
           0x25u,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) < 0 )
    {
      *((_DWORD *)this + 65) = 548;
    }
    else
    {
      if ( PSPropertyBag_ReadDWORD(propBag, L"FFlags", (DWORD *)this + 65) < 0 )
        *((_DWORD *)this + 65) = 548;
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    memset(&v17, 0, sizeof(v17));
    SHGetSetSettings(&v17, 0x4000u, 0);
    v3 = *((_DWORD *)this + 65) | 0x1000;
    if ( !__CFSHR__(*(_DWORD *)&v17, 13) )
      v3 = *((_DWORD *)this + 65) & 0xFFFFEFFF;
    *((_DWORD *)this + 65) = v3;
    v4 = SHRestricted(REST_NODESKTOP);
    v5 = *((_DWORD *)this + 65) | 0x80000;
    if ( !v4 )
      v5 = *((_DWORD *)this + 65) & 0xFFF7FFFF;
    *((_DWORD *)this + 65) = v5;
    ppv = 0LL;
    Error = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( Error >= 0 )
    {
      v6 = (_QWORD *)((char *)this + 160);
      Error = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, char *))(*(_QWORD *)ppv + 64LL))(
                ppv,
                *((_QWORD *)this + 18),
                &GUID_000214e3_0000_0000_c000_000000000046,
                (char *)this + 160);
      if ( Error >= 0 )
      {
        Rect = 0LL;
        GetClientRect(*((HWND *)this + 18), &Rect);
        v13 = 0LL;
        Error = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v6)(
                  *v6,
                  &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
                  &v13);
        if ( Error >= 0 )
        {
          v7 = (HWND *)((char *)this + 152);
          Error = (*(__int64 (__fastcall **)(__int64, CDesktopBrowser *, _QWORD, __int64, int, _DWORD, _DWORD, _QWORD, tagRECT *, char *))(*(_QWORD *)v13 + 160LL))(
                    v13,
                    this,
                    0LL,
                    14LL,
                    -1,
                    *((_DWORD *)this + 65),
                    *((_DWORD *)this + 64),
                    0LL,
                    &Rect,
                    (char *)this + 152);
          if ( Error >= 0 )
          {
            WindowLongPtrW = GetWindowLongPtrW(*v7, -20);
            SetWindowLongPtrW(*v7, -20, WindowLongPtrW | 0x80000);
            if ( SetLayeredWindowAttributes(*v7, 0, 0xFFu, 2u) )
            {
              Error = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 56LL))(*v6, 3LL);
              if ( Error >= 0 )
              {
                Error = CDesktopBrowser::_ActivateView(this);
                if ( Error >= 0 )
                  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
                    *v6,
                    &GUID_00000122_0000_0000_c000_000000000046,
                    (char *)this + 184);
              }
            }
            else
            {
              Error = ResultFromKnownLastError();
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          if ( Error >= 0 )
          {
            v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v6;
            v15 = 0LL;
            Error = (**v9)(v9, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v15);
            if ( Error >= 0 )
              Error = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 32LL))(
                        v15,
                        2LL,
                        0xFFFFFFFFLL);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree(ppidl);
  }
  return (unsigned int)Error;
}
