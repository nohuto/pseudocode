/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180319070
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803191A4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803191A4.c)
 *     ?GetReader@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031AF20 (-GetReader@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWriter@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031B480 (-GetWriter@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCTileCacheTickleRWBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031CC80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCTileCacheTickleRWBase@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::ChainInterfaces<ITileCacheTickle,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_6b8af934_2213_4855_9203_6559866941ca);
  v6 = 0;
  if ( IsEqualGUID || InlineIsEqualGUID(v3, &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6) )
    *v4 = v5;
  else
    return (unsigned int)-2147467262;
  return v6;
}
