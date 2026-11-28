/*
 * XREFs of ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x18056AA70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x1801AEB80 (-AddRef@CMenuToolbarBase@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@CFlyoutMenuCallback@@UEAAKXZ @ 0x18056A5B0 (-Release@CFlyoutMenuCallback@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuSFToolbar::ShowFlyout(LPVOID *this)
{
  IUnknown **v1; // r14
  CFlyoutMenuCallback *v3; // rax
  CFlyoutMenuCallback *v4; // rsi
  HKEY v5; // rcx
  IUnknown *v6; // rcx
  HWND v7; // rcx
  int right; // eax
  HWND v9; // rcx
  unsigned int v10; // eax
  IUnknown *v11; // rdi
  HWND v12; // rcx
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  LONG WindowLongW; // eax
  IUnknown *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-18h] BYREF

  v1 = (IUnknown **)(this + 22);
  if ( CoCreateInstance(&CLSID_TrackShellMenu, 0LL, 1u, &GUID_8278f932_2a3e_11d2_838f_00c04fd918d0, this + 22) >= 0 )
  {
    v3 = (CFlyoutMenuCallback *)operator new(0x18uLL);
    v19 = (unsigned __int64)v3;
    v4 = v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 4) = 1;
      *(_QWORD *)v3 = &CFlyoutMenuCallback::`vftable';
      *((_QWORD *)v3 + 1) = this - 47;
      CMenuToolbarBase::AddRef((CMenuToolbarBase *)this);
      ((void (__fastcall *)(IUnknown *, CFlyoutMenuCallback *, __int64, __int64, int))(*v1)->lpVtbl[1].QueryInterface)(
        *v1,
        v4,
        1LL,
        0xFFFFFFFFLL,
        ((_DWORD)this[6] & 0x40000) != 0 ? 268697604 : 268435460);
      IUnknown_SetSite(*v1, *((IUnknown **)this[5] + 1));
      v5 = (HKEY)this[16];
      phkResult = 0LL;
      RegOpenKeyExW(v5, 0LL, 0, 0x2001Fu, &phkResult);
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, HKEY, int))(*v1)->lpVtbl[1].Release)(
             *v1,
             *(this - 20),
             *(this - 21),
             phkResult,
             1065032) >= 0 )
      {
        v6 = *v1;
        v16 = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v6->lpVtbl->QueryInterface)(
               v6,
               &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
               &v16) >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v16 + 128LL))(v16, this[3]);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v7 = (HWND)*(this - 17);
        Rect = 0LL;
        GetWindowRect(v7, &Rect);
        right = Rect.right;
        v9 = (HWND)*(this - 17);
        if ( Rect.right > Rect.left + *((_DWORD *)this + 24) )
          right = Rect.left + *((_DWORD *)this + 24);
        Rect.right = right;
        v10 = SendMessageW(v9, 0x43Au, 0LL, 0LL);
        v11 = *v1;
        Rect.top = Rect.bottom - HIWORD(v10);
        v12 = (HWND)*(this - 17);
        v19 = __PAIR64__(Rect.top, Rect.right);
        AddRef = v11->lpVtbl[4].AddRef;
        WindowLongW = GetWindowLongW(v12, -20);
        ((void (__fastcall *)(IUnknown *, _QWORD, unsigned __int64 *, tagRECT *, int))AddRef)(
          v11,
          *(this - 17),
          &v19,
          &Rect,
          (WindowLongW & 0x400000) != 0 ? 0x40000000 : 1610612736);
      }
      CFlyoutMenuCallback::Release(v4);
    }
    IUnknown_SetSite(*v1, 0LL);
    v15 = *v1;
    *v1 = 0LL;
    if ( v15 )
      ((void (__fastcall *)(IUnknown *))v15->lpVtbl->Release)(v15);
  }
}
