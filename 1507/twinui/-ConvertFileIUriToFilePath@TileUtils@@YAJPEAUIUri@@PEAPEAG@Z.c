/*
 * XREFs of ?ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z @ 0x180326014
 * Callers:
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x18002830C (-MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z.c)
 *     ?_ResolveAppDataImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180313404 (-_ResolveAppDataImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x18032607C (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TileUtils::ConvertFileIUriToFilePath(TileUtils *this, struct IUri *a2, unsigned __int16 **a3)
{
  int v4; // ebx
  unsigned __int16 **v5; // r8
  BSTR bstrString; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(TileUtils *, BSTR *, unsigned __int16 **))(*(_QWORD *)this + 56LL))(
         this,
         &bstrString,
         a3);
  if ( v4 >= 0 )
  {
    v4 = TileUtils::ConvertFileUriToFilePath(bstrString, (const unsigned __int16 *)a2, v5);
    SysFreeString(bstrString);
  }
  return (unsigned int)v4;
}
