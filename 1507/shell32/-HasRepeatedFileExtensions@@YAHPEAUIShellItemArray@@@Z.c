/*
 * XREFs of ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x1802772E0
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x180274278 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180045D68 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180045D68.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall HasRepeatedFileExtensions(struct IShellItemArray *a1)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  BOOL v3; // esi
  int v4; // r14d
  unsigned int v5; // r13d
  unsigned int i; // r15d
  LPCWCH lpString2; // [rsp+38h] [rbp-49h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-41h] BYREF
  PROPERTYKEY v10; // [rsp+48h] [rbp-39h] BYREF
  PROPERTYKEY v11; // [rsp+68h] [rbp-19h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+7h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp+Fh] BYREF
  unsigned int v14; // [rsp+98h] [rbp+17h] BYREF
  __int64 *v15; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 *v16; // [rsp+A8h] [rbp+27h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = 0;
  v14 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(a1, &v14);
  if ( v4 < 0 )
    return 1;
  if ( v14 )
  {
    if ( v14 > 0x96 )
    {
      v3 = 1;
    }
    else
    {
      v5 = 0;
      if ( v14 != 1 )
      {
        do
        {
          if ( v3 )
            break;
          if ( v4 < 0 )
            return 1;
          v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))a1->lpVtbl->GetItemAt)(a1, v5, &v13);
          if ( v4 >= 0 )
          {
            v16 = 0LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v16, v13, 8u) >= 0 )
            {
              v11 = PKEY_FileExtension;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                          &v16,
                          (__int128 *)&v11,
                          (unsigned __int16 **)&lpString1) >= 0 )
              {
                for ( i = v5 + 1; i < v14 && !v3 && v4 >= 0; ++i )
                {
                  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))a1->lpVtbl->GetItemAt)(
                         a1,
                         i,
                         &v12);
                  if ( v4 >= 0 )
                  {
                    v15 = 0LL;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v15, v12, 8u) >= 0 )
                    {
                      v10 = PKEY_FileExtension;
                      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  &v15,
                                  (__int128 *)&v10,
                                  (unsigned __int16 **)&lpString2) >= 0 )
                      {
                        v3 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                    }
                    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[2])(v12);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v15);
                  }
                }
                CoTaskMemFree((LPVOID)lpString1);
              }
            }
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v16);
          }
          ++v5;
        }
        while ( v5 < v14 - 1 );
      }
    }
  }
  if ( v4 < 0 )
    return 1;
  return v3;
}
