/*
 * XREFs of ?_GetPreferredFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180311B60
 * Callers:
 *     ?_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312244 (-_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_SetFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z @ 0x180313B04 (-_SetFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z.c)
 * Callees:
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x180028C48 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18002A078 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_EnsureAppSpecificLanguage@CAppSpaceXMLParser@@AEAAJXZ @ 0x1803119D0 (-_EnsureAppSpecificLanguage@CAppSpaceXMLParser@@AEAAJXZ.c)
 */

int __fastcall CAppSpaceXMLParser::_GetPreferredFallbackLanguage(CAppSpaceXMLParser *this, const WCHAR *a2, LPWSTR *a3)
{
  int result; // eax
  __int64 *v6; // rcx

  *a3 = 0LL;
  if ( a2 )
  {
    result = SHStrDupW(a2, a3);
    goto LABEL_5;
  }
  if ( (int)CAppSpaceXMLParser::_EnsureAppSpecificLanguage(this) >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
               (__int64 *)this + 22,
               a3);
LABEL_5:
    if ( result >= 0 )
      return result;
  }
  v6 = (__int64 *)((char *)this + 152);
  if ( *((_QWORD *)this + 19) )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v6, a3);
  else
    return CDefaultUILangugageCache::GetCachedDefaultUILanguage((CDefaultUILangugageCache *)v6, (unsigned __int16 **)a3);
}
