/*
 * XREFs of ?get_Source2@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEAPEAUIGraphicsEffectSource@2Graphics@Windows@@@Z @ 0x18050BD90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::get_Source2(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        struct Windows::Graphics::Effects::IGraphicsEffectSource **a2)
{
  struct Windows::Graphics::Effects::IGraphicsEffectSource **v2; // rbx

  v2 = (struct Windows::Graphics::Effects::IGraphicsEffectSource **)((char *)this + 40);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 5);
  *a2 = *v2;
  return 0LL;
}
