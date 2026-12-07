/*
 * XREFs of ?GetRuntimeClassName@?$implements@VGamingFallbackWindow@@UIInspectable@@@winrt@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NonDelegatingGetRuntimeClassName@?$root_implements@UTabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowFactoryInternal@345@@impl@winrt@@IEAAHPEAPEAX@Z
 */

__int64 __fastcall winrt::implements<GamingFallbackWindow,IInspectable>::GetRuntimeClassName(__int64 a1, _QWORD *a2)
{
  return winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory,Windows::Internal::Shell::ITabProxyWindowFactoryInternal>::NonDelegatingGetRuntimeClassName(
           a1 + 8,
           a2);
}
