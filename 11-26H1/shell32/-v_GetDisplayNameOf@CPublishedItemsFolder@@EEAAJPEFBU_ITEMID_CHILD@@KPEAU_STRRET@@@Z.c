/*
 * XREFs of ?v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180473BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180472BD4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetDisplayNameOf(
        LPCITEMIDLIST *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int TargetItemForIDList; // ebx
  void *v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          this - 6,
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
