/*
 * XREFs of ?SkuEquals@@YAJPEBGPEAH@Z @ 0x1804092AC
 * Callers:
 *     ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18040A370 (-TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall SkuEquals(LPCWSTR pszStr2, int *a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  signed int LastError; // eax
  DWORD pdwReturnedProductType[4]; // [rsp+30h] [rbp-158h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-148h] BYREF
  unsigned __int16 v12; // [rsp+154h] [rbp-34h]
  unsigned __int16 v13; // [rsp+156h] [rbp-32h]

  v4 = 0;
  pdwReturnedProductType[0] = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( !GetProductInfo(
            VersionInformation.dwMajorVersion,
            VersionInformation.dwMinorVersion,
            v12,
            v13,
            pdwReturnedProductType) )
    {
      v5 = -2147467259;
      goto LABEL_27;
    }
    v5 = 0;
    if ( pdwReturnedProductType[0] > 0x61 )
    {
      if ( pdwReturnedProductType[0] != 98
        && pdwReturnedProductType[0] != 99
        && pdwReturnedProductType[0] != 100
        && pdwReturnedProductType[0] != 101 )
      {
        if ( pdwReturnedProductType[0] != 103 )
          goto LABEL_27;
LABEL_17:
        if ( !StrCmpICW(L"anyprofessional", pszStr2)
          || !StrCmpICW(L"anyenterprise", pszStr2)
          && (pdwReturnedProductType[0] == 4
           || (v6 = pdwReturnedProductType[0] - 27, (unsigned int)v6 <= 0x39)
           && (v7 = 0x200200000000001LL, _bittest64(&v7, v6))) )
        {
          v4 = 1;
        }
        goto LABEL_27;
      }
    }
    else if ( pdwReturnedProductType[0] != 97 )
    {
      if ( pdwReturnedProductType[0] != 4
        && pdwReturnedProductType[0] != 27
        && pdwReturnedProductType[0] != 48
        && pdwReturnedProductType[0] != 49
        && pdwReturnedProductType[0] != 72
        && pdwReturnedProductType[0] != 84 )
      {
        goto LABEL_27;
      }
      goto LABEL_17;
    }
    LOBYTE(v4) = StrCmpICW(L"anyhome", pszStr2) == 0;
    goto LABEL_27;
  }
  LastError = GetLastError();
  v5 = LastError;
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
LABEL_27:
  *a2 = v4;
  return v5;
}
