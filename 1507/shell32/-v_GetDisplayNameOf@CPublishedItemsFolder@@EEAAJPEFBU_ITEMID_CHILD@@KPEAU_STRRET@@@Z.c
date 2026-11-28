/*
 * XREFs of ?v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180394D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180393C34 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetDisplayNameOf(
        CPublishedItemsFolder *this,
        ITEMIDLIST *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int TargetItemForIDList; // esi
  void *v8; // [rsp+20h] [rbp-38h] BYREF

  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)((char *)this - 48),
                          a2,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v8);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = (*(__int64 (__fastcall **)(void *, _QWORD, LPWSTR *))(*(_QWORD *)v8 + 40LL))(
                            v8,
                            a3,
                            &a4->pOleStr);
    if ( TargetItemForIDList >= 0 )
      a4->uType = 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)TargetItemForIDList;
}
