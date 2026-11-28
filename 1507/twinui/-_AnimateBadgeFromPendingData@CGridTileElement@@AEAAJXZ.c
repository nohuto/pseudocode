/*
 * XREFs of ?_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803484F0
 * Callers:
 *     ?StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z @ 0x180347C10 (-StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?_ShouldBadgePlateBeOn@CGridTileElement@@EEAA_NW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x180348BA0 (-_ShouldBadgePlateBeOn@CGridTileElement@@EEAA_NW4TILE_BADGE_FORCE_PLATE@@@Z.c)
 *     ?_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_METRICS@@@Z @ 0x18034C8D8 (-_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_MET.c)
 *     ?_UpdateAutomationProperties@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18034CCE0 (-_UpdateAutomationProperties@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_N@Z @ 0x180355DBC (-UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 */

__int64 __fastcall CGridTileElement::_AnimateBadgeFromPendingData(CGridTileElement *this)
{
  struct ITileRenderingData *v1; // rbx
  CTileElement *v3; // rcx
  int TraitsFromTileData; // edi
  char ShouldBadgePlateBeOn; // al
  struct ITileRenderingData *v7; // [rsp+30h] [rbp-89h] BYREF
  __int128 v8; // [rsp+38h] [rbp-81h] BYREF
  int v9; // [rsp+48h] [rbp-71h]
  int v10; // [rsp+50h] [rbp-69h]
  int v11; // [rsp+54h] [rbp-65h]
  int v12; // [rsp+58h] [rbp-61h]
  int v13; // [rsp+5Ch] [rbp-5Dh]
  int v14; // [rsp+60h] [rbp-59h]
  int v15; // [rsp+64h] [rbp-55h]
  _BYTE v16[128]; // [rsp+70h] [rbp-49h] BYREF

  v7 = (struct ITileRenderingData *)*((_QWORD *)this + 97);
  v1 = v7;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
  v9 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v8 = 0LL;
  v11 = 0xFFFFFF;
  v12 = 0xFFFFFF;
  v10 = 100;
  TraitsFromTileData = TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v1, (struct TILE_COMMON_TRAITS *)&v8);
  if ( TraitsFromTileData >= 0 )
  {
    TraitsFromTileData = CTileElement::_GetTileMetrics(
                           v3,
                           v1,
                           (const struct TILE_COMMON_TRAITS *)&v8,
                           (struct TILE_METRICS *)v16);
    if ( TraitsFromTileData >= 0 )
    {
      ShouldBadgePlateBeOn = CGridTileElement::_ShouldBadgePlateBeOn(this);
      TraitsFromTileData = CTileBrandingElement::UpdateBadge(
                             *((CTileBrandingElement **)this + 54),
                             v1,
                             (const struct TILE_METRICS *)v16,
                             (const struct TILE_COMMON_TRAITS *)&v8,
                             ShouldBadgePlateBeOn);
      if ( TraitsFromTileData >= 0 )
      {
        TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)v1 + 144LL))(
                               v1,
                               (char *)this + 784);
        if ( TraitsFromTileData >= 0 )
          TraitsFromTileData = CTileElement::_UpdateAutomationProperties(this, (const struct TILE_COMMON_TRAITS *)&v8);
      }
    }
  }
  TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)TraitsFromTileData;
}
