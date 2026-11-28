/*
 * XREFs of ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180553974
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1805501E0 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180550E64 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180551F08 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180554654 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x1805547A8 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetParentAppId(PCWSTR pszItem, struct IPropertyStore *a2, LARGE_INTEGER *a3)
{
  int v4; // esi
  struct _tagpropertykey v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+78h] [rbp+28h] BYREF
  void *ppv; // [rsp+80h] [rbp+30h] BYREF

  a3->QuadPart = 0LL;
  if ( a2 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v7, a2);
    v6 = PKEY_AppUserModel_ParentID;
    v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v7, (__int128 *)&v6, a3);
LABEL_7:
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v7);
    return (unsigned int)v4;
  }
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v7, 0LL);
    v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           (__int64)&v7,
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
           0,
           (__int64)&PKEY_AppUserModel_ParentID,
           1u);
    if ( v4 >= 0 )
    {
      v6 = PKEY_AppUserModel_ParentID;
      v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v7, (__int128 *)&v6, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_7;
  }
  return (unsigned int)v4;
}
