/*
 * XREFs of ?GetIids@CObservableItem@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180379040
 * Callers:
 *     ?GetIids@CObservableItem@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803790D0 (-GetIids@CObservableItem@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803790E0 (-GetIids@CObservableItem@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803790F0 (-GetIids@CObservableItem@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180379100 (-GetIids@CObservableItem@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180379110 (-GetIids@CObservableItem@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180379120 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@.c)
 *     ?GetIids@CObservableItem@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180379130 (-GetIids@CObservableItem@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@7@UINotifyPropertyChanged@9Xaml@UI@7@UIPropertyValueProvider@567@UIItemEventSink@@UIItemCommandServices@567@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18037863C (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetCustomPrope.c)
 */

__int64 __fastcall CObservableItem::GetIids(CObservableItem *this, unsigned int *a2, struct _GUID **a3)
{
  GUID *v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  struct _GUID *v8; // r8
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  v5 = (GUID *)CoTaskMemAlloc(0xE0uLL);
  if ( !v5 )
    return 2147942414LL;
  v9 = 3;
  *v5 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v5[1] = GUID_44e419cc_55cb_4c2e_b631_c22e06f0080d;
  v5[2] = GUID_00000038_0000_0000_c000_000000000046;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::FillArrayWithIid(
    v6,
    &v9,
    (__int64)v5);
  *a2 = 14;
  result = 0LL;
  *a3 = v8;
  return result;
}
