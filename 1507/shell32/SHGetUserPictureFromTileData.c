/*
 * XREFs of SHGetUserPictureFromTileData @ 0x180505D98
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x1805063C8 (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x1804E33C0 (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     SHGetDIBFromPictureData @ 0x180505BA4 (SHGetDIBFromPictureData.c)
 */

__int64 __fastcall SHGetUserPictureFromTileData(struct _USER_PICTURE_ELEMENTS *a1, unsigned int a2, HBITMAP *a3)
{
  __int64 result; // rax
  const unsigned __int16 *v5; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int8 *v7; // [rsp+78h] [rbp+20h] BYREF

  result = 2147942487LL;
  if ( a1 && a3 )
  {
    v7 = 0LL;
    v6 = 0;
    v5 = 0LL;
    result = _GetPicture((__int64)a1, 0LL, a1, a2, &v7, &v6, &v5);
    if ( (int)result >= 0 )
      return SHGetDIBFromPictureData((__int64)v7, v6, a3);
  }
  return result;
}
