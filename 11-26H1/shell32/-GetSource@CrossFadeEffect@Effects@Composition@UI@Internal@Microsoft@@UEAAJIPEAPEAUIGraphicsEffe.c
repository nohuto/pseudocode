/*
 * XREFs of ?GetSource@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJIPEAPEAUIGraphicsEffectSource@2Graphics@Windows@@@Z @ 0x180171D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetSource(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        int a2,
        struct Windows::Graphics::Effects::IGraphicsEffectSource **a3)
{
  __int64 *v4; // rbx

  if ( !a2 )
  {
    v4 = (__int64 *)((char *)this + 40);
LABEL_3:
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4);
    *a3 = (struct Windows::Graphics::Effects::IGraphicsEffectSource *)*v4;
    return 0LL;
  }
  if ( a2 == 1 )
  {
    v4 = (__int64 *)((char *)this + 48);
    goto LABEL_3;
  }
  return 2147942487LL;
}
