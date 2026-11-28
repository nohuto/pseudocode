/*
 * XREFs of ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18042CD34
 * Callers:
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18042BD80 (-CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@P.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18002D010 (SHFusionCreateWindow.c)
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x18042CFD4 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18042D860 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x18042E10C (-_RegisterWindowClasses@CSharePointView@@AEAAXXZ.c)
 */

__int64 __fastcall CSharePointView::_CreateWebControl(CSharePointView *this, HWND a2, const struct tagRECT *a3)
{
  HWND Window; // rax
  HWND v7; // rax
  int v8; // esi
  HWND v9; // rcx
  IUnknown **v10; // r15
  LPARAM v12[2]; // [rsp+60h] [rbp-9h] BYREF
  _DWORD lParam[5]; // [rsp+70h] [rbp+7h] BYREF
  char *v14; // [rsp+84h] [rbp+1Bh]
  unsigned int v15; // [rsp+90h] [rbp+27h] BYREF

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
  if ( Window )
  {
    v7 = SHFusionCreateWindow(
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
           0LL);
    *((_QWORD *)this + 229) = v7;
    if ( v7 )
    {
      lParam[0] = 28;
      v14 = (char *)this + 16;
      *(GUID *)&lParam[1] = CLSID_WebBrowser;
      v8 = SendMessageW(v7, 0x401u, 0LL, (LPARAM)lParam);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v9 = (HWND)*((_QWORD *)this + 229);
      v10 = (IUnknown **)((char *)this + 1872);
      v12[0] = (LPARAM)&GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e;
      v12[1] = (LPARAM)this + 1872;
      v8 = SendMessageW(v9, 0x400u, 0x10uLL, (LPARAM)v12);
      if ( v8 >= 0 )
      {
        if ( *v10 )
        {
          v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPARAM *))(*v10)->lpVtbl->QueryInterface)(
                 *v10,
                 &GUID_86d52e11_94a8_11d0_82af_00c04fd5ae38,
                 v12);
          if ( v8 < 0 )
            goto LABEL_14;
          v8 = (*(__int64 (__fastcall **)(LPARAM, unsigned int *))(*(_QWORD *)v12[0] + 80LL))(v12[0], &v15);
          if ( v8 >= 0 )
          {
            v15 |= 0x54u;
            v8 = (*(__int64 (__fastcall **)(LPARAM, _QWORD))(*(_QWORD *)v12[0] + 72LL))(v12[0], v15);
            if ( v8 >= 0 )
            {
              v8 = ConnectToConnectionPoint(
                     (IUnknown *)this + 1,
                     &DIID_DWebBrowserEvents2,
                     1,
                     *v10,
                     (DWORD *)this + 465,
                     0LL);
              if ( v8 >= 0 )
              {
                SendMessageW(*((HWND *)this + 229), 0x403u, 0xFFFFFFFFFFFFFFFBuLL, 1LL);
                CSharePointView::_Navigate(this);
              }
            }
          }
          (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
        }
        if ( v8 >= 0 )
          return (unsigned int)v8;
      }
LABEL_14:
      CSharePointView::_DestroyWebControl(this);
      return (unsigned int)v8;
    }
  }
  return (unsigned int)-2147467259;
}
