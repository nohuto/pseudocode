/*
 * XREFs of ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18053B3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x18005DCA4 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180549B60 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 */

__int64 __fastcall CMenuBand::SetShellFolder(
        CMenuBand *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  __int64 v5; // rax
  int v10; // esi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  CMenuSFToolbar *v13; // rax
  struct CMenuToolbarBase *v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  v5 = *((_QWORD *)this + 20);
  v10 = -2147024882;
  if ( v5 && *(_DWORD *)(v5 + 76) )
    return 2147483658LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
  if ( v12 )
  {
    v10 = (**v12)(*((_QWORD *)this + 12), &GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1, &v15);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v15 + 24LL))(
              v15,
              a2,
              a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    v13 = (CMenuSFToolbar *)DirectUI::HAllocAndZero((DirectUI *)0x240);
    if ( v13 )
      v13 = CMenuSFToolbar::CMenuSFToolbar(v13, (CMenuBand *)((char *)this - 112), a2, a3, a4, a5);
    if ( v13 )
      v14 = (CMenuSFToolbar *)((char *)v13 + 368);
    else
      v14 = 0LL;
    *((_QWORD *)this + 12) = v14;
    if ( v14 )
      return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v14, a5);
  }
  return (unsigned int)v10;
}
