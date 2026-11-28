/*
 * XREFs of ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x180509F00
 * Callers:
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18050968C (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x18050989C (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTransportControlsElement::_SetRawAccName(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // rdi
  int v5; // ebx
  int v6; // eax
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  CTransportControlsElement *v9; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = this;
  v3 = 0LL;
  memset(v8, 0, 24);
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, a3, a3, &v10, (unsigned __int16 *)&v9) )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v8,
           (__int64)v10,
           (unsigned __int16)v9);
    v3 = (const unsigned __int16 *)v8[0];
    v5 = v6;
  }
  if ( v5 >= 0 )
    v5 = DirectUI::Element::SetAccName(a2, v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return (unsigned int)v5;
}
