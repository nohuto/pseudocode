/*
 * XREFs of ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180396A34
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180252368 (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252738 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x180254700 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B00F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C6FB4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetAppDisplayNameFromAppId(PCWSTR pszItem, unsigned __int16 **a2)
{
  int v3; // ebx
  PROPERTYKEY v5; // [rsp+30h] [rbp-20h] BYREF
  __int64 v6; // [rsp+68h] [rbp+18h] BYREF
  void *ppv; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v6,
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                0,
                (__int64)&PKEY_Tile_LongDisplayName,
                1u) < 0
      || (v5.pid = 11,
          v5.fmtid = (GUID)PKEY_Tile_LongDisplayName,
          v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v6, (__int128 *)&v5, a2),
          v3 < 0) )
    {
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v6);
      v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (__int64)&v6,
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
             0,
             (__int64)&PKEY_ItemNameDisplay,
             1u);
      if ( v3 >= 0 )
      {
        v5 = PKEY_ItemNameDisplay;
        v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v6, (__int128 *)&v5, a2);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v6);
  }
  return (unsigned int)v3;
}
