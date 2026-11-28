/*
 * XREFs of ??$As@UIAppSpaceImageUpdate@@@?$ComPtr@UIAppSpaceImage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppSpaceImageUpdate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180336364
 * Callers:
 *     ?SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336CB0 (-SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 *     ?OnImageDownloaded@CloudImageRequest@@QEAAJIPEBGIW4TILE_LAYOUT_SIZE@@@Z @ 0x180337AB0 (-OnImageDownloaded@CloudImageRequest@@QEAAJIPEBGIW4TILE_LAYOUT_SIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAppSpaceImage>::As<IAppSpaceImageUpdate>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_44570775_b65f_4574_b8a5_eec329332fcd,
           a2);
}
