/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIWeakReferenceSource@@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028BB34
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180293710 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180293710.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028B74C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$CloakedIid@UIHostedV.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  _QWORD *v2; // r8
  const GUID *v3; // r10
  __int64 v4; // r11
  __int64 v6; // rbx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // r11
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r11
  const GUID *v14; // rcx
  _QWORD *v15; // r8
  const GUID *v16; // r10

  if ( InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v2 = v4;
    return 0LL;
  }
  v6 = v4 + 8;
  if ( !InlineIsEqualGUID(v3, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b) )
  {
    if ( InlineIsEqualGUID(v7, &GUID_130a644e_4409_49a4_bff6_c0e3b5ed0ddb) )
    {
      *v12 = v13 + 8;
      return v9;
    }
    if ( InlineIsEqualGUID(v11, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v15 = v6;
      return v9;
    }
    if ( !InlineIsEqualGUID(v14, &GUID_dd8a1e6c_18da_4dee_a19b_fec313e53284) )
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::CanCastTo(
                             v10 + 8,
                             v16);
  }
  *v8 = v10;
  return v9;
}
