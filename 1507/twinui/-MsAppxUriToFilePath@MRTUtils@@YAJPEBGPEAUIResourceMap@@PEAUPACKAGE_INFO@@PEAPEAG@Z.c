/*
 * XREFs of ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x18002830C
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1800287C0 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     ?_ResolveMrtImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x18031352C (-_ResolveMrtImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z @ 0x180326014 (-ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z.c)
 */

__int64 __fastcall MRTUtils::MsAppxUriToFilePath(
        LPCWSTR pwzURI,
        const unsigned __int16 *a2,
        struct IResourceMap *a3,
        struct IUri *a4)
{
  HRESULT Uri; // ebx
  unsigned __int16 **v10; // r8
  TileUtils *v11; // [rsp+30h] [rbp-18h] BYREF
  IUri *ppURI[2]; // [rsp+38h] [rbp-10h] BYREF

  ppURI[0] = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(ppURI);
  Uri = CreateUri(pwzURI, 0x4000u, 0LL, ppURI);
  if ( Uri >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
    Uri = AppXIUriToFileIUri(ppURI[0], a2, a3, 1LL, &v11);
    if ( Uri >= 0 )
      Uri = TileUtils::ConvertFileIUriToFilePath(v11, a4, v10);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(ppURI);
  return (unsigned int)Uri;
}
