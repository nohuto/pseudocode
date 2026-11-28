/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801293EC
 * Callers:
 *     CTileCacheLogo_CreateInstance @ 0x18013437C (CTileCacheLogo_CreateInstance.c)
 * Callees:
 *     ?CanCastTo@?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129468 (-CanCastTo@-$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V34.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  if ( *a2 == 1104981642
    && a2[1] == *(_DWORD *)&GUID_41dcae8a_f508_4ed7_813e_31faed2c4073.Data2
    && a2[2] == *(_DWORD *)GUID_41dcae8a_f508_4ed7_813e_31faed2c4073.Data4
    && a2[3] == *(_DWORD *)&GUID_41dcae8a_f508_4ed7_813e_31faed2c4073.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  v4 = a1 + 8;
  if ( *a2 == -1548488239
    && a2[1] == *(_DWORD *)&GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6.Data2
    && a2[2] == *(_DWORD *)GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6.Data4
    && a2[3] == *(_DWORD *)&GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6.Data4[4] )
  {
    *a3 = v4;
  }
  else
  {
    if ( *a2 != 1303536520
      || a2[1] != *(_DWORD *)&GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b.Data2
      || a2[2] != *(_DWORD *)GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b.Data4
      || a2[3] != *(_DWORD *)&GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b.Data4[4] )
    {
      result = 2147500034LL;
      goto LABEL_5;
    }
    *a3 = v4 + 8;
  }
  result = 0LL;
LABEL_5:
  if ( (int)result < 0 )
  {
    result = Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(a1 + 176);
    if ( (int)result < 0 )
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
               v7 + 8,
               v6);
  }
  return result;
}
