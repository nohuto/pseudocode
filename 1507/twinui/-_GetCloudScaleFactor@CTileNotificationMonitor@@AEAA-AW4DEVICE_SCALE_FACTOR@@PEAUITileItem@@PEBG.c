/*
 * XREFs of ?_GetCloudScaleFactor@CTileNotificationMonitor@@AEAA?AW4DEVICE_SCALE_FACTOR@@PEAUITileItem@@PEBGI@Z @ 0x18032FD38
 * Callers:
 *     ?_ProcessTileNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@1PEAUIStream@@@Z @ 0x180330838 (-_ProcessTileNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@1PEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4 (-TileCacheValueFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::_GetCloudScaleFactor(
        CTileNotificationMonitor *this,
        struct ITileItem *a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(__int64, const GUID *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rdi
  unsigned int v10; // r14d
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  int v15; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned int v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-10h] BYREF
  CTileNotificationMonitor *v21; // [rsp+80h] [rbp+30h] BYREF
  int v22; // [rsp+88h] [rbp+38h] BYREF

  v21 = this;
  v6 = 0;
  if ( (*(int (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)a2 + 160LL))(a2, &v15) >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v19);
    v19 = 0LL;
    if ( CTileCacheManager::s_pCacheManager )
    {
      v7 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
      v8 = v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
         ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             (__int64)CTileCacheManager::s_pCacheManager,
             &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
             &v19)
         : v7((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v19);
      if ( v8 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) )
      {
        v9 = v19;
        v22 = 0;
        LODWORD(v21) = 0;
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, &v18) < 0
          || (*(int (__fastcall **)(__int64, const unsigned __int16 *, CTileNotificationMonitor **))(*(_QWORD *)v18 + 80LL))(
               v18,
               a3,
               &v21) < 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          v12 = v19;
          v20[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 56LL))(v12, v20) >= 0
            && (*(int (__fastcall **)(__int64, const unsigned __int16 *, CTileNotificationMonitor **))(*(_QWORD *)v20[0] + 80LL))(
                 v20[0],
                 a3,
                 &v21) >= 0
            && (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v20[0] + 248LL))(
                 v20[0],
                 (unsigned int)v21,
                 &v22) >= 0
            && v22 == a4
            && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v20[0] + 152LL))(
                 v20[0],
                 (unsigned int)v21,
                 &v17) >= 0 )
          {
            v13 = TileUtils::TileCacheValueFromTileSize(v15);
            if ( (v17 & v13) == v13
              && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v20[0] + 168LL))(
                   v20[0],
                   (unsigned int)v21,
                   &v16) >= 0 )
            {
              v6 = v16;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
        }
        else
        {
          v10 = 0;
          while ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v18 + 224LL))(
                    v18,
                    (unsigned int)v21,
                    v10,
                    &v22) < 0
               || v22 != a4 )
          {
            if ( ++v10 >= 5 )
              goto LABEL_28;
          }
          if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v18 + 152LL))(
                 v18,
                 (unsigned int)v21,
                 &v16) >= 0 )
          {
            v11 = TileUtils::TileCacheValueFromTileSize(v15);
            if ( (v16 & v11) == v11
              && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v18 + 168LL))(
                   v18,
                   (unsigned int)v21,
                   v10,
                   &v17) >= 0 )
            {
              v6 = v17;
            }
          }
        }
LABEL_28:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
    }
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v19);
  }
  return v6;
}
