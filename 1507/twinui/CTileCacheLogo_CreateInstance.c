/*
 * XREFs of CTileCacheLogo_CreateInstance @ 0x18013437C
 * Callers:
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PerformReorder@CTileCacheLogo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C2C0 (-PerformReorder@CTileCacheLogo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheStartView@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E4170 (-Release@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces@UITile.c)
 *     ?Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x1800FFAA0 (-Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE.c)
 *     ??0CTileCacheLogo@@QEAA@XZ @ 0x1800FFC84 (--0CTileCacheLogo@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801293EC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCTileCac.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTileCacheLogo_CreateInstance(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        GUID *rguid1,
        CTileCacheLogo **a8)
{
  CTileCacheLogo *v12; // rdi
  void *v13; // rax
  volatile int *v14; // rdx
  int CanCastTo; // ebp
  _DWORD *v16; // rcx

  v12 = 0LL;
  *a8 = 0LL;
  v13 = operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 && (memset(v13, 0, 0xF0uLL), (v12 = CTileCacheLogo::CTileCacheLogo((CTileCacheLogo *)v13)) != 0LL) )
  {
    CanCastTo = CTileCacheLogo::Initialize((__int64)v12, a1, a2, a3, a4, 0, a6);
    if ( CanCastTo >= 0 )
    {
      *a8 = 0LL;
      if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a8 = v12;
        (*(void (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v12 + 8LL))(v12);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                      (__int64)v12,
                      v16,
                      a8);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)*a8 + 8LL))(*a8);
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
