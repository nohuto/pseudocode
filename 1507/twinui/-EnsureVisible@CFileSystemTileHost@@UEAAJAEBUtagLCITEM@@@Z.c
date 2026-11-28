/*
 * XREFs of ?EnsureVisible@CFileSystemTileHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x1802A5820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UITileViewSink@@@?$ComPtr@UITileController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileViewSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122FC8 (--$As@UITileViewSink@@@-$ComPtr@UITileController@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_TileIDForIItem@CFileSystemTileHost@@AEAAJPEAUIItem@@PEAI@Z @ 0x1802A7EC8 (-_TileIDForIItem@CFileSystemTileHost@@AEAAJPEAUIItem@@PEAI@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::EnsureVisible(CFileSystemTileHost *this, struct IItem **a2)
{
  struct IItem *v2; // rdx
  int v4; // ebx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a2;
  if ( v2 )
  {
    v4 = CFileSystemTileHost::_TileIDForIItem((CFileSystemTileHost *)((char *)this - 24), v2, &v6);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      v4 = Microsoft::WRL::ComPtr<ITileController>::As<ITileViewSink>((_QWORD *)this + 24, &v7);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 96LL))(v7, v6);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
