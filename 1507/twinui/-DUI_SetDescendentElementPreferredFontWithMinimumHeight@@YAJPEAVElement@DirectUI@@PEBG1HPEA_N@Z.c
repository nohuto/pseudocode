/*
 * XREFs of ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1805782FC
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803428E4 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?_SetDisplayName@CGridListTileElement@@AEAAJPEBGAEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@@Z @ 0x18035A7BC (-_SetDisplayName@CGridListTileElement@@AEAAJPEBGAEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@.c)
 *     ?UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803635CC (-UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x180028C48 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall DUI_SetDescendentElementPreferredFontWithMinimumHeight(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        int a4,
        bool *a5)
{
  CDefaultUILangugageCache *v9; // rcx
  int CachedDefaultUILanguage; // eax
  int PreferredFont; // ebx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rdi
  float v14; // xmm6_4
  int v15; // r8d
  LPCWCH lpString2; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h]
  __int64 v19; // [rsp+48h] [rbp-C0h]
  double v20[24]; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+118h] [rbp+10h]
  int v22; // [rsp+11Ch] [rbp+14h]
  _BYTE v23[176]; // [rsp+128h] [rbp+20h] BYREF
  double v24; // [rsp+1D8h] [rbp+D0h]

  lpString2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v18 = -1LL;
  v19 = -1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v9, (unsigned __int16 **)&lpString2);
  PreferredFont = CachedDefaultUILanguage;
  if ( a5 )
    *a5 = 0;
  if ( CachedDefaultUILanguage >= 0 && CompareStringOrdinal(a3, -1, lpString2, -1, 1) != 2 )
  {
    v12 = StrToID(a2);
    Descendent = DirectUI::Element::FindDescendent(a1, v12);
    if ( Descendent )
    {
      PreferredFont = GetPreferredFont(0LL, a3, v20);
      if ( PreferredFont >= 0 )
      {
        PreferredFont = DirectUI::Element::SetFontFace(Descendent, *(const unsigned __int16 **)&v20[23]);
        if ( PreferredFont >= 0 )
        {
          if ( a5 )
            *a5 = 1;
          PreferredFont = GetPreferredFont(0LL, lpString2, v23);
          if ( PreferredFont >= 0 )
          {
            v14 = v20[22] / v24;
            v15 = (int)(float)((float)(int)DirectUI::Element::GetFontSize(Descendent) * v14);
            if ( a4 && (int)abs32(v15) < (int)abs32(a4) )
              v15 = a4;
            PreferredFont = DirectUI::Element::SetFontSize(Descendent, (int)(float)v15);
            if ( PreferredFont >= 0 )
            {
              PreferredFont = DirectUI::Element::SetFontWeight(Descendent, v21);
              if ( PreferredFont >= 0 )
                PreferredFont = DirectUI::Element::SetFontStyle(Descendent, v22);
            }
          }
        }
      }
    }
    else
    {
      PreferredFont = -2147319765;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return (unsigned int)PreferredFont;
}
