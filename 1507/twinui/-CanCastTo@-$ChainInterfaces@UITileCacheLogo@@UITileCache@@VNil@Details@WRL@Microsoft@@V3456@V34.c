/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129468
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801293EC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCTileCac.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( (*a2 != 182075419
     || a2[1] != *(_DWORD *)&GUID_0ada401b_b4fd_46d5_a360_1d561abc1043.Data2
     || a2[2] != *(_DWORD *)GUID_0ada401b_b4fd_46d5_a360_1d561abc1043.Data4
     || a2[3] != *(_DWORD *)&GUID_0ada401b_b4fd_46d5_a360_1d561abc1043.Data4[4])
    && (*a2 != 1220357374
     || a2[1] != *(_DWORD *)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6.Data2
     || a2[2] != *(_DWORD *)GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6.Data4
     || a2[3] != *(_DWORD *)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6.Data4[4]) )
  {
    return 2147500034LL;
  }
  *a3 = a1;
  return 0LL;
}
