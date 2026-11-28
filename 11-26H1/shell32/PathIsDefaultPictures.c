/*
 * XREFs of PathIsDefaultPictures @ 0x18035D6B8
 * Callers:
 *     SHSetUserPicturePath @ 0x18035DC70 (SHSetUserPicturePath.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHGetUserPicturePathEx @ 0x18035D950 (SHGetUserPicturePathEx.c)
 */

__int64 __fastcall PathIsDefaultPictures(__int64 a1)
{
  unsigned __int64 v3; // [rsp+20h] [rbp-248h]
  unsigned __int64 v4; // [rsp+30h] [rbp-238h]
  _BYTE v5[528]; // [rsp+40h] [rbp-228h] BYREF

  LODWORD(v4) = 0;
  LODWORD(v3) = 260;
  if ( (int)SHGetUserPicturePathEx(0LL, v3, 0LL, v4) < 0 )
    return 0LL;
  else
    return PathIsEqualOrSubFolder(v5, a1);
}
