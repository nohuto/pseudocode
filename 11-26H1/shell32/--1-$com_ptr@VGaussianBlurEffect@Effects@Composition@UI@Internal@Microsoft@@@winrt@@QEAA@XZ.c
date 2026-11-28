/*
 * XREFs of ??1?$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@QEAA@XZ @ 0x180049668
 * Callers:
 *     _CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect__::_1_::dtor$0 @ 0x1805D05DD (_CreateCompositionEffect_winrt--Microsoft--Internal--UI--Composition--Effects--GaussianBlurEffec.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@AEAAXXZ @ 0x180049710 (-unconditional_release_ref@-$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microso.c)
 */

__int64 __fastcall winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::~com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::unconditional_release_ref();
  return result;
}
