/*
 * XREFs of ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuSFToolbar::SetShellFolder(CMenuSFToolbar *this, IUnknown *a2, const ITEMIDLIST *a3)
{
  IUnknown *v5; // rsi
  unsigned int v6; // ebp
  IUnknown v7; // rcx
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF

  v5 = (IUnknown *)((char *)this + 520);
  v6 = CSFToolbar::SetShellFolder(this, a2, a3);
  SafeRelease<IUpdatableItemSet>(v5);
  if ( a2 )
  {
    ((void (__fastcall *)(IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
      (char *)this + 520);
  }
  v7.lpVtbl = v5->lpVtbl;
  if ( v5->lpVtbl )
  {
    if ( (*((_DWORD *)this + 106) & 0x200) != 0 )
    {
      v11 = 0;
      if ( (*((int (__fastcall **)(IUnknown, _QWORD, unsigned int *))v7.lpVtbl->QueryInterface + 16))(v7, 0LL, &v11) >= 0 )
      {
        v8 = operator new(0x38uLL);
        v9 = v8;
        if ( v8 )
        {
          *v8 = 56;
          v8[1] = 16;
          if ( (*((int (__fastcall **)(struct IUnknownVtbl *, _QWORD, _DWORD *))v5->lpVtbl->QueryInterface + 18))(
                 v5->lpVtbl,
                 v11,
                 v8) >= 0 )
          {
            *((_DWORD *)this + 135) = v9[12];
          }
          operator delete(v9, (const struct std::nothrow_t *)0x38);
        }
      }
    }
  }
  return v6;
}
