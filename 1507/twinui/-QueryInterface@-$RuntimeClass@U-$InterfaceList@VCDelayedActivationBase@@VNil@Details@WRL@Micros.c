/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E580
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveApplication@@W4DelayedActivationFlags@@KAEBU_GUID@@PEAPEAX@Z @ 0x18004EC18 (-CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveAppli.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C2A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDelayedActivationBase@@VNil@Detai_ea_18014C2A0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C2B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDelayedActivationBase@@VNil@Detai_ea_18014C2B0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  const GUID *v9; // rcx
  int v10; // esi

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( InlineIsEqualGUID(v4, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    goto LABEL_9;
  if ( *v8 == 3
    && v8[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && v8[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && v8[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    *v7 = a1;
    goto LABEL_16;
  }
  a1 += 24LL;
  if ( InlineIsEqualGUID(v6, &GUID_688a9333_462e_4715_9651_62bb62432419) )
  {
LABEL_9:
    *v7 = a1;
    v10 = 0;
    goto LABEL_10;
  }
  if ( !InlineIsEqualGUID(v9, &GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2) )
  {
    v10 = -2147467262;
    goto LABEL_7;
  }
  *v7 = a1 + 8;
LABEL_16:
  v10 = 0;
LABEL_7:
  if ( v10 >= 0 )
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v10;
}
