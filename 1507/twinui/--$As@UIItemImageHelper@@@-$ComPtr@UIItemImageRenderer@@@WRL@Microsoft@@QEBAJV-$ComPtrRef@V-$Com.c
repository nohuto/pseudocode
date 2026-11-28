/*
 * XREFs of ??$As@UIItemImageHelper@@@?$ComPtr@UIItemImageRenderer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180363F44
 * Callers:
 *     ?_LoadImageImpl@CFileSystemElement@@IEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1803683CC (-_LoadImageImpl@CFileSystemElement@@IEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 *     ?_SetSharedIconBackground@CFileSystemElement@@IEAAJXZ @ 0x180368A94 (-_SetSharedIconBackground@CFileSystemElement@@IEAAJXZ.c)
 *     ?_UpdateThumbnailRenderBehavior@CFileSystemElement@@IEAAJXZ @ 0x180368C18 (-_UpdateThumbnailRenderBehavior@CFileSystemElement@@IEAAJXZ.c)
 *     ?_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z @ 0x180368E00 (-_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IItemImageRenderer>::As<IItemImageHelper>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_625d5880_7385_45ad_8de9_04f57923643f,
           a2);
}
