/*
 * XREFs of ?_Init@DUIFlipView@@AEAAJXZ @ 0x1804E9B74
 * Callers:
 *     ?Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1804E9404 (-Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall DUIFlipView::_Init(DUIFlipView *this)
{
  int v2; // ebx
  __int64 v3; // r8
  const unsigned __int16 *v4; // rsi
  int v5; // eax
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v8; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v9; // [rsp+70h] [rbp+18h] BYREF

  v2 = DirectUI::Element::SetAccessible(this, 1);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::Element::SetActive(this, 11);
    if ( v2 >= 0 )
    {
      v4 = 0LL;
      memset(v7, 0, 24);
      v2 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x9432u,
             v3,
             (const unsigned __int16 **)&v9,
             &v8) )
      {
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v7,
               (__int64)v9,
               v8);
        v4 = (const unsigned __int16 *)v7[0];
        v2 = v5;
      }
      if ( v2 >= 0 )
      {
        v2 = DirectUI::Element::SetAccName(this, v4);
        if ( v2 >= 0 )
          v2 = DirectUI::Element::SetAccRole(this, 33);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    }
  }
  return (unsigned int)v2;
}
