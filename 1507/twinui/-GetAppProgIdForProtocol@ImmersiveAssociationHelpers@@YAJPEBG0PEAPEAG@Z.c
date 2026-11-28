/*
 * XREFs of ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18052DA0C
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180104F34 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801C3168 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18052DB9C (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     SHRegAllocDataW @ 0x18053B8D0 (SHRegAllocDataW.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180549240 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
        ImmersiveAssociationHelpers *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int SinglePackageFullNameFromPackageFamilyName; // ebx
  unsigned __int16 **v8; // r8
  LSTATUS v9; // eax
  unsigned __int16 v11[4]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v12; // [rsp+40h] [rbp-11h]
  __int64 v13; // [rsp+48h] [rbp-9h]
  unsigned __int16 *v14; // [rsp+50h] [rbp-1h] BYREF
  __int64 v15; // [rsp+58h] [rbp+7h]
  __int64 v16; // [rsp+60h] [rbp+Fh]
  PCWSTR packageFamilyName; // [rsp+68h] [rbp+17h] BYREF
  __int64 v18; // [rsp+70h] [rbp+1Fh]
  __int64 v19; // [rsp+78h] [rbp+27h]
  LPCWSTR lpSubKey[3]; // [rsp+80h] [rbp+2Fh] BYREF
  HKEY phkResult; // [rsp+C8h] [rbp+77h] BYREF

  *(_QWORD *)a3 = 0LL;
  packageFamilyName = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  v18 = -1LL;
  v19 = -1LL;
  SinglePackageFullNameFromPackageFamilyName = ParseAppUserModelId(
                                                 (const unsigned __int16 *)this,
                                                 (LPVOID *)&packageFamilyName,
                                                 &v14);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    *(_QWORD *)v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    v12 = -1LL;
    v13 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   packageFamilyName,
                                                   v11,
                                                   v8);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      SinglePackageFullNameFromPackageFamilyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                     (wchar_t **)lpSubKey,
                                                     L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppMo"
                                                      "del\\Repository\\Packages\\%s\\%s\\Capabilities\\URLAssociations",
                                                     *(_QWORD *)v11,
                                                     v14);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
        v9 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey[0], 0, 0x20019u, &phkResult);
        SinglePackageFullNameFromPackageFamilyName = v9;
        if ( v9 > 0 )
          SinglePackageFullNameFromPackageFamilyName = (unsigned __int16)v9 | 0x80070000;
        if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          SinglePackageFullNameFromPackageFamilyName = SHRegAllocDataW(phkResult, 0LL, a2, 2LL, a3);
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
