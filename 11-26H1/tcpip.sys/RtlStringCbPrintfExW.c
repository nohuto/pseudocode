/*
 * XREFs of RtlStringCbPrintfExW
 * Callers:
 *     GetAttribute
 * Callees:
 *     memset
 *     RtlStringExHandleOtherFlagsW
 */

NTSTATUS RtlStringCbPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  size_t v7; // rdi
  NTSTATUS v9; // ebx
  NTSTRSAFE_PCWSTR v11; // r8
  NTSTRSAFE_PWSTR v12; // r13
  unsigned __int64 v13; // r15
  int v14; // eax
  size_t v15; // r8
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  size_t *v19; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, pszFormat);
  v19 = pcbRemaining;
  v7 = cbDest >> 1;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( cbDest >= 2 )
    {
      goto LABEL_4;
    }
LABEL_5:
    v9 = STATUS_INVALID_PARAMETER;
    if ( v7 )
    {
      *pszDest = 0;
    }
    return v9;
  }
  if ( !pszDest && cbDest >= 2 )
  {
    goto LABEL_5;
  }
LABEL_4:
  if ( v7 > 0x7FFFFFFF )
  {
    goto LABEL_5;
  }
  v11 = pszFormat;
  v12 = pszDest;
  ppszDestEnda = pszDest;
  pcchRemaining[0] = cbDest >> 1;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
  {
    v11 = (NTSTRSAFE_PCWSTR)&cchOriginalDestLength;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = STATUS_INVALID_PARAMETER;
    if ( cbDest >= 2 )
    {
      *pszDest = 0;
    }
    goto LABEL_16;
  }
  if ( cbDest < 2 )
  {
    if ( !*v11 )
    {
      v9 = 0;
      goto LABEL_21;
    }
    v9 = pszDest != 0LL ? -2147483643 : -1073741811;
    goto LABEL_16;
  }
  pcchRemaining[0] = 0LL;
  v13 = v7 - 1;
  v14 = _vsnwprintf(pszDest, v7 - 1, v11, Args);
  if ( v14 < 0 || v14 > v13 )
  {
    v9 = STATUS_BUFFER_OVERFLOW;
  }
  else
  {
    v9 = 0;
    if ( v14 != v13 )
    {
      v13 = v14;
      goto LABEL_35;
    }
  }
  pszDest[v13] = 0;
LABEL_35:
  v7 -= v13;
  v12 = &pszDest[v13];
  ppszDestEnda = v12;
  pcchRemaining[0] = v7;
  if ( v9 >= 0 )
  {
    if ( (dwFlags & 0x200) != 0 )
    {
      v15 = cbDest & 1 | (2 * v7);
      if ( v15 > 2 )
      {
        memset(v12 + 1, (unsigned __int8)dwFlags, v15 - 2);
      }
    }
    goto LABEL_20;
  }
LABEL_16:
  if ( (dwFlags & 0x1C00) != 0 && cbDest )
  {
    RtlStringExHandleOtherFlagsW(pszDest, cbDest, (size_t)v11, &ppszDestEnda, pcchRemaining, dwFlags);
    v12 = ppszDestEnda;
    v7 = pcchRemaining[0];
  }
  if ( v9 == STATUS_BUFFER_OVERFLOW )
  {
LABEL_20:
    pcbRemaining = v19;
LABEL_21:
    if ( ppszDestEnd )
    {
      *ppszDestEnd = v12;
    }
    if ( pcbRemaining )
    {
      *pcbRemaining = cbDest & 1 | (2 * v7);
    }
  }
  return v9;
}
