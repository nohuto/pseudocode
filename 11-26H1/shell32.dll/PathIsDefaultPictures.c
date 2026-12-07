/*
 * XREFs of PathIsDefaultPictures
 * Callers:
 *     SHSetUserPicturePath
 * Callees:
 *     __security_check_cookie
 *     SHGetUserPicturePathEx
 */

__int64 __fastcall PathIsDefaultPictures(__int64 a1)
{
  unsigned __int64 v3; // [rsp+20h] [rbp-248h]
  unsigned __int64 v4; // [rsp+30h] [rbp-238h]
  unsigned __int16 v5[264]; // [rsp+40h] [rbp-228h] BYREF

  LODWORD(v4) = 0;
  LODWORD(v3) = 260;
  if ( (int)SHGetUserPicturePathEx(0LL, 2, 0LL, v5, v3, 0LL, v4) < 0 )
  {
    return 0LL;
  }
  else
  {
    return PathIsEqualOrSubFolder((__int64)v5, a1);
  }
}
