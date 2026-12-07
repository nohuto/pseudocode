/*
 * XREFs of SHGetUserPicturePath
 * Callers:
 *     <none>
 * Callees:
 *     SHGetUserPicturePathEx
 */

__int64 __fastcall SHGetUserPicturePath(unsigned __int16 *a1, int a2, unsigned __int16 *a3, int a4)
{
  unsigned __int64 v5; // [rsp+20h] [rbp-28h]
  unsigned __int64 v6; // [rsp+30h] [rbp-18h]

  LODWORD(v6) = 0;
  LODWORD(v5) = a4;
  return SHGetUserPicturePathEx(a1, a2, 0LL, a3, v5, 0LL, v6);
}
