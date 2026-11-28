/*
 * XREFs of ??$Make@VCTileCacheTickleReader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheTickleReader@@@12@XZ @ 0x180318344
 * Callers:
 *     ?Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B9C0 (-Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CAC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18031857C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details@.c)
 *     ?Release@CTileCacheTickleReader@@UEAAKXZ @ 0x18031D040 (-Release@CTileCacheTickleReader@@UEAAKXZ.c)
 */

CTileCacheTickleReader **__fastcall Microsoft::WRL::Details::Make<CTileCacheTickleReader>(CTileCacheTickleReader **a1)
{
  CTileCacheTickleReader *v2; // rax
  CTileCacheTickleReader *v3; // rbx

  *a1 = 0LL;
  v2 = (CTileCacheTickleReader *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x30uLL);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheTickleRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheTickleRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    *(_QWORD *)v3 = &CTileCacheTickleReader::`vftable';
    if ( *a1 )
      CTileCacheTickleReader::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
