/*
 * XREFs of ?_ResolveMrtImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x18031352C
 * Callers:
 *     ?_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z @ 0x1803132D8 (-_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x18002830C (-MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z.c)
 *     ?_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311A9C (-_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ.c)
 *     ?_EnsurePackageInfo@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311B1C (-_EnsurePackageInfo@CAppSpaceXMLParser@@AEAAJXZ.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ResolveMrtImageUri(CAppSpaceXMLParser *this, LPCWSTR pwzURI, struct IUri *a3)
{
  __int64 result; // rax

  result = CAppSpaceXMLParser::_EnsurePackageFullName(this);
  if ( (int)result >= 0 )
  {
    result = CAppSpaceXMLParser::_EnsurePackageInfo((const WCHAR **)this);
    if ( (int)result >= 0 )
      return MRTUtils::MsAppxUriToFilePath(
               pwzURI,
               *((const unsigned __int16 **)this + 27),
               *((struct IResourceMap **)this + 29),
               a3);
  }
  return result;
}
