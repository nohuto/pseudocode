/*
 * XREFs of ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC
 * Callers:
 *     ?DetermineTileSimilarity@CTileItem@@UEAA?AW4TILE_SIMILARITY@@PEAUITileItem@@@Z @ 0x1803317F0 (-DetermineTileSimilarity@CTileItem@@UEAA-AW4TILE_SIMILARITY@@PEAUITileItem@@@Z.c)
 *     ?GetRawTileRenderingData@CTileItem@@UEAAJPEAUTILE_RENDERING_DATA@@@Z @ 0x180332110 (-GetRawTileRenderingData@CTileItem@@UEAAJPEAUTILE_RENDERING_DATA@@@Z.c)
 *     ?_DelayInitIfNecessary@CTileItem@@AEAAJXZ @ 0x180332814 (-_DelayInitIfNecessary@CTileItem@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 *     ?_GetPropertyStore@CTileItem@@AEBAJPEAPEAUIPropertyStore@@@Z @ 0x180332834 (-_GetPropertyStore@CTileItem@@AEBAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332E24 (-_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_InitializeDisplayName@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332FA0 (-_InitializeDisplayName@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_InitializeZoomTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803334F0 (-_InitializeZoomTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_ReadAllAppsViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803338D8 (-_ReadAllAppsViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180333B8C (-_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 */

__int64 __fastcall CTileItem::_Initialize(CTileItem *this)
{
  int As; // ebx
  _WORD *v3; // rax
  int StartViewTileProperties; // eax
  int v5; // eax
  PROPERTYKEY v7; // [rsp+20h] [rbp-20h] BYREF
  struct IPropertyStore *v8; // [rsp+60h] [rbp+20h] BYREF
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF

  *((_BYTE *)this + 353) = 1;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v8, 0LL);
  v9 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>((_QWORD *)this + 2, &v9) < 0 )
  {
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v8);
    As = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IPropertyStore **))this + 2))(
           *((_QWORD *)this + 2),
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v8);
    if ( As < 0 )
      goto LABEL_21;
    v3 = (_WORD *)*((_QWORD *)this + 3);
    if ( !v3 || !*v3 )
    {
      v7 = PKEY_AppUserModel_ID;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
      *((_QWORD *)this + 4) = -1LL;
      *((_QWORD *)this + 5) = -1LL;
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
             (__int64 *)&v8,
             (__int128 *)&v7,
             (PWSTR *)this + 3);
    }
  }
  else
  {
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v8);
    As = CTileItem::_GetPropertyStore(this, &v8);
    if ( As == -2147467259 )
      As = 0;
  }
  if ( As >= 0 )
  {
    if ( *((_DWORD *)this + 84) )
    {
      v5 = CTileItem::_InitializeZoomTile(this, (const struct CPropertyStoreHelper *)&v8);
      goto LABEL_20;
    }
    if ( *((_DWORD *)this + 85) == 4 )
    {
      As = CTileItem::_ReadAllAppsViewTileProperties(this, (const struct CPropertyStoreHelper *)&v8);
      if ( As >= 0 )
        *(_WORD *)((char *)this + 361) = 257;
    }
    else
    {
      if ( *((_BYTE *)this + 355) )
        StartViewTileProperties = CTileItem::_ReadStartViewTileProperties(
                                    this,
                                    (const struct CPropertyStoreHelper *)&v8);
      else
        StartViewTileProperties = CTileItem::_InitializeClassicTile(this, (const struct CPropertyStoreHelper *)&v8);
      As = StartViewTileProperties;
    }
    if ( As >= 0 )
    {
      v5 = CTileItem::_InitializeDisplayName(this, (const struct CPropertyStoreHelper *)&v8);
LABEL_20:
      As = v5;
    }
  }
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v8);
  return (unsigned int)As;
}
