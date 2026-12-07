/*
 * XREFs of ?QueryInterface@?$implements@VGamingFallbackWindow@@UIInspectable@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 */

__int64 __fastcall winrt::implements<GamingFallbackWindow,IInspectable>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  return winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::query_interface(a1 + 8, a2, a3);
}
