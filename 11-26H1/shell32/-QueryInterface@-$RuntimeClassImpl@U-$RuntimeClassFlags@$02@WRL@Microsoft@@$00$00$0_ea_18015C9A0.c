/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UICrossFadeEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C9A0
 * Callers:
 *     ?QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805080A0 (-QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAJAEBU_GUID@@PEAP.c)
 *     ?QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805080B0 (-QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAJAEBU_GUID@@PE.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UICrossFadeEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805080C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1805080C0.c)
 *     ?QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805080D0 (-QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJAEBU_GUID@@PE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::QueryInterface(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>>(
           a1,
           a2,
           a3);
}
