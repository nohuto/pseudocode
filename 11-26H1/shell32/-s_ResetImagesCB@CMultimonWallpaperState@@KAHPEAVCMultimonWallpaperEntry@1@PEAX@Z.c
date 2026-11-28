/*
 * XREFs of ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x1801C8840
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1804FFA60 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 */

_BOOL8 __fastcall CMultimonWallpaperState::s_ResetImagesCB(CTranscodedImage *p, _BOOL8 pData)
{
  if ( p )
    CTranscodedImage::DeleteFileW(p, pData);
  return p != 0LL;
}
