/*
 * XREFs of ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180526424
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18052392C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18052532C (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180525724 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18052670C (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180045AB4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetPackageFullNameFromAppId(PCWSTR pszItem, unsigned __int16 **a2)
{
  int v3; // esi
  struct _tagpropertykey v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&v7);
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           (__int64)&v6,
           v7,
           0,
           (__int64)&PKEY_AppUserModel_PackageFullName,
           1u);
    if ( v3 >= 0 )
    {
      v5 = PKEY_AppUserModel_PackageFullName;
      v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v6, (__int128 *)&v5, a2);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[2])(v7);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v6);
  }
  return (unsigned int)v3;
}
