/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E41F0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154900 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$Ch_ea_180154900.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154910 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$Ch_ea_180154910.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154920 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$Ch_ea_180154920.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154930 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$Ch_ea_180154930.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801294B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UITileCac.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  int CanCastTo; // esi

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( *v5 == 1104981642
    && v5[1] == *(_DWORD *)&GUID_41dcae8a_f508_4ed7_813e_31faed2c4073.Data2
    && v5[2] == *(_DWORD *)GUID_41dcae8a_f508_4ed7_813e_31faed2c4073.Data4
    && v5[3] == *(_DWORD *)&GUID_41dcae8a_f508_4ed7_813e_31faed2c4073.Data4[4] )
  {
    *v4 = a1;
    goto LABEL_17;
  }
  if ( *v5 == -1548488239
    && v5[1] == *(_DWORD *)&GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6.Data2
    && v5[2] == *(_DWORD *)GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6.Data4
    && v5[3] == *(_DWORD *)&GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6.Data4[4] )
  {
    *v4 = a1 + 8;
LABEL_22:
    CanCastTo = 0;
    goto LABEL_6;
  }
  if ( *v5 == 1303536520
    && v5[1] == *(_DWORD *)&GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b.Data2
    && v5[2] == *(_DWORD *)GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b.Data4
    && v5[3] == *(_DWORD *)&GUID_4db26388_69fb_494b_8cd0_a6c5b269b78b.Data4[4] )
  {
    *v4 = a1 + 16;
    goto LABEL_22;
  }
  CanCastTo = -2147467262;
LABEL_6:
  if ( CanCastTo >= 0 )
  {
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)CanCastTo;
  }
  if ( (*v5 != 182075419
     || v5[1] != *(_DWORD *)&GUID_0ada401b_b4fd_46d5_a360_1d561abc1043.Data2
     || v5[2] != *(_DWORD *)GUID_0ada401b_b4fd_46d5_a360_1d561abc1043.Data4
     || v5[3] != *(_DWORD *)&GUID_0ada401b_b4fd_46d5_a360_1d561abc1043.Data4[4])
    && (*v5 != 1220357374
     || v5[1] != *(_DWORD *)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6.Data2
     || v5[2] != *(_DWORD *)GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6.Data4
     || v5[3] != *(_DWORD *)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6.Data4[4]) )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  a1 + 184,
                  v5);
    goto LABEL_10;
  }
  *v4 = a1 + 176;
LABEL_17:
  CanCastTo = 0;
LABEL_10:
  if ( CanCastTo >= 0 )
    goto LABEL_11;
  return (unsigned int)CanCastTo;
}
