/*
 * XREFs of RtlStringCbPrintfExW
 * Callers:
 *     ConvertDevpropcompkeyToString
 *     ConvertDevpropertyToString
 *     EtwpQueryPsmKey
 *     PiNormalizeDeviceText
 *     PipCreateComputerId
 *     RtlQueryPackageClaimsEx
 *     WmipGenerateBinaryMofNotification
 * Callees:
 *     _vsnwprintf
 *     RtlStringExHandleFillBehindNullW
 *     StringExHandleOtherFlagsW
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
  const wchar_t *v9; // r8
  wchar_t *v10; // r12
  unsigned __int64 v11; // r14
  int v12; // eax
  NTSTATUS v13; // ebx
  STRSAFE_LPWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  size_t *v18; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, pszFormat);
  v18 = pcbRemaining;
  v7 = cbDest >> 1;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cbDest >= 2 )
    {
LABEL_30:
      v13 = STATUS_INVALID_PARAMETER;
      if ( v7 )
      {
        *pszDest = 0;
      }
      return v13;
    }
  }
  else if ( cbDest < 2 )
  {
    goto LABEL_30;
  }
  if ( v7 > 0x7FFFFFFF )
  {
    goto LABEL_30;
  }
  v9 = pszFormat;
  v10 = pszDest;
  ppszDestEnda = pszDest;
  pcchRemaining[0] = cbDest >> 1;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
  {
    v9 = &SourceString;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v13 = STATUS_INVALID_PARAMETER;
    if ( cbDest >= 2 )
    {
      *pszDest = 0;
    }
  }
  else
  {
    if ( cbDest >= 2 )
    {
      pcchRemaining[0] = 0LL;
      v11 = v7 - 1;
      v12 = vsnwprintf(pszDest, v7 - 1, v9, Args);
      if ( v12 < 0 || v12 > v11 )
      {
        v13 = STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        v13 = 0;
        if ( v12 != v11 )
        {
          v11 = v12;
          goto LABEL_11;
        }
      }
      pszDest[v11] = 0;
LABEL_11:
      v7 -= v11;
      v10 = &pszDest[v11];
      ppszDestEnda = v10;
      pcchRemaining[0] = v7;
      if ( v13 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 )
        {
          RtlStringExHandleFillBehindNullW(&pszDest[v11], cbDest & 1 | (2 * v7), dwFlags);
        }
LABEL_15:
        pcbRemaining = v18;
LABEL_16:
        if ( ppszDestEnd )
        {
          *ppszDestEnd = v10;
        }
        if ( pcbRemaining )
        {
          *pcbRemaining = cbDest & 1 | (2 * v7);
        }
        return v13;
      }
      goto LABEL_27;
    }
    if ( !*v9 )
    {
      v13 = 0;
      goto LABEL_16;
    }
    v13 = pszDest != 0LL ? -2147483643 : -1073741811;
  }
LABEL_27:
  if ( (dwFlags & 0x1C00) != 0 && cbDest )
  {
    StringExHandleOtherFlagsW(pszDest, cbDest, (size_t)v9, &ppszDestEnda, pcchRemaining, dwFlags);
    v10 = ppszDestEnda;
    v7 = pcchRemaining[0];
  }
  if ( v13 == STATUS_BUFFER_OVERFLOW )
  {
    goto LABEL_15;
  }
  return v13;
}
