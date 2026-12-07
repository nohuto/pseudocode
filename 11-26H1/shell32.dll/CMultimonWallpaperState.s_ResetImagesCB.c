/*
 * XREFs of ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z
 */

_BOOL8 __fastcall CMultimonWallpaperState::s_ResetImagesCB(WCHAR *p, void *pData)
{
  if ( p )
  {
    CTranscodedImage::DeleteFileW(p);
  }
  return p != 0LL;
}
