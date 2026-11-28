/*
 * XREFs of ?_InitializeAndSetFolderModeDefaultCommitButtonText@CBasketActionBar@@AEAAJXZ @ 0x180436508
 * Callers:
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040F944 (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementList.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasketActionBar::_InitializeAndSetFolderModeDefaultCommitButtonText(CBasketActionBar *this)
{
  __int64 v2; // r8
  int v3; // ebx
  __int64 v4; // r8
  DirectUI::Element *v6; // [rsp+38h] [rbp-18h]
  unsigned int v7[4]; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 v8; // [rsp+60h] [rbp+10h] BYREF
  unsigned __int16 *v9; // [rsp+68h] [rbp+18h] BYREF

  v6 = (DirectUI::Element *)*((_QWORD *)this + 76);
  v7[0] = 0;
  DirectUI::Element::StartDefer(v6, v7);
  v3 = -2147467259;
  if ( *((_QWORD *)this + 84) )
  {
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x407u,
           v2,
           (const unsigned __int16 **)&v9,
           &v8) )
    {
      v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             (unsigned __int16 **)this + 108,
             v9,
             v8);
    }
    if ( v3 >= 0 )
    {
      v3 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x408u,
             v4,
             (const unsigned __int16 **)&v9,
             &v8) )
      {
        v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
               (unsigned __int16 **)this + 111,
               v9,
               v8);
      }
      if ( v3 >= 0 )
        v3 = DirectUI::Element::SetContentString(
               *((DirectUI::Element **)this + 84),
               *((const unsigned __int16 **)this + 108));
    }
  }
  if ( v7[0] )
  {
    DirectUI::Element::EndDefer(v6, v7[0]);
    v7[0] = 0;
  }
  return (unsigned int)v3;
}
