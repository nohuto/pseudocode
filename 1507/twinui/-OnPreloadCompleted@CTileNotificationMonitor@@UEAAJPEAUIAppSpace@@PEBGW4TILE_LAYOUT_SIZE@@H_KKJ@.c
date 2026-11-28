/*
 * XREFs of ?OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@Z @ 0x18032E170
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsAppSpaceAlreadyCachedInDefaultCache@TileUtils@@YA_NPEBGW4TILE_LAYOUT_SIZE@@@Z @ 0x180323F30 (-IsAppSpaceAlreadyCachedInDefaultCache@TileUtils@@YA_NPEBGW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_CopyBitmapIntoDefaultCache@@YAJPEAUITileCacheStartView@@IPEAUISharedBitmap@@W4TILE_LAYOUT_SIZE@@UtagSIZE@@K_KPEAUIAppSpace@@@Z @ 0x18032F8D4 (-_CopyBitmapIntoDefaultCache@@YAJPEAUITileCacheStartView@@IPEAUISharedBitmap@@W4TILE_LAYOUT_SIZE.c)
 *     ?_ExtractSharedBitmapFromIAppSpace@@YAJPEAUIAppSpace@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@PEAUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x18032FC30 (-_ExtractSharedBitmapFromIAppSpace@@YAJPEAUIAppSpace@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@.c)
 *     ?_GetDefaultCacheEntry@@YAJPEAUITileCacheStartView@@PEBGW4TILE_LAYOUT_SIZE@@PEAI@Z @ 0x180330048 (-_GetDefaultCacheEntry@@YAJPEAUITileCacheStartView@@PEBGW4TILE_LAYOUT_SIZE@@PEAI@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::OnPreloadCompleted(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8)
{
  int DefaultCacheEntry; // esi
  __int64 (__fastcall *v13)(__int64, const GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rdi
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF

  DefaultCacheEntry = 0;
  if ( a8 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
      Template_zqq(a1, &Tile_OnAppSpaceLoadFailure, a3, 0, a8);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_zq(a1, &Tile_OnAppSpaceLoadSuccess, a3, 0);
    if ( !TileUtils::IsAppSpaceAlreadyCachedInDefaultCache((__int64)a3, a4) )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      DefaultCacheEntry = _ExtractSharedBitmapFromIAppSpace(a2, a4, *(unsigned int *)(a1 + 56), &v19, &v18);
      if ( DefaultCacheEntry >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v20);
        v20 = 0LL;
        DefaultCacheEntry = -2147418113;
        if ( CTileCacheManager::s_pCacheManager )
        {
          v13 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
          if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
            v14 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)CTileCacheManager::s_pCacheManager,
                    &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
                    &v20);
          else
            v14 = v13((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v20);
          DefaultCacheEntry = v14;
        }
        if ( DefaultCacheEntry >= 0 )
        {
          v17 = 0LL;
          v15 = v20;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          DefaultCacheEntry = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 64LL))(v15, &v17);
          if ( DefaultCacheEntry >= 0 )
          {
            DefaultCacheEntry = _GetDefaultCacheEntry(v17, a3, a4, &a8);
            if ( DefaultCacheEntry >= 0 )
              DefaultCacheEntry = _CopyBitmapIntoDefaultCache(v17, (unsigned int)a8, v18, a4, v19, a7, a6, a2);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    }
  }
  (*(void (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)(a1 + 40) + 56LL))(*(_QWORD *)(a1 + 40), a3);
  return (unsigned int)DefaultCacheEntry;
}
