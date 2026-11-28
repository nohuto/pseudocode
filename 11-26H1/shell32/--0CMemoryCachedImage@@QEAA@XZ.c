/*
 * XREFs of ??0CMemoryCachedImage@@QEAA@XZ @ 0x1801F3DD8
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800E89D4 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z @ 0x180502200 (-ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::CMemoryCachedImage(CMemoryCachedImage *this)
{
  CMemoryCachedImage *result; // rax

  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_BYTE *)this + 572) = 0;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_WORD *)this + 296) = 0;
  *(_QWORD *)((char *)this + 596) = 0LL;
  *((_WORD *)this + 302) = 0;
  *((_WORD *)this + 20) = 0;
  *((_DWORD *)this + 140) = 0;
  return result;
}
