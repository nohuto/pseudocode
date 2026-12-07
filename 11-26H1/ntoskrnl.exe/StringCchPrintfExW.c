/*
 * XREFs of StringCchPrintfExW
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildStagingReasonAuditStringInternal
 * Callees:
 *     _vsnwprintf
 *     memset_0
 *     StringExHandleOtherFlagsW
 */

HRESULT StringCchPrintfExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags,
        STRSAFE_LPCWSTR pszFormat,
        ...)
{
  bool v8; // cc
  HRESULT v9; // ebx
  STRSAFE_LPCWSTR v10; // r8
  STRSAFE_LPWSTR v11; // r13
  size_t v12; // r15
  size_t v14; // rsi
  int v15; // eax
  STRSAFE_LPWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t v17[2]; // [rsp+38h] [rbp-10h] BYREF
  size_t *v19; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, pszFormat);
  v19 = pcchRemaining;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest )
    {
LABEL_7:
      v9 = -2147024809;
      if ( cchDest )
      {
        *pszDest = 0;
      }
      return v9;
    }
    v8 = cchDest <= 0x7FFFFFFF;
  }
  else
  {
    v8 = cchDest - 1 <= 0x7FFFFFFE;
  }
  if ( !v8 )
  {
    goto LABEL_7;
  }
  v10 = pszFormat;
  v11 = pszDest;
  ppszDestEnda = pszDest;
  v12 = cchDest;
  v17[0] = cchDest;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
  {
    v10 = &cchOriginalDestLength;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = -2147024809;
    if ( cchDest )
    {
      *pszDest = 0;
    }
    goto LABEL_15;
  }
  if ( !cchDest )
  {
    v9 = 0;
    if ( !*v10 )
    {
      goto LABEL_20;
    }
    v9 = pszDest != 0LL ? -2147024774 : -2147024809;
    goto LABEL_15;
  }
  v17[0] = 0LL;
  v14 = cchDest - 1;
  v15 = vsnwprintf(pszDest, cchDest - 1, v10, Args);
  if ( v15 < 0 || v15 > v14 )
  {
    v9 = -2147024774;
  }
  else
  {
    v9 = 0;
    if ( v15 != v14 )
    {
      v14 = v15;
      goto LABEL_34;
    }
  }
  pszDest[v14] = 0;
LABEL_34:
  v12 = cchDest - v14;
  v11 = &pszDest[v14];
  ppszDestEnda = v11;
  v17[0] = cchDest - v14;
  if ( v9 >= 0 )
  {
    if ( (dwFlags & 0x200) != 0 && v12 > 1 && 2 * v12 > 2 )
    {
      memset_0(v11 + 1, (unsigned __int8)dwFlags, 2 * v12 - 2);
    }
    goto LABEL_19;
  }
LABEL_15:
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    StringExHandleOtherFlagsW(pszDest, 2 * cchDest, (size_t)v10, &ppszDestEnda, v17, dwFlags);
    v11 = ppszDestEnda;
    v12 = v17[0];
  }
  if ( v9 == -2147024774 )
  {
LABEL_19:
    pcchRemaining = v19;
LABEL_20:
    if ( ppszDestEnd )
    {
      *ppszDestEnd = v11;
    }
    if ( pcchRemaining )
    {
      *pcchRemaining = v12;
    }
  }
  return v9;
}
