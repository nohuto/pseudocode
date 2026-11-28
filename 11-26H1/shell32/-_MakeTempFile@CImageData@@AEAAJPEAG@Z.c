/*
 * XREFs of ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x180456A8C
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180456300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CImageData::_MakeTempFile(CImageData *this, unsigned __int16 *a2)
{
  __int64 v4; // r8
  unsigned __int16 *v5; // r8
  int v6; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  v4 = *((_QWORD *)this + 9);
  if ( !v4 || (v5 = (unsigned __int16 *)(v4 + 40), !*v5) )
  {
    v6 = 0;
    if ( !GetTempPathW(0x104u, pszPath) )
      return (unsigned int)-2147467259;
    goto LABEL_6;
  }
  v6 = StringCchCopyW(pszPath, 0x104uLL, v5);
  if ( v6 >= 0 )
  {
    PathRemoveFileSpecW(pszPath);
LABEL_6:
    if ( GetTempFileNameW(pszPath, L"SIV", 0, a2) )
    {
      SetFileAttributesW(a2, 0x106u);
      SHChangeNotify(2, 5u, a2, 0LL);
      return (unsigned int)v6;
    }
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
