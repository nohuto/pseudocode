/*
 * XREFs of ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180553334
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18033ACBC (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18033B024 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x18033CAD0 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetAppDisplayNameFromAppId(PCWSTR pszItem, LARGE_INTEGER *a2)
{
  int v3; // esi
  PROPERTYKEY v5; // [rsp+30h] [rbp-20h] BYREF
  __int64 v6; // [rsp+78h] [rbp+28h] BYREF
  void *ppv; // [rsp+80h] [rbp+30h] BYREF

  a2->QuadPart = 0LL;
  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v3 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v6, 0LL);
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
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v6);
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
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v6);
  }
  return (unsigned int)v3;
}
