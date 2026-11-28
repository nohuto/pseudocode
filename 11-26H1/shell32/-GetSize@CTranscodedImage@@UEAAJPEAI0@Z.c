/*
 * XREFs of ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180239490
 * Callers:
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180239274 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180157380 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x180157550 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x18017A250 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 */

__int64 __fastcall CTranscodedImage::GetSize(CTranscodedImage *this, unsigned int *a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int Size; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  *a3 = 0;
  v6 = CTranscodedImage::_CheckForRetranscode(this, 0LL, 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Size = CMemoryCachedImage::GetSize(this, a2, a3);
    return (unsigned int)wil::details::in1diag3::Log_IfFailedWithExpected(
                           retaddr,
                           (void *)0xAB7,
                           (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)Size,
                           1u,
                           0x8000FFFF);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAB5,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
