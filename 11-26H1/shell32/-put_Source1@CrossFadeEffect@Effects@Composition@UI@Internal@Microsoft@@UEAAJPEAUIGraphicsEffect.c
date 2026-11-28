/*
 * XREFs of ?put_Source1@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEAUIGraphicsEffectSource@2Graphics@Windows@@@Z @ 0x1801825C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180067E4C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::put_Source1(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        struct Windows::Graphics::Effects::IGraphicsEffectSource *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 4, (__int64)a2);
  return 0LL;
}
