/*
 * XREFs of ?_GetPackageFullNameFromParentPropertyStore@@YAJAEAVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180594838
 * Callers:
 *     ?RegisterForPushNotifications@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@0@Z @ 0x180594348 (-RegisterForPushNotifications@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@0@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180025A6C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180593318 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall _GetPackageFullNameFromParentPropertyStore(__int64 **a1, unsigned __int16 **a2)
{
  PROPERTYKEY v5; // [rsp+20h] [rbp-20h] BYREF
  bool v6; // [rsp+60h] [rbp+20h] BYREF

  v5 = PKEY_AppUserModel_IsDualMode;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>((__int64)a1, (__int128 *)&v5, &v6) >= 0
    && v6 )
  {
    v5 = PKEY_AppUserModel_ID;
    return CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a1, (__int128 *)&v5, a2);
  }
  else
  {
    v5 = PKEY_AppUserModel_PackageFullName;
    return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a1, (__int128 *)&v5, a2);
  }
}
