/*
 * XREFs of ?SetButtonText@CBasketActionBar@@UEAAJPEBG@Z @ 0x1804332E0
 * Callers:
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040F944 (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementList.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

int __fastcall CBasketActionBar::SetButtonText(CBasketActionBar *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v3; // rcx
  int result; // eax

  v3 = (DirectUI::Element *)*((_QWORD *)this + 84);
  if ( !v3 )
    return -2147467259;
  if ( (*((_BYTE *)this + 588) & 0x10) == 0 )
    return DirectUI::Element::SetContentString(v3, a2);
  result = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             (unsigned __int16 **)this + 108,
             a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
    return CBasketActionBar::_UpdateUIState(this);
  return result;
}
