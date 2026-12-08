/*
 * XREFs of ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetParentAndChildIDListFromItem
 */

__int64 __fastcall CPublishedItemsFolder::v_GetTransfer(
        LPCITEMIDLIST *this,
        ITEMIDLIST *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  int TargetItemForIDList; // ebx
  void *v9; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+38h] [rbp-40h] BYREF

  v9 = 0LL;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          this - 6,
                          a2,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v9);
  if ( TargetItemForIDList >= 0 )
  {
    v10.Ptr = 0LL;
    TargetItemForIDList = GetParentAndChildIDListFromItem(
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v9,
                            (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                            &v10,
                            0LL);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (*(__int64 (__fastcall **)(ULONGLONG, HWND, const struct _GUID *, void **))(*(_QWORD *)v10.Ptr + 64LL))(
                              v10.Ptr,
                              a3,
                              a4,
                              a5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)TargetItemForIDList;
}
