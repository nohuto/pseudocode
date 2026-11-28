/*
 * XREFs of ??$Make@VCTileCacheLogoWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheLogoWriter@@@12@XZ @ 0x180134C2C
 * Callers:
 *     ?Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x1800FFAA0 (-Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE.c)
 * Callees:
 *     ?Release@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100780 (-Release@CTileCacheLogoWriter@@UEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheLogoRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180136664 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheLogoRWBase@@VNil@Details@23.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

RTL_SRWLOCK **__fastcall Microsoft::WRL::Details::Make<CTileCacheLogoWriter>(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rbx

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x20uLL);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheLogoRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheLogoRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    v3->Ptr = &CTileCacheLogoWriter::`vftable';
    if ( *a1 )
      CTileCacheLogoWriter::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
