/*
 * XREFs of ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805433D0
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1805427E4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x1805413BC (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 */

__int64 __fastcall _GetItemDisplayName(struct IShellItem *a1, unsigned __int16 **a2)
{
  int ActionInformation; // ebx
  PROPERTYKEY v6; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v7[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+88h] [rbp+18h] BYREF

  *a2 = 0LL;
  ActionInformation = GetActionInformation(a1, 0LL, 0LL, a2);
  if ( ActionInformation < 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v8, 0LL);
    ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          (__int64)&v8,
                          a1,
                          8u,
                          (__int64)&unk_1806AAEC8,
                          1u);
    if ( ActionInformation >= 0 )
    {
      memset(v7, 0, 24);
      v6 = PKEY_ItemNameDisplay;
      ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                            &v8,
                            (__int128 *)&v6,
                            (PWSTR *)a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v8);
  }
  return (unsigned int)ActionInformation;
}
