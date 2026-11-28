/*
 * XREFs of ?QueryInterface@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805080D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::QueryInterface(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::QueryInterface(
           a1 - 32,
           a2,
           a3);
}
