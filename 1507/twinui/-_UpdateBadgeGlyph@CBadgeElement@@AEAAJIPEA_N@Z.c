/*
 * XREFs of ?_UpdateBadgeGlyph@CBadgeElement@@AEAAJIPEA_N@Z @ 0x18035E164
 * Callers:
 *     ?_UpdateBadgeContent@CBadgeElement@@AEAAJW4TILE_BADGE_TYPE@@IPEA_N@Z @ 0x18035E124 (-_UpdateBadgeContent@CBadgeElement@@AEAAJW4TILE_BADGE_TYPE@@IPEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_GetResourceGraphic@CBadgeElement@@AEAAJAEBUGLYPH_RESOURCE@@EPEAPEAVValue@DirectUI@@@Z @ 0x18035DED8 (-_GetResourceGraphic@CBadgeElement@@AEAAJAEBUGLYPH_RESOURCE@@EPEAPEAVValue@DirectUI@@@Z.c)
 *     ?_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z @ 0x18035E018 (-_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CBadgeElement::_UpdateBadgeGlyph(CBadgeElement *this, int a2, bool *a3)
{
  const struct GLYPH_RESOURCE *v5; // r15
  int ResourceGraphic; // ebx
  const struct DirectUI::PropertyInfo *v7; // rax
  __int64 v8; // r8
  unsigned int v9; // edx
  const unsigned __int16 *v10; // r14
  int v11; // eax
  _QWORD v13[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v14; // [rsp+98h] [rbp+48h] BYREF
  struct DirectUI::Value *v15; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 *v16; // [rsp+A8h] [rbp+58h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a2 && a2 < 14 )
  {
    v15 = 0LL;
    v5 = (const struct GLYPH_RESOURCE *)((char *)&unk_180693D20 + 36 * a2);
    ResourceGraphic = CBadgeElement::_GetResourceGraphic(this, v5, -1 - *((_BYTE *)this + 339), &v15);
    if ( ResourceGraphic >= 0 )
    {
      v7 = DirectUI::Element::ContentProp();
      ResourceGraphic = DirectUI::Element::SetValue(this, v7, 1, v15);
      if ( ResourceGraphic >= 0 )
      {
        v9 = *(_DWORD *)v5;
        v10 = 0LL;
        memset(v13, 0, 24);
        ResourceGraphic = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               v9,
               v8,
               (const unsigned __int16 **)&v16,
               &v14) )
        {
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v13,
                  (__int64)v16,
                  v14);
          v10 = (const unsigned __int16 *)v13[0];
          ResourceGraphic = v11;
        }
        if ( ResourceGraphic >= 0 )
        {
          if ( a3 )
            *a3 = 1;
          ResourceGraphic = CBadgeElement::_UpdateAccessibility(this, v10);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      }
    }
    CValuePtr::Release(&v15);
  }
  else
  {
    return (unsigned int)CBadgeElement::_UpdateAccessibility(this, (const unsigned __int16 *)&pszStr1);
  }
  return (unsigned int)ResourceGraphic;
}
