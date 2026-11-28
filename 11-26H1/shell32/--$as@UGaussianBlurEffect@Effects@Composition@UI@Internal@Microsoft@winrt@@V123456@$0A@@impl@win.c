/*
 * XREFs of ??$as@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@$0A@@impl@winrt@@YA?AUGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@1@PEAV234567@@Z @ 0x1801482BC
 * Callers:
 *     ??$CreateCompositionEffect@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@@@YA?AUGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@XZ @ 0x180203B98 (--$CreateCompositionEffect@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18014834C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::as<winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,0>(
        _QWORD *a1,
        __int64 a2)
{
  int v3; // eax
  _QWORD *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h]

  v5 = a1;
  if ( a2 )
  {
    v5 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>>(
           a2,
           &winrt::impl::guid_v<winrt::Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>,
           &v5);
    if ( v3 < 0 )
      winrt::throw_hresult((unsigned int)v3, &v6);
    *a1 = v5;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
