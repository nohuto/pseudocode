/*
 * XREFs of ?GetSource@GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJIPEAPEAUIGraphicsEffectSource@2Graphics@Windows@@@Z @ 0x180171D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::GetSource(
        Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *this,
        int a2,
        struct Windows::Graphics::Effects::IGraphicsEffectSource **a3)
{
  struct Windows::Graphics::Effects::IGraphicsEffectSource **v4; // rbx

  if ( a2 )
    return 2147942487LL;
  v4 = (struct Windows::Graphics::Effects::IGraphicsEffectSource **)((char *)this + 40);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 5);
  *a3 = *v4;
  return 0LL;
}
