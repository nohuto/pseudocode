/*
 * XREFs of ??$Make@VCTileCacheStartViewReader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheStartViewReader@@@12@XZ @ 0x18031825C
 * Callers:
 *     ?Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B620 (-Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheStartViewRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180318508 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheStartViewRWBase@@VNil@Detai.c)
 *     ?Release@CTileCacheStartViewReader@@UEAAKXZ @ 0x18031CE90 (-Release@CTileCacheStartViewReader@@UEAAKXZ.c)
 */

CTileCacheStartViewReader **__fastcall Microsoft::WRL::Details::Make<CTileCacheStartViewReader>(
        CTileCacheStartViewReader **a1)
{
  CTileCacheStartViewReader *v2; // rax
  CTileCacheStartViewReader *v3; // rbx

  *a1 = 0LL;
  v2 = (CTileCacheStartViewReader *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x20uLL);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheStartViewRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheStartViewRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    *(_QWORD *)v3 = &CTileCacheStartViewReader::`vftable';
    if ( *a1 )
      CTileCacheStartViewReader::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
