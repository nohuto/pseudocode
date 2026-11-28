/*
 * XREFs of CTileCacheTickle_CreateInstance @ 0x180321788
 * Callers:
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PerformReorder@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C520 (-PerformReorder@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z @ 0x18031F3B4 (-_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheStartView@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E4170 (-Release@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces@UITile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileCacheTickle@@QEAA@XZ @ 0x1803186C4 (--0CTileCacheTickle@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803191A4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803191A4.c)
 *     ?Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B9C0 (-Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CAC.c)
 */

__int64 __fastcall CTileCacheTickle_CreateInstance(
        int a1,
        unsigned int a2,
        int a3,
        const WCHAR *a4,
        int a5,
        struct ITileCache *a6,
        GUID *rguid1,
        CTileCacheTickle **a8)
{
  CTileCacheTickle *v12; // rdi
  void *v13; // rax
  volatile int *v14; // rdx
  int CanCastTo; // ebp
  __int64 v16; // rcx

  v12 = 0LL;
  *a8 = 0LL;
  v13 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 && (memset(v13, 0, 0xF8uLL), (v12 = CTileCacheTickle::CTileCacheTickle((CTileCacheTickle *)v13)) != 0LL) )
  {
    CanCastTo = CTileCacheTickle::Initialize((__int64)v12, a1, a2, a3, a4, a5, a6);
    if ( CanCastTo >= 0 )
    {
      *a8 = 0LL;
      if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a8 = v12;
        (*(void (__fastcall **)(CTileCacheTickle *))(*(_QWORD *)v12 + 8LL))(v12);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheTickle,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                      (__int64)v12,
                      v16,
                      a8);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(CTileCacheTickle *))(*(_QWORD *)*a8 + 8LL))(*a8);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheStartView,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v12,
      v14);
  return (unsigned int)CanCastTo;
}
