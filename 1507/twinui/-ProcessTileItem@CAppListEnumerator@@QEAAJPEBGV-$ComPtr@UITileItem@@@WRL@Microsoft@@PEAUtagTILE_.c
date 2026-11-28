/*
 * XREFs of ?ProcessTileItem@CAppListEnumerator@@QEAAJPEBGV?$ComPtr@UITileItem@@@WRL@Microsoft@@PEAUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18032E5FC
 * Callers:
 *     ?Enum@CAppListEnumerator@@QEAAHHV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032CEE4 (-Enum@CAppListEnumerator@@QEAAHHV-$ComPtr@UITileItem@@@WRL@Microsoft@@@Z.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4 (-TileCacheValueFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z.c)
 */

__int64 __fastcall CAppListEnumerator::ProcessTileItem(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v7; // r15
  __int64 v8; // r13
  bool v9; // zf
  char v10; // r14
  __int64 (__fastcall *v11)(__int64, const GUID *, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r15
  unsigned int i; // r14d
  int v16; // r13d
  __int64 (__fastcall *v17)(__int64, const GUID *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdi
  int v20; // r14d
  __int64 v22; // [rsp+20h] [rbp-40h] BYREF
  __int64 v23; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+30h] [rbp-30h] BYREF
  int v25; // [rsp+34h] [rbp-2Ch] BYREF
  int v26; // [rsp+38h] [rbp-28h] BYREF
  int v27; // [rsp+3Ch] [rbp-24h] BYREF
  FILETIME FileTime1; // [rsp+40h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-18h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  __int64 v31; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+48h] BYREF
  int v33; // [rsp+B8h] [rbp+58h] BYREF

  v32 = a2;
  v31 = a1;
  *(_QWORD *)a4 = a2;
  *(_DWORD *)(a4 + 32) = 0;
  v4 = a4 + 28;
  *(_DWORD *)(a4 + 28) = 0;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v7 = a2;
  *(_DWORD *)(a4 + 24) = 0;
  v8 = a1;
  v9 = (*(_BYTE *)(a1 + 64) & 2) == 0;
  v30 = a4 + 28;
  if ( !v9 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 160LL))(*a3, &v25) >= 0 )
  {
    v10 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 912LL))(*a3) )
    {
      v23 = 0LL;
      *(_DWORD *)(a4 + 32) = 1;
      Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v23);
      v23 = 0LL;
      if ( CTileCacheManager::s_pCacheManager )
      {
        v11 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
        v12 = v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
            ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                (__int64)CTileCacheManager::s_pCacheManager,
                &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
                &v23)
            : v11((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v23);
        if ( v12 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23) )
        {
          v22 = 0LL;
          v13 = v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 88LL))(v13, &v22) >= 0
            && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v22 + 80LL))(v22, v7, &v24) >= 0 )
          {
            v14 = 0LL;
            LOBYTE(v33) = 1;
            for ( i = 0; i < 5; ++i )
            {
              v16 = TileUtils::TileCacheValueFromTileSize(v25);
              if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v22 + 320LL))(v22, v24, i, &v26) >= 0
                && (v16 & v26) != 0 )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                if ( ((*(int (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)v22 + 256LL))(
                        v22,
                        v24,
                        i,
                        &FileTime1) < 0
                   || CompareFileTime(&FileTime1, &SystemTimeAsFileTime) == 1)
                  && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v22 + 240LL))(v22, v24, i, &v27) >= 0 )
                {
                  *(_DWORD *)(a4 + 4 * v14 + 8) = v27;
                  v14 = (unsigned int)(v14 + 1);
                }
              }
            }
            v10 = v33;
            v7 = v32;
            v8 = v31;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        }
      }
      Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v23);
    }
    if ( !*(_DWORD *)(a4 + 32) || !v10 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v22);
      v22 = 0LL;
      if ( CTileCacheManager::s_pCacheManager )
      {
        v17 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
        v18 = v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
            ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                (__int64)CTileCacheManager::s_pCacheManager,
                &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
                &v22)
            : v17((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v22);
        if ( v18 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22) )
        {
          v23 = 0LL;
          v19 = v22;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 56LL))(v19, &v23) >= 0
            && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v23 + 80LL))(v23, v7, &v32) >= 0 )
          {
            v20 = TileUtils::TileCacheValueFromTileSize(v25);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 328LL))(
                   v23,
                   (unsigned int)v32,
                   &v31) >= 0
              && (v20 & (unsigned int)v31) != 0 )
            {
              GetSystemTimeAsFileTime(&FileTime1);
              if ( ((*(int (__fastcall **)(__int64, _QWORD, _FILETIME *))(*(_QWORD *)v23 + 280LL))(
                      v23,
                      (unsigned int)v32,
                      &SystemTimeAsFileTime) < 0
                 || CompareFileTime(&SystemTimeAsFileTime, &FileTime1) == 1)
                && (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v23 + 264LL))(
                     v23,
                     (unsigned int)v32,
                     &v33) >= 0 )
              {
                *(_DWORD *)(a4 + 8) = v33;
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
      }
      Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v22);
    }
    v4 = v30;
  }
  if ( (*(_BYTE *)(v8 + 64) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*a3 + 328LL))(*a3, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return 0LL;
}
