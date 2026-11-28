/*
 * XREFs of ?_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z @ 0x180429E54
 * Callers:
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180428550 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x180429AF0 (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPFDropTarget::_GetFilteredDataObject(
        CPFDropTarget *this,
        struct IDataObject *a2,
        struct IDataObject **a3)
{
  int i; // ebx
  unsigned int v6; // edi
  struct IShellItem *v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-18h] BYREF

  v10 = 0LL;
  i = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v10);
  if ( i >= 0 )
  {
    v9 = 0LL;
    i = STORAGE_SHCreateShellItemArrayFromDataObject(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v9);
    if ( i >= 0 )
    {
      v11 = 0;
      v6 = 0;
      for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v11); i >= 0; ++v6 )
      {
        if ( v6 >= v11 )
          break;
        v8 = 0LL;
        i = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v9 + 64LL))(v9, v6, &v8);
        if ( i >= 0 )
        {
          if ( _AllowDropItem(v8) )
            i = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v10 + 40LL))(v10, v8);
          ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( i >= 0 )
      {
        v8 = 0LL;
        i = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem **))v10)(
              v10,
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              &v8);
        if ( i >= 0 )
        {
          i = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IDataObject **))v8->lpVtbl->BindToHandler)(
                v8,
                0LL,
                &BHID_DataObject,
                &GUID_0000010e_0000_0000_c000_000000000046,
                a3);
          ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)i;
}
