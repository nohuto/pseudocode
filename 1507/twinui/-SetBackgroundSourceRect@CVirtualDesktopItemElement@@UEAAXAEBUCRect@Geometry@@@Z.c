/*
 * XREFs of ?SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z @ 0x18039CBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180087070 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

void __fastcall CVirtualDesktopItemElement::SetBackgroundSourceRect(
        CVirtualDesktopItemElement *this,
        const struct Geometry::CRect *a2)
{
  _OWORD *v3; // rdx
  _OWORD *v4; // r8

  if ( !Geometry::operator==(a2, (_DWORD *)this + 144) )
  {
    *v3 = *v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 76);
    CMultitaskingViewElementBase::_LayoutChildren((_QWORD *)this - 32, 0, 0LL);
  }
}
