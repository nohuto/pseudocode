/*
 * XREFs of ?_ResetTile@CFileSystemElement@@IEAAXXZ @ 0x180368588
 * Callers:
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ResetImageLoadState@CFileSystemElement@@UEAAJXZ @ 0x180366930 (-ResetImageLoadState@CFileSystemElement@@UEAAJXZ.c)
 */

void __fastcall CFileSystemElement::_ResetTile(CFileSystemElement *this)
{
  __int64 v2; // r14
  unsigned int v3; // esi

  CoTaskMemFree(*((LPVOID *)this + 53));
  *((_QWORD *)this + 53) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 54));
  *((_QWORD *)this + 54) = 0LL;
  v2 = *((_QWORD *)this + 93);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 216);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 93), v3);
      *((_DWORD *)this + 216) = 0;
    }
  }
  CFileSystemElement::ResetImageLoadState((CFileSystemElement *)((char *)this + 400));
  *((_DWORD *)this + 215) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 92);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 93);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
}
