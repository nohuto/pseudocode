/*
 * XREFs of ?_SetFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z @ 0x180313B04
 * Callers:
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetPreferredFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180311B60 (-_GetPreferredFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?SetLanguage@CTileText@@QEAAJPEBG@Z @ 0x180315AD8 (-SetLanguage@CTileText@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_SetFallbackLanguage(
        CAppSpaceXMLParser *this,
        const WCHAR *a2,
        struct CTileText *a3)
{
  int PreferredFallbackLanguage; // ebx
  unsigned __int16 *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  PreferredFallbackLanguage = CAppSpaceXMLParser::_GetPreferredFallbackLanguage(this, a2, (LPWSTR *)&v8);
  if ( PreferredFallbackLanguage >= 0 )
    PreferredFallbackLanguage = CTileText::SetLanguage(a3, v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)PreferredFallbackLanguage;
}
