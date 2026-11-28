/*
 * XREFs of ?s_ValidateFileSize@CLocalImageLoader@@CAJPEBGPEAI@Z @ 0x18002AFDC
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_FileIsPreviewTileAsset@CLocalImageLoader@@CA_NPEBG@Z @ 0x1803261AC (-s_FileIsPreviewTileAsset@CLocalImageLoader@@CA_NPEBG@Z.c)
 */

__int64 __fastcall CLocalImageLoader::s_ValidateFileSize(const WCHAR *a1, unsigned int *a2)
{
  HANDLE FileW; // rdi
  unsigned int Error; // ebx
  LARGE_INTEGER FileSize; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      *a2 = FileSize.LowPart;
      if ( FileSize.QuadPart > 204800 )
      {
        Error = -2147024673;
        if ( CLocalImageLoader::s_FileIsPreviewTileAsset((const unsigned __int16 *)a1) )
          Error = 0;
      }
      else
      {
        Error = 0;
        if ( FileSize.QuadPart <= 0 )
          Error = -2147020590;
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    CloseHandle(FileW);
  }
  return Error;
}
