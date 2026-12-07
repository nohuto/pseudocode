/*
 * XREFs of ??$as@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@$0A@@impl@winrt@@YA?AUGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@1@PEAV234567@@Z
 * Callers:
 *     ??$CreateCompositionEffect@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@@@YA?AUGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@XZ
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 */

_QWORD *__fastcall winrt::impl::as<winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,0>(
        _QWORD *a1,
        __int64 a2)
{
  signed int v3; // eax
  __int64 v4; // r8
  _QWORD *v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h]

  v6 = a1;
  if ( a2 )
  {
    v6 = 0LL;
    v7 = 0;
    v8 = 0LL;
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>>(
           a2,
           winrt::impl::guid_v<winrt::Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>,
           &v6);
    if ( v3 < 0 )
    {
      winrt::throw_hresult(v3, &v7, v4);
    }
    *a1 = v6;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
