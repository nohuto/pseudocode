/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028B74C
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIWeakReferenceSource@@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028BA70 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@U-$MixI.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIWeakReferenceSource@@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028BB34 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspect_ea_18028BB34.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  _QWORD *v3; // r8
  __int64 v4; // r9
  unsigned int v5; // edx

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_675debb9_4997_4095_abeb_f67ecedf68d7);
  v5 = 0;
  if ( IsEqualGUID )
    *v3 = v4;
  else
    return (unsigned int)-2147467262;
  return v5;
}
