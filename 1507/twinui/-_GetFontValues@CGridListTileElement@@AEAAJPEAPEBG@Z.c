/*
 * XREFs of ?_GetFontValues@CGridListTileElement@@AEAAJPEAPEBG@Z @ 0x18035A640
 * Callers:
 *     ?_SetDisplayName@CGridListTileElement@@AEAAJPEBGAEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@@Z @ 0x18035A7BC (-_SetDisplayName@CGridListTileElement@@AEAAJPEBGAEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CGridListTileElement::_GetFontValues(
        CGridListTileElement *this,
        const unsigned __int16 **a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // rax
  unsigned int v4; // ebx
  int v6; // edi
  CGridListTileElement *v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = this;
  v3 = (const unsigned __int16 *)CGridListTileElement::s_spszOriginalFontValues;
  v4 = 0;
  if ( !CGridListTileElement::s_spszOriginalFontValues || !*(_WORD *)CGridListTileElement::s_spszOriginalFontValues )
  {
    v6 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x119Bu,
           a3,
           (const unsigned __int16 **)&v9,
           (unsigned __int16 *)&v8) )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&CGridListTileElement::s_spszOriginalFontValues,
             (__int64)v9,
             (unsigned __int16)v8);
    }
    v3 = (const unsigned __int16 *)CGridListTileElement::s_spszOriginalFontValues;
    v4 = v6;
  }
  *a2 = v3;
  return v4;
}
