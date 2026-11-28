/*
 * XREFs of ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18049BE88
 * Callers:
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18049A840 (-CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@P.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     SHFusionCreateWindow @ 0x18017AB8C (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x18049C140 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18049CA0C (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x18049D2E8 (-_RegisterWindowClasses@CSharePointView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::_CreateWebControl(CSharePointView *this, HWND a2, const struct tagRECT *a3)
{
  HWND Window; // rax
  HWND v7; // rax
  int v8; // ebx
  int v9; // eax
  HWND v10; // rcx
  IUnknown **v11; // r14
  IUnknown *v12; // rcx
  HRESULT v13; // esi
  LPARAM v15[2]; // [rsp+60h] [rbp-9h] BYREF
  _DWORD lParam[5]; // [rsp+70h] [rbp+7h] BYREF
  char *v17; // [rsp+84h] [rbp+1Bh]
  int v18; // [rsp+90h] [rbp+27h] BYREF

  CSharePointView::_RegisterWindowClasses(this);
  Window = SHFusionCreateWindowEx(
             0x10000u,
             L"SharePointView",
             0LL,
             0x56010000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             0LL,
             g_hinst,
             this);
  *((_QWORD *)this + 228) = Window;
  if ( Window
    && (v7 = SHFusionCreateWindow(
               L"OCHost",
               0LL,
               0x46010000u,
               0,
               0,
               a3->right - a3->left,
               a3->bottom - a3->top,
               Window,
               0LL,
               g_hinst,
               0LL),
        (*((_QWORD *)this + 229) = v7) != 0LL) )
  {
    lParam[0] = 28;
    v17 = (char *)this + 16;
    *(GUID *)&lParam[1] = CLSID_WebBrowser;
    v9 = SendMessageW(v7, 0x401u, 0LL, (LPARAM)lParam);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    else
    {
      v10 = (HWND)*((_QWORD *)this + 229);
      v11 = (IUnknown **)((char *)this + 1872);
      v15[0] = (LPARAM)&GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e;
      v15[1] = (LPARAM)this + 1872;
      v8 = SendMessageW(v10, 0x400u, 0x10uLL, (LPARAM)v15);
      if ( v8 < 0 )
        goto LABEL_13;
      v12 = *v11;
      if ( *v11 )
      {
        v15[0] = 0LL;
        v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPARAM *))v12->lpVtbl->QueryInterface)(
               v12,
               &GUID_86d52e11_94a8_11d0_82af_00c04fd5ae38,
               v15);
        if ( v8 < 0 )
          goto LABEL_13;
        v18 = 0;
        v13 = (*(__int64 (__fastcall **)(LPARAM, int *))(*(_QWORD *)v15[0] + 80LL))(v15[0], &v18);
        if ( v13 >= 0 )
        {
          v18 |= 0x54u;
          v13 = (*(__int64 (__fastcall **)(LPARAM))(*(_QWORD *)v15[0] + 72LL))(v15[0]);
          if ( v13 >= 0 )
          {
            v13 = ConnectToConnectionPoint(
                    (IUnknown *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 8)),
                    &DIID_DWebBrowserEvents2,
                    1,
                    *v11,
                    (DWORD *)this + 465,
                    0LL);
            if ( v13 >= 0 )
            {
              SendMessageW(*((HWND *)this + 229), 0x403u, 0xFFFFFFFFFFFFFFFBuLL, 1LL);
              CSharePointView::_Navigate(this);
            }
          }
        }
        (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
        v8 = v13;
        if ( v13 < 0 )
LABEL_13:
          CSharePointView::_DestroyWebControl(this);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
