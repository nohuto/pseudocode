/*
 * XREFs of ?_GetFontValues@CTileDisplayNameElement@@AEAAJPEAPEBG@Z @ 0x18036390C
 * Callers:
 *     ?UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803635CC (-UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTileDisplayNameElement::_GetFontValues(
        CTileDisplayNameElement *this,
        const unsigned __int16 **a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // rax
  unsigned int v4; // ebx
  int v6; // edi
  CTileDisplayNameElement *v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = this;
  v3 = (const unsigned __int16 *)CTileDisplayNameElement::s_spszOriginalFontValues;
  v4 = 0;
  if ( !CTileDisplayNameElement::s_spszOriginalFontValues
    || !*(_WORD *)CTileDisplayNameElement::s_spszOriginalFontValues )
  {
    v6 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x11A9u,
           a3,
           (const unsigned __int16 **)&v9,
           (unsigned __int16 *)&v8) )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&CTileDisplayNameElement::s_spszOriginalFontValues,
             (__int64)v9,
             (unsigned __int16)v8);
    }
    v3 = (const unsigned __int16 *)CTileDisplayNameElement::s_spszOriginalFontValues;
    v4 = v6;
  }
  *a2 = v3;
  return v4;
}
