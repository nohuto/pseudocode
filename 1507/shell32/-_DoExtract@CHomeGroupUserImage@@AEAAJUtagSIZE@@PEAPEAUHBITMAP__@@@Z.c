/*
 * XREFs of ?_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1802A7AB0
 * Callers:
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1802A5E00 (-Extract@CHomeGroupUserImage@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802A5E20 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetThumbnail@CHomeGroupUserImage@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1802A6C20 (-GetThumbnail@CHomeGroupUserImage@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x1805063C8 (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::_DoExtract(CHomeGroupUserImage *this, struct tagSIZE a2, HBITMAP *a3)
{
  struct tagSIZE nNumber; // [rsp+38h] [rbp+10h]

  nNumber.cx = a2.cx;
  if ( (*((_BYTE *)this + 72) & 5) == 5 )
  {
    nNumber.cy = MulDiv(a2.cx, 13, 19);
    a2 = nNumber;
  }
  return GetHomeGroupUserTileBitmap(
           *((const unsigned __int16 **)this + 7),
           a2,
           (enum WTS_CONTEXTFLAGS)*((_DWORD *)this + 18),
           a3);
}
