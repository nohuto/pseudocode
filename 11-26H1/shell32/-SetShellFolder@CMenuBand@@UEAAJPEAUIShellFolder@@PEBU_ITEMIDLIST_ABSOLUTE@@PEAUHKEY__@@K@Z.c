/*
 * XREFs of ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180556C40
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x1801D5140 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180568494 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuBand::SetShellFolder(
        CMenuBand *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  __int64 v9; // rax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, CMenuSFToolbar **); // rcx
  int v12; // ebx
  CMenuSFToolbar *v13; // rax
  CMenuSFToolbar *v14; // rcx
  LPWSTR *v15; // rdx
  CMenuSFToolbar *v16; // [rsp+30h] [rbp-48h] BYREF

  v9 = *((_QWORD *)this + 20);
  if ( v9 && *(_DWORD *)(v9 + 76) )
    return 2147483658LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, CMenuSFToolbar **))*((_QWORD *)this + 12);
  if ( v11 )
  {
    v16 = 0LL;
    v12 = (**v11)(v11, &GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1, &v16);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(CMenuSFToolbar *, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v16 + 24LL))(
              v16,
              a2,
              a3);
      (*(void (__fastcall **)(CMenuSFToolbar *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  else
  {
    v12 = -2147024882;
    v13 = (CMenuSFToolbar *)wil::details::heap_allocator::allocate(0x248uLL);
    v16 = v13;
    if ( v13 )
      v14 = CMenuSFToolbar::CMenuSFToolbar(v13, (CMenuBand *)((char *)this - 112), a2, a3, a4, a5);
    else
      v14 = 0LL;
    v15 = (LPWSTR *)(((unsigned __int64)v14 + 376) & -(__int64)(v14 != 0LL));
    *((_QWORD *)this + 12) = v15;
    if ( v15 )
      return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v15, a5);
  }
  return (unsigned int)v12;
}
