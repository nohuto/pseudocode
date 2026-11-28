/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CLaunchActivatedEventArgs_CLaunchActivatedEventArgs_HSTRING_______ptr64_HSTRING_______ptr64__::_1_::dtor$2 @ 0x180163732
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CLaunchActivatedEventArgs_CLaunchActivatedEventArgs_HSTRING_______ptr64_HSTRING_______ptr64__::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  CTileHost::SetControlAccessible(*(CTileHost **)(a2 + 48));
}
