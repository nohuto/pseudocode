/*
 * XREFs of ?_CacheNewBadge@CTileNotificationMonitor@@AEAAJPEAUITileItem@@PEBGW4TILE_BADGE_TYPE@@IU_FILETIME@@I@Z @ 0x18032EFA0
 * Callers:
 *     ?_ProcessBadgeNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@PEAUIStream@@@Z @ 0x1803302A0 (-_ProcessBadgeNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@PEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileCacheMinimalEntryFlagsFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180324098 (-TileCacheMinimalEntryFlagsFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_DUI_T.c)
 */

__int64 __fastcall CTileNotificationMonitor::_CacheNewBadge(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  __int64 v10; // rbx
  int v11; // esi
  __int64 (__fastcall *v12)(__int64, const GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdi
  unsigned int v15; // eax
  int v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v21 = a1;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v19);
  v10 = 0LL;
  v19 = 0LL;
  v11 = -2147418113;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v12 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v13 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              (__int64)CTileCacheManager::s_pCacheManager,
              &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
              &v19);
    else
      v13 = v12((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v19);
    v10 = v19;
    v11 = v13;
  }
  if ( v11 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
  {
    v20[0] = 0LL;
    v14 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, v20);
    if ( v11 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20[0] + 80LL))(v20[0], a3, &v21) >= 0 )
      {
LABEL_15:
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v20[0] + 304LL))(
                v20[0],
                (unsigned int)v21,
                a4,
                a5,
                a6,
                a7);
        goto LABEL_16;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 144LL))(a2, &v17);
      if ( v11 >= 0 )
      {
        if ( v17 == 2 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 160LL))(a2, &v18);
          if ( v11 < 0 )
            goto LABEL_16;
          v15 = TileUtils::TileCacheMinimalEntryFlagsFromTileSize(2, v18);
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v20[0] + 144LL))(
                  v20[0],
                  a3,
                  v15,
                  &v21);
        }
        if ( v11 >= 0 )
          goto LABEL_15;
      }
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  }
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v19);
  return (unsigned int)v11;
}
