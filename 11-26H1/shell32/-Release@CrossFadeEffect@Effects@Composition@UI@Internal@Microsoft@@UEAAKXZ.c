/*
 * XREFs of ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAKXZ @ 0x180049080
 * Callers:
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAKXZ @ 0x180508290 (-Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAKXZ.c)
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAKXZ @ 0x1805082A0 (-Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAKXZ.c)
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBI@EAAKXZ @ 0x1805082B0 (-Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBI@EAAKXZ.c)
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAKXZ @ 0x1805082C0 (-Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::Release(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::Release(this);
}
