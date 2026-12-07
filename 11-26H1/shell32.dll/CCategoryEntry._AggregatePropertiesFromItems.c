/*
 * XREFs of ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCategoryEntry::_AggregatePropertiesFromItems(
        HDSA *this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        struct IPropertyStore *a4)
{
  int ItemKeyArray; // ebx
  signed int i; // edi
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v12 = 0LL;
  ItemKeyArray = CreateItemKeyArray(this + 2, 1, (void **)&v12);
  if ( ItemKeyArray >= 0 )
  {
    v11 = 0LL;
    ItemKeyArray = CreateItemArrayFromItemStore(
                     0LL,
                     (__int64)a3,
                     (__int64)a2,
                     v12,
                     (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     (__int64)&v11);
    if ( ItemKeyArray >= 0 )
    {
      v10 = 0LL;
      ItemKeyArray = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                       v11,
                       8LL,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &v10);
      if ( ItemKeyArray >= 0 )
      {
        for ( i = 0; (unsigned int)i < 0xB; ++i )
        {
          if ( ItemKeyArray < 0 )
          {
            break;
          }
          memset(&pvar, 0, sizeof(pvar));
          ItemKeyArray = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
                           v10,
                           *(&off_180620500 + i),
                           &pvar);
          if ( ItemKeyArray >= 0 )
          {
            ItemKeyArray = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, PROPVARIANT *))a4->lpVtbl->SetValue)(
                             a4,
                             *(&off_180620500 + i),
                             &pvar);
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)ItemKeyArray;
}
