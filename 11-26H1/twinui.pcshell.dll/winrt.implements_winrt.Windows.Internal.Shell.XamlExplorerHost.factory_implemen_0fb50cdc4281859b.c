/*
 * XREFs of ?GetRuntimeClassName@?$implements@UXamlExplorerHostChildWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@UIXamlExplorerHostChildWindowFactory@34567@UIXamlExplorerHostChildWindowFactory2@34567@@winrt@@EEBA?AUhstring@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$runtime_class_name@UIActivationFactory@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindowFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindowFactory2>::GetRuntimeClassName(
        __int64 a1,
        struct winrt::impl::shared_hstring_header **a2)
{
  winrt::impl::runtime_class_name<winrt::Windows::Foundation::IActivationFactory,void>::get(a2);
  return a2;
}
