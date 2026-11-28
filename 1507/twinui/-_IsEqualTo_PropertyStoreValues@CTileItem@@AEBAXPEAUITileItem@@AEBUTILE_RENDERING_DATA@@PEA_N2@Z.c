/*
 * XREFs of ?_IsEqualTo_PropertyStoreValues@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z @ 0x1803336D4
 * Callers:
 *     ?DetermineTileSimilarity@CTileItem@@UEAA?AW4TILE_SIMILARITY@@PEAUITileItem@@@Z @ 0x1803317F0 (-DetermineTileSimilarity@CTileItem@@UEAA-AW4TILE_SIMILARITY@@PEAUITileItem@@@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetThumbnailCacheIdFromShellItem@TileUtils@@YAJPEAUIShellItem@@PEA_K@Z @ 0x180323E24 (-GetThumbnailCacheIdFromShellItem@TileUtils@@YAJPEAUIShellItem@@PEA_K@Z.c)
 *     ?GetPropertyStoreForTile@CTileItem@@UEBAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z @ 0x180332040 (-GetPropertyStoreForTile@CTileItem@@UEBAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@PEAPEAUI.c)
 *     ?s_ComparePropertyStoreStringValues@CTileItem@@CA_NAEBVCPropertyStoreHelper@@0AEBU_tagpropertykey@@@Z @ 0x180333D70 (-s_ComparePropertyStoreStringValues@CTileItem@@CA_NAEBVCPropertyStoreHelper@@0AEBU_tagpropertyke.c)
 */

void __fastcall CTileItem::_IsEqualTo_PropertyStoreValues(
        CTileItem *this,
        struct ITileItem *a2,
        TileUtils **a3,
        bool *a4,
        bool *a5)
{
  bool *v5; // r15
  unsigned __int64 *v10; // r8
  bool v11; // bl
  int v12; // edi
  bool v13; // al
  TileUtils *v14; // rcx
  unsigned __int64 *v15; // r8
  struct IShellItem v16; // [rsp+30h] [rbp-10h] BYREF
  IShellItem v17; // [rsp+38h] [rbp-8h] BYREF
  struct IPropertyStore *v18; // [rsp+88h] [rbp+48h] BYREF

  v5 = a5;
  *a4 = 0;
  *v5 = 0;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v18, 0LL);
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&a5, 0LL);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v18);
  if ( (int)CTileItem::GetPropertyStoreForTile(this, &stru_1806916A0, 5u, 8u, &v18) >= 0 )
  {
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&a5);
    if ( (*(int (__fastcall **)(struct ITileItem *, const struct _tagpropertykey *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1806916A0,
           5LL) >= 0 )
    {
      v11 = 1;
      v12 = 0;
      v13 = 1;
      do
      {
        if ( (unsigned __int64)v12 >= 5 )
          break;
        v13 = CTileItem::s_ComparePropertyStoreStringValues(
                (const struct CPropertyStoreHelper *)&v18,
                (const struct CPropertyStoreHelper *)&a5,
                &stru_1806916A0 + v12++);
      }
      while ( v13 );
      if ( v13 )
      {
        v14 = (TileUtils *)*((_QWORD *)this + 6);
        *v5 = 1;
        if ( (int)TileUtils::GetThumbnailCacheIdFromShellItem(v14, (LARGE_INTEGER *)&v17, v10) < 0
          || (int)TileUtils::GetThumbnailCacheIdFromShellItem(a3[3], (LARGE_INTEGER *)&v16, v15) < 0
          || v17.lpVtbl != v16.lpVtbl )
        {
          v11 = 0;
        }
        *a4 = v11;
      }
    }
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&a5);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v18);
}
