/*
 * XREFs of ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x18032F22C
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18032E1A8 (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x18032DED4 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEntry::_AggregatePropertiesFromItems(
        HDSA *this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        struct IPropertyStore *a4)
{
  int v7; // ebx
  signed int i; // edi
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  void *v12; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v12 = 0LL;
  v7 = CreateItemKeyArray(this + 2, 1, &v12);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v7 = CreateItemArrayFromItemStore(0LL, a3, a2, v12, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v11);
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
             v11,
             8LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v10);
      if ( v7 >= 0 )
      {
        for ( i = 0; (unsigned int)i < 0xB; ++i )
        {
          if ( v7 < 0 )
            break;
          memset(&pvar, 0, sizeof(pvar));
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
                 v10,
                 *(&off_180620500 + i),
                 &pvar);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, PROPVARIANT *))a4->lpVtbl->SetValue)(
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
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
