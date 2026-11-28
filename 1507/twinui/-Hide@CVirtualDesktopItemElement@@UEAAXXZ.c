/*
 * XREFs of ?Hide@CVirtualDesktopItemElement@@UEAAXXZ @ 0x18039C590
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180393A70 (-Hide@CMultitaskingViewElementBase@@UEAAXXZ.c)
 */

void __fastcall CVirtualDesktopItemElement::Hide(CVirtualDesktopItemElement *this)
{
  CMultitaskingViewElementBase::Hide(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 108);
}
