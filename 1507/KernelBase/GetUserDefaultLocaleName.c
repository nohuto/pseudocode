/*
 * XREFs of GetUserDefaultLocaleName @ 0x18002CFD0
 * Callers:
 *     common_GetAcceptLanguages @ 0x18002CE9C (common_GetAcceptLanguages.c)
 * Callees:
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     StringCchLengthW @ 0x18002F040 (StringCchLengthW.c)
 */

int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // rdi
  STRSAFE_LPCWSTR *v4; // r8
  int v5; // eax
  DWORD v7; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( cchLocaleName < 0 )
  {
    v7 = 87;
    goto LABEL_10;
  }
  v3 = cchLocaleName;
  v4 = (STRSAFE_LPCWSTR *)GetCurrentNlsCache()[2];
  if ( !v4 )
  {
    v7 = 14;
LABEL_10:
    SetLastError_0(v7);
    return 0;
  }
  if ( StringCchCopyW(lpLocaleName, v3, v4[3]) < 0 )
  {
    v7 = 266;
    goto LABEL_10;
  }
  StringCchLengthW(lpLocaleName, 0x55uLL, &pcchLength);
  v5 = -1;
  if ( pcchLength <= 0x7FFFFFFF )
    v5 = pcchLength;
  return v5 + 1;
}
