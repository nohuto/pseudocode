/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIItemCommand@Storage@Internal@Windows@@U?$InterfaceList@UICommand@Input@Xaml@UI@Windows@@U?$InterfaceList@UIUICommandInvokedHandler@Popups@UI@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UICommandInvokeContext@@U?$InterfaceList@UICurrentItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180470C3C
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIItemCommand@Storage@Internal@Windows@@U?$InterfaceList@UICommand@Input@Xaml@UI@Windows@@U?$InterfaceList@UIUICommandInvokedHandler@Popups@UI@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UICommandInvokeContext@@U?$InterfaceList@UICurrentItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIItemCommand@Storage@Internal@Windows@@U?$InterfaceList@UICommand@Input@Xaml@UI@Windows@@U?$InterfaceList@UIUICommandInvokedHandler@Popups@UI@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UICommandInvokeContext@@U?$InterfaceList@UICurrentItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18046F0EC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIItemCommand@St.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UICommand@Input@Xaml@UI@Windows@@U?$InterfaceList@UIUICommandInvokedHandler@Popups@UI@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UICommandInvokeContext@@U?$InterfaceList@UICurrentItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180470B58 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UICommand.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IItemCommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Input::ICommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>>>>>>>,1,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r9d
  const GUID *v7; // rcx
  const GUID *v8; // r10

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352);
  v6 = 0;
  if ( IsEqualGUID
    || InlineIsEqualGUID(v3, &GUID_00000038_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v7, &GUID_81315bc5_aa1b_49cc_ac01_e3113b526b85) )
  {
    *v4 = v5;
  }
  else
  {
    return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Input::ICommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                           v5 + 8,
                           v8);
  }
  return v6;
}
