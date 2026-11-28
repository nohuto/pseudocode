/*
 * XREFs of ??$MakeAndInitialize@VCStartMenuFolderEnumIDList@@UIEnumIDList@@QEAVCStartMenuFolder@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCStartMenuFolder@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@AEAK@Z @ 0x1805A6044
 * Callers:
 *     ?EnumObjects@CStartMenuFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1805A6A40 (-EnumObjects@CStartMenuFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStartMenuFolderEnumIDList@@QEAA@XZ @ 0x1805A6390 (--0CStartMenuFolderEnumIDList@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CStartMenuFolderEnumIDList@@QEAAJPEAVCStartMenuFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1805A7938 (-RuntimeClassInitialize@CStartMenuFolderEnumIDList@@QEAAJPEAVCStartMenuFolder@@PEBU_ITEMIDLIST_A.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolderEnumIDList,IEnumIDList,CStartMenuFolder * const,_ITEMIDLIST_ABSOLUTE * const &,unsigned long &>(
        _QWORD *a1,
        struct CStartMenuFolder **a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned int *a4)
{
  CStartMenuFolderEnumIDList *v6; // rbx
  CStartMenuFolderEnumIDList *v9; // rax
  int v10; // esi

  *a1 = 0LL;
  v6 = 0LL;
  v9 = (CStartMenuFolderEnumIDList *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v6 = CStartMenuFolderEnumIDList::CStartMenuFolderEnumIDList(v9);
    v10 = CStartMenuFolderEnumIDList::RuntimeClassInitialize(v6, *a2, *a3, *a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CStartMenuFolderEnumIDList *, GUID *, _QWORD *))v6)(
              v6,
              &GUID_000214f2_0000_0000_c000_000000000046,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CStartMenuFolderEnumIDList *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
