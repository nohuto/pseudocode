/*
 * XREFs of ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1800AFFCC
 * Callers:
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1800AFF40 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180393A40 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180394778 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803958A4 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180397BF0 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B00F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C6FB4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetParentAppId(PCWSTR pszItem, struct IPropertyStore *a2, unsigned __int16 **a3)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  HRESULT v6; // ebx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-10h]
  void *ppv; // [rsp+78h] [rbp+28h] BYREF
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    ppv = a2;
    ((void (__fastcall *)(struct IPropertyStore *))lpVtbl->AddRef)(a2);
    v9 = 19;
    v8 = PKEY_AppUserModel_ParentID;
    v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&ppv, &v8, a3);
    ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->Release)(a2);
  }
  else
  {
    ppv = 0LL;
    v6 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           pszItem,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v6 >= 0 )
    {
      v11 = 0LL;
      v6 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (unsigned int)&v11,
             (_DWORD)ppv,
             0,
             (unsigned int)&PKEY_AppUserModel_ParentID,
             1);
      if ( v6 >= 0 )
      {
        v9 = 19;
        v8 = PKEY_AppUserModel_ParentID;
        v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v11, &v8, a3);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v11);
    }
  }
  return (unsigned int)v6;
}
