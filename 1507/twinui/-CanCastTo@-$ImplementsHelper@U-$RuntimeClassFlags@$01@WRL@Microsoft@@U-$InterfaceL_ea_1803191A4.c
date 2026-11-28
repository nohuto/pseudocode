/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803191A4
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031CB50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$Ch_ea_18031CB50.c)
 *     CTileCacheTickle_CreateInstance @ 0x180321788 (CTileCacheTickle_CreateInstance.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801294B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UITileCac.c)
 *     ?CanCastTo@?$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180319070 (-CanCastTo@-$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheTickle,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  _QWORD *v8; // r8

  if ( *(_DWORD *)a2 == 1104981642
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_41dcae8a_f508_4ed7_813e_31faed2c4073.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_41dcae8a_f508_4ed7_813e_31faed2c4073.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_41dcae8a_f508_4ed7_813e_31faed2c4073.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  v6 = a1 + 8;
  if ( *(_DWORD *)a2 == -1548488239
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6.Data4[4] )
  {
    *a3 = v6;
LABEL_11:
    result = 0LL;
    goto LABEL_18;
  }
  if ( *(_DWORD *)a2 == 1303536520
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b.Data4[4] )
  {
    *a3 = v6 + 8;
    goto LABEL_11;
  }
  result = 2147500034LL;
LABEL_18:
  if ( (int)result < 0 )
  {
    v7 = a1 + 176;
    result = Microsoft::WRL::ChainInterfaces<ITileCacheTickle,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
               a1 + 176,
               (const GUID *)a2);
    if ( (int)result < 0 )
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
               v7 + 8,
               (_DWORD *)a2,
               v8);
  }
  return result;
}
