/*
 * XREFs of ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x180534FE4
 * Callers:
 *     SHGetUserPictureBytes @ 0x180535EE8 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x180535078 (-_GetDefaultUserPicturePath@@YAJPEAGK@Z.c)
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x1805350F8 (-_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall _GetDefaultUserPictureBytes(void **a1, unsigned int *a2, unsigned __int16 *a3)
{
  int DefaultUserPicturePath; // r10d
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  DefaultUserPicturePath = _GetDefaultUserPicturePath(v8, (unsigned int)a2);
  if ( DefaultUserPicturePath >= 0 )
  {
    DefaultUserPicturePath = _GetImageBytes(v8, a1, a2);
    if ( DefaultUserPicturePath >= 0 && a3 && (int)StringCchCopyW(a3, 0x104uLL, v8) < 0 )
      *a3 = 0;
  }
  return (unsigned int)DefaultUserPicturePath;
}
