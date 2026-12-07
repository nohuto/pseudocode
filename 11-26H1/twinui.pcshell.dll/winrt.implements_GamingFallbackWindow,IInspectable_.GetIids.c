/*
 * XREFs of ?GetIids@?$implements@VGamingFallbackWindow@@UIInspectable@@@winrt@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NonDelegatingGetIids@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@IEAAHPEAIPEAPEAUguid@3@@Z
 */

__int64 __fastcall winrt::implements<GamingFallbackWindow,IInspectable>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3)
{
  return winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::NonDelegatingGetIids(a1 + 8, a2, a3);
}
