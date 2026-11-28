/*
 * XREFs of ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800C1F3C
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C32A0 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x1803A0B10 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1800C20EC (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExplorerCommandItem::Init(
        ExplorerCommandItem *this,
        IUnknown *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        unsigned int a5)
{
  int v8; // edi
  void *v9; // rcx
  int v11; // eax
  WCHAR *v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF

  IUnknown_SetSite(a2, a3);
  IUnknown_SetSelection(a2, a4);
  v8 = ((__int64 (__fastcall *)(IUnknown *, ExplorerCommandItem *))a2->lpVtbl[2].QueryInterface)(a2, this);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[3].QueryInterface)(a2, (char *)this + 16);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, char *))a2->lpVtbl[2].AddRef)(
             a2,
             a4,
             a5,
             (char *)this + 20);
      if ( v8 >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, struct IShellItemArray *, char *))a2->lpVtbl[1].QueryInterface)(
               a2,
               a4,
               (char *)this + 24) >= 0 )
        {
          v12 = (WCHAR *)*((_QWORD *)this + 3);
          if ( v12 )
            SHStripMneumonicW(v12);
        }
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, char *))a2->lpVtbl[1].Release)(
          a2,
          a4,
          (char *)this + 32);
        *((_DWORD *)this + 10) = -1;
        pv = 0LL;
        if ( !((unsigned int (__fastcall *)(IUnknown *, struct IShellItemArray *, LPVOID *))a2->lpVtbl[1].AddRef)(
                a2,
                a4,
                &pv) )
        {
          v11 = PathParseIconLocationW((LPWSTR)pv);
          *((_DWORD *)this + 10) = Shell_GetCachedImageIndexW(
                                     (LPCWSTR)pv,
                                     v11,
                                     (*((_DWORD *)this + 4) & 0x10) != 0 ? 512 : 1024);
        }
        v9 = pv;
        pv = 0LL;
        CoTaskMemFree(v9);
      }
    }
  }
  IUnknown_SetSite(a2, 0LL);
  return (unsigned int)v8;
}
