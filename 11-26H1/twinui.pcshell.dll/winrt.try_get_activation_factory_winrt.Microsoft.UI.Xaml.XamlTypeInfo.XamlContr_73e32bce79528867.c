/*
 * XREFs of ??$try_get_activation_factory@UXamlControlsXamlMetaDataProvider@XamlTypeInfo@Xaml@UI@Microsoft@winrt@@UIActivationFactory@Foundation@Windows@6@@winrt@@YA?A_PXZ
 * Callers:
 *     ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

_QWORD *__fastcall winrt::try_get_activation_factory<winrt::Microsoft::UI::Xaml::XamlTypeInfo::XamlControlsXamlMetaDataProvider,winrt::Windows::Foundation::IActivationFactory>(
        _QWORD *a1)
{
  __int64 v2; // r8
  __int64 v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5[5]; // [rsp+30h] [rbp-28h] BYREF

  v4[1] = 63LL;
  v4[0] = (__int64)L"Microsoft.UI.Xaml.XamlTypeInfo.XamlControlsXamlMetaDataProvider";
  winrt::param::hstring::hstring((__int64)v5, v4);
  winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(a1, v5, v2);
  return a1;
}
