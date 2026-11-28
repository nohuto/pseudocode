/*
 * XREFs of ?_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ @ 0x180369198
 * Callers:
 *     ?LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x180365710 (-LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 *     ?PrefetchThumbnail@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@@Z @ 0x180366580 (-PrefetchThumbnail@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@@Z.c)
 *     ?UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z @ 0x180367338 (-UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z.c)
 *     ?_InitializePaintState@CFileSystemElement@@IEAAXXZ @ 0x1803682C4 (-_InitializePaintState@CFileSystemElement@@IEAAXXZ.c)
 *     ?_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z @ 0x180368E00 (-_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z.c)
 * Callees:
 *     ?_GetImageKind@CFileSystemElement@@IEAA?AW4FSE_IMAGE_KIND@@XZ @ 0x180367DD0 (-_GetImageKind@CFileSystemElement@@IEAA-AW4FSE_IMAGE_KIND@@XZ.c)
 */

char __fastcall CFileSystemElement::_UsingDeferredImages(CFileSystemElement *this)
{
  int ImageKind; // eax
  char v2; // cl

  if ( (*((_BYTE *)this + 872) & 8) == 0 )
    return 0;
  if ( !*((_QWORD *)this + 56) )
    return 0;
  ImageKind = CFileSystemElement::_GetImageKind((__int64)this);
  v2 = 1;
  if ( ImageKind == 1 )
    return 0;
  return v2;
}
