/*
 * XREFs of ??$Make@VCTileCacheStartViewWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheStartViewWriter@@@12@XZ @ 0x1803182D0
 * Callers:
 *     ?Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B620 (-Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheStartViewRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180318508 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheStartViewRWBase@@VNil@Detai.c)
 *     ?Release@CTileCacheStartViewWriter@@UEAAKXZ @ 0x18031CF60 (-Release@CTileCacheStartViewWriter@@UEAAKXZ.c)
 */

CTileCacheStartViewWriter **__fastcall Microsoft::WRL::Details::Make<CTileCacheStartViewWriter>(
        CTileCacheStartViewWriter **a1)
{
  CTileCacheStartViewWriter *v2; // rax
  CTileCacheStartViewWriter *v3; // rbx

  *a1 = 0LL;
  v2 = (CTileCacheStartViewWriter *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x20uLL);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheStartViewRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheStartViewRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    *(_QWORD *)v3 = &CTileCacheStartViewWriter::`vftable';
    if ( *a1 )
      CTileCacheStartViewWriter::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
