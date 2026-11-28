/*
 * XREFs of _winrt::impl::consume_Windows_Foundation_Collections_IMap_winrt::Windows::Foundation::Collections::IMap_winrt::hstring_winrt::Windows::Foundation::IInspectable__winrt::hstring_winrt::Windows::Foundation::IInspectable_::Lookup_::_1_::dtor$0 @ 0x1805D9207
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Foundation_Collections_IMap_winrt::Windows::Foundation::Collections::IMap_winrt::hstring_winrt::Windows::Foundation::IInspectable__winrt::hstring_winrt::Windows::Foundation::IInspectable_::Lookup_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(*(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 104));
  }
}
