/*
 * XREFs of ?s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4TILE_THEME_SELECTOR@@W4TILE_DUI_TEMPLATE@@PEAUILauncherTilePropertyCache@@PEAPEAUITileItem@@@Z @ 0x180333E64
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?PreCacheDefaultTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327540 (-PreCacheDefaultTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??4?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCache@@@Z @ 0x180130998 (--4-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileItem@@QEAA@XZ @ 0x180331120 (--0CTileItem@@QEAA@XZ.c)
 *     ?GetPropertyStoreForTile@CTileItem@@UEBAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z @ 0x180332040 (-GetPropertyStoreForTile@CTileItem@@UEBAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@PEAPEAUI.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180332490 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ?_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x18033311C (-_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_InitializeMinimalDataFromCache@CTileItem@@AEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180333434 (-_InitializeMinimalDataFromCache@CTileItem@@AEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 */

__int64 __fastcall CTileItem::s_CreateInstance(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64),
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        struct ILauncherTilePropertyCache *a8,
        struct IPropertyStore *a9)
{
  struct IPropertyStore *v9; // r15
  __int64 v14; // rbx
  CTileItem *v15; // rax
  volatile int *v16; // rdx
  CTileItem *v17; // rax
  int PropertyStoreForTile; // r14d
  unsigned int v19; // edi
  const GUID *v20; // rcx

  v9 = a9;
  v14 = 0LL;
  a9->lpVtbl = 0LL;
  v15 = (CTileItem *)operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v15 && (v17 = CTileItem::CTileItem(v15), (v14 = (__int64)v17) != 0) )
  {
    *((_DWORD *)v17 + 84) = a5;
    *((_DWORD *)v17 + 29) = a3;
    *((_DWORD *)v17 + 30) = a4;
    *((_DWORD *)v17 + 31) = a6;
    *((_DWORD *)v17 + 85) = a7;
    Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::operator=((__int64 *)v17 + 47, (volatile int *)a8);
    if ( a1 )
    {
      PropertyStoreForTile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               v14 + 24,
                               a1,
                               0xFFFFFFFFFFFFFFFFuLL);
      if ( PropertyStoreForTile < 0 )
        goto LABEL_22;
    }
    else
    {
      *(_BYTE *)(v14 + 352) = 1;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(v14 + 16), v16);
    PropertyStoreForTile = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, v14 + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v14 + 48));
    (**a2)(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v14 + 48);
    if ( PropertyStoreForTile >= 0 )
    {
      if ( !*(_BYTE *)(v14 + 352) )
        PropertyStoreForTile = CTileItem::_InitializeMinimalDataFromCache((CTileItem *)v14, a8);
      if ( PropertyStoreForTile < 0 || *(_BYTE *)(v14 + 352) )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&a9, 0LL);
        v19 = *(_BYTE *)(v14 + 352) == 0 ? 8 : 0;
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&a9);
        PropertyStoreForTile = CTileItem::GetPropertyStoreForTile((CTileItem *)v14, &stru_180691760, 7u, v19, &a9);
        if ( (int)(PropertyStoreForTile + 0x80000000) < 0 || PropertyStoreForTile == -2147467259 )
          PropertyStoreForTile = CTileItem::_InitializeMinimalData(
                                   (CTileItem *)v14,
                                   (const struct CPropertyStoreHelper *)&a9);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&a9);
      }
      if ( PropertyStoreForTile >= 0 )
      {
        v9->lpVtbl = 0LL;
        if ( InlineIsEqualGUID(&GUID_5c293329_7422_14b4_0d61_562d3bb1d25e, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          v9->lpVtbl = (struct IPropertyStoreVtbl *)v14;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
          PropertyStoreForTile = 0;
        }
        else if ( InlineIsEqualGUID(v20, v20) )
        {
          v9->lpVtbl = (struct IPropertyStoreVtbl *)v14;
          PropertyStoreForTile = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        }
        else
        {
          PropertyStoreForTile = -2147467262;
        }
      }
    }
  }
  else
  {
    PropertyStoreForTile = -2147024882;
  }
LABEL_22:
  if ( v14 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v14,
      v16);
  return (unsigned int)PropertyStoreForTile;
}
