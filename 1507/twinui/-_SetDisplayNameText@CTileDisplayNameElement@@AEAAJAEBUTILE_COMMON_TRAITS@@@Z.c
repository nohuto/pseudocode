/*
 * XREFs of ?_SetDisplayNameText@CTileDisplayNameElement@@AEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18036399C
 * Callers:
 *     ?UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803635CC (-UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTileDisplayNameElement::_SetDisplayNameText(
        CTileDisplayNameElement *this,
        const unsigned __int16 **a2,
        __int64 a3)
{
  const unsigned __int16 *v4; // rsi
  int v5; // ebx
  int v6; // eax
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v9; // [rsp+68h] [rbp+10h] BYREF
  const unsigned __int16 *v10; // [rsp+70h] [rbp+18h] BYREF

  if ( *((_DWORD *)a2 + 11) == 5 )
  {
    v4 = 0LL;
    memset(v8, 0, 24);
    v5 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, 0x1266u, a3, &v10, &v9) )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v8,
             (__int64)v10,
             v9);
      v4 = (const unsigned __int16 *)v8[0];
      v5 = v6;
    }
    if ( v5 >= 0 )
      v5 = DirectUI::Element::SetContentString(this, v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  }
  else
  {
    return (unsigned int)DirectUI::Element::SetContentString(this, a2[1]);
  }
  return (unsigned int)v5;
}
