/*
 * XREFs of winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartner_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartnerFiredEventArgs_::TypedEventHandler_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartner_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartnerFiredEventArgs___lambda_1eb6a82a767233cf7e0055483e0b161a___
 * Callers:
 *     ?SetupFlickScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartner_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartnerFiredEventArgs_::TypedEventHandler_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartner_winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerPartnerFiredEventArgs___lambda_1eb6a82a767233cf7e0055483e0b161a___(
        _QWORD *a1,
        __int64 a2)
{
  std::_Ref_count_base *v4; // rcx
  _DWORD *v6; // [rsp+38h] [rbp+10h]

  v6 = operator new(40LL);
  v6[2] = 1;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 2) = *(_QWORD *)a2;
  *((_QWORD *)v6 + 3) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *((_BYTE *)v6 + 32) = *(_BYTE *)(a2 + 16);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = off_180789A88;
  *a1 = v6;
  v4 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v4 )
  {
    std::_Ref_count_base::_Decwref(v4);
  }
  return a1;
}
