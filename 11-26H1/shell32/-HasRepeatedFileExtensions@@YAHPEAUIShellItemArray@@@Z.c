/*
 * XREFs of ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x18033DA5C
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x180336B8C (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801F18D0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801F18D0.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall HasRepeatedFileExtensions(struct IShellItemArray *a1)
{
  int v2; // edi
  BOOL v3; // ebx
  unsigned int v4; // r14d
  unsigned int i; // esi
  LPCWCH lpString2; // [rsp+38h] [rbp-39h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-31h] BYREF
  PROPERTYKEY v9; // [rsp+48h] [rbp-29h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-9h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-1h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+7h] BYREF
  __int64 v13; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+88h] [rbp+17h] BYREF

  v12 = 0;
  v2 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v12);
  if ( v2 < 0 )
    return 1;
  v3 = 0;
  if ( v12 )
  {
    if ( v12 > 0x96 )
      return 1;
    v4 = 0;
    if ( v12 != 1 )
    {
      do
      {
        if ( v3 )
          break;
        if ( v2 < 0 )
          return 1;
        v11 = 0LL;
        v2 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))a1->lpVtbl->GetItemAt)(a1, v4, &v11);
        if ( v2 >= 0 )
        {
          v14 = 0LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v14, v11, 8u) >= 0 )
          {
            lpString1 = 0LL;
            v9 = PKEY_FileExtension;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v14,
                        (__int128 *)&v9,
                        (unsigned __int16 **)&lpString1) >= 0 )
            {
              for ( i = v4 + 1; i < v12 && !v3 && v2 >= 0; ++i )
              {
                v10 = 0LL;
                v2 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))a1->lpVtbl->GetItemAt)(
                       a1,
                       i,
                       &v10);
                if ( v2 >= 0 )
                {
                  v13 = 0LL;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v13, v10, 8u) >= 0 )
                  {
                    lpString2 = 0LL;
                    v9 = PKEY_FileExtension;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                &v13,
                                (__int128 *)&v9,
                                (unsigned __int16 **)&lpString2) >= 0 )
                    {
                      v3 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                      CoTaskMemFree((LPVOID)lpString2);
                    }
                  }
                  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
                }
              }
              CoTaskMemFree((LPVOID)lpString1);
            }
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v11)[2])(v11);
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
        }
        ++v4;
      }
      while ( v4 < v12 - 1 );
      if ( v2 < 0 )
        return 1;
    }
  }
  return v3;
}
