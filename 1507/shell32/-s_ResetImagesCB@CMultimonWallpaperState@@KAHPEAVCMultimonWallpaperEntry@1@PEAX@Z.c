/*
 * XREFs of ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x18014F850
 * Callers:
 *     DPA_EnumCallback @ 0x180038BF0 (DPA_EnumCallback.c)
 * Callees:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x18012CB48 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_ResetImagesCB(WCHAR *p, void *pData)
{
  __int64 result; // rax

  result = 0LL;
  if ( p )
  {
    CTranscodedImage::DeleteFileW(p);
    return 1LL;
  }
  return result;
}
