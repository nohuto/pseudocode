/*
 * XREFs of ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x18025B050
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180256B10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x18025B268 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementPreferredFontWithMinimumHeight(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3)
{
  CDefaultUILangugageCache *v5; // rcx
  int CachedDefaultUILanguage; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rdi
  float v9; // xmm6_4
  int FontSize; // eax
  LPCWCH lpString2; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  _BYTE v15[176]; // [rsp+58h] [rbp-B0h] BYREF
  double v16; // [rsp+108h] [rbp+0h]
  const unsigned __int16 *v17; // [rsp+110h] [rbp+8h]
  int v18; // [rsp+118h] [rbp+10h]
  int v19; // [rsp+11Ch] [rbp+14h]
  _BYTE v20[176]; // [rsp+128h] [rbp+20h] BYREF
  double v21; // [rsp+1D8h] [rbp+D0h]

  lpString2 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v13 = -1LL;
  v14 = -1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v5, (unsigned __int16 **)&lpString2);
  if ( CachedDefaultUILanguage >= 0 && CompareStringOrdinal(a3, -1, lpString2, -1, 1) != 2 )
  {
    v7 = StrToID(L"DisplayName");
    Descendent = DirectUI::Element::FindDescendent(a1, v7);
    if ( Descendent )
    {
      memset_0(v15, 0, 0xD0uLL);
      CachedDefaultUILanguage = GetPreferredFont(0LL, a3, v15);
      if ( CachedDefaultUILanguage >= 0 )
      {
        CachedDefaultUILanguage = DirectUI::Element::SetFontFace(Descendent, v17);
        if ( CachedDefaultUILanguage >= 0 )
        {
          memset_0(v20, 0, 0xD0uLL);
          CachedDefaultUILanguage = GetPreferredFont(0LL, lpString2, v20);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v9 = v16 / v21;
            FontSize = DirectUI::Element::GetFontSize(Descendent);
            CachedDefaultUILanguage = DirectUI::Element::SetFontSize(
                                        Descendent,
                                        (int)(float)(int)(float)((float)FontSize * v9));
            if ( CachedDefaultUILanguage >= 0 )
            {
              CachedDefaultUILanguage = DirectUI::Element::SetFontWeight(Descendent, v18);
              if ( CachedDefaultUILanguage >= 0 )
                CachedDefaultUILanguage = DirectUI::Element::SetFontStyle(Descendent, v19);
            }
          }
        }
      }
    }
    else
    {
      CachedDefaultUILanguage = -2147319765;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return (unsigned int)CachedDefaultUILanguage;
}
