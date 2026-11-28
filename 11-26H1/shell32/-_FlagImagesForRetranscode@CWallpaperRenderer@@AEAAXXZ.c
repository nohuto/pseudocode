/*
 * XREFs of ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x18050305C
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180147AF8 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 * Callees:
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1800EB554 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 */

void __fastcall CWallpaperRenderer::_FlagImagesForRetranscode(CWallpaperRenderer *this)
{
  int **v1; // rax
  int v3; // ebx
  struct CTranscodedImage *ImageAt; // rax
  __int64 v5; // rax

  v1 = (int **)*((_QWORD *)this + 2);
  if ( v1 && *v1 )
  {
    v3 = **v1;
    while ( --v3 >= 0 )
    {
      ImageAt = CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), v3);
      if ( ImageAt && *((_WORD *)ImageAt + 20) )
        *((_BYTE *)ImageAt + 1460) = 1;
    }
  }
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    if ( *(_WORD *)(v5 + 40) )
      *(_BYTE *)(v5 + 1460) = 1;
  }
}
