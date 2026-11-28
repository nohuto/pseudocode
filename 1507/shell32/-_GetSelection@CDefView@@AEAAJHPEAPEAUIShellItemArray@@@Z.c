/*
 * XREFs of ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18012FD38
 * Callers:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FDD4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18027F78C (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180288700 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FEB4 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::_GetSelection(CDefView *this, int a2, struct IShellItemArray **a3)
{
  void **v4; // rdi
  unsigned int v5; // edx
  int ItemsWorker; // esi
  struct IShellItemArray *v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    v4 = (void **)((char *)this + 1048);
    if ( !*((_QWORD *)this + 131) )
    {
      v5 = -2147483647;
      goto LABEL_4;
    }
  }
  else
  {
    v4 = (void **)((char *)this + 1040);
    if ( !*((_QWORD *)this + 130) )
    {
      v5 = 1;
LABEL_4:
      ItemsWorker = CDefView::_GetItemsWorker(this, v5, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v4);
      if ( ItemsWorker < 0 )
        return (unsigned int)ItemsWorker;
    }
  }
  ItemsWorker = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItemArray **))*v4)(
                  *v4,
                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  &v8);
  if ( ItemsWorker >= 0 )
  {
    ItemsWorker = IShellItemArray_GetEstimatedCount(v8, &v9);
    if ( ItemsWorker >= 0 )
    {
      ItemsWorker = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, struct IShellItemArray **))v8->lpVtbl->QueryInterface)(
                      v8,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      a3);
      if ( ItemsWorker >= 0 )
        ItemsWorker = v9 == 0;
    }
    ((void (__fastcall *)(struct IShellItemArray *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ItemsWorker;
}
