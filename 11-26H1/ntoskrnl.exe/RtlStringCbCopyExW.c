/*
 * XREFs of RtlStringCbCopyExW
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _PnpMultiSzAppend
 *     ConvertDevpropertyToString
 *     ExpressionConvertToString
 *     PiDqConvertQueryFlagsToString
 *     RtlFormatMessageEx
 * Callees:
 *     memset_0
 *     StringExHandleOtherFlagsW
 */

NTSTATUS __stdcall RtlStringCbCopyExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PCWSTR pszSrc,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcbRemaining,
        ULONG dwFlags)
{
  DWORD v6; // r15d
  size_t v7; // r11
  NTSTRSAFE_PWSTR v11; // rsi
  size_t v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r10
  size_t v15; // rcx
  NTSTRSAFE_PWSTR v16; // rdx
  NTSTATUS v17; // ebx
  int v19; // eax
  size_t v20; // r8
  size_t pcchRemaining[11]; // [rsp+30h] [rbp-58h] BYREF
  STRSAFE_LPWSTR ppszDestEnda; // [rsp+98h] [rbp+10h] BYREF

  v6 = dwFlags;
  v7 = cbDest >> 1;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( (pszDest || cbDest < 2) && v7 <= 0x7FFFFFFF )
    {
      ppszDestEnda = pszDest;
      v11 = pszDest;
      pcchRemaining[0] = cbDest >> 1;
      v12 = cbDest >> 1;
      if ( !pszSrc )
      {
        pszSrc = &SourceString;
      }
      goto LABEL_5;
    }
LABEL_29:
    v17 = STATUS_INVALID_PARAMETER;
    if ( v7 )
    {
      *pszDest = 0;
    }
    return v17;
  }
  if ( cbDest < 2 || v7 > 0x7FFFFFFF )
  {
    goto LABEL_29;
  }
  v11 = pszDest;
  ppszDestEnda = pszDest;
  v12 = cbDest >> 1;
  pcchRemaining[0] = cbDest >> 1;
LABEL_5:
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v17 = STATUS_INVALID_PARAMETER;
    if ( cbDest >= 2 )
    {
      *pszDest = 0;
    }
  }
  else
  {
    if ( cbDest >= 2 )
    {
      v13 = 2147483646LL;
      v14 = 0LL;
      v15 = cbDest >> 1;
      v16 = pszDest;
      while ( v13 && *pszSrc )
      {
        *v16++ = *pszSrc++;
        --v13;
        ++v14;
        if ( !--v15 )
        {
          goto LABEL_13;
        }
      }
      if ( !v15 )
      {
LABEL_13:
        *(v16 - 1) = 0;
        v11 = &pszDest[v14 - 1];
        v12 = v7 - (v14 - 1);
        ppszDestEnda = v11;
        pcchRemaining[0] = v12;
        v17 = STATUS_BUFFER_OVERFLOW;
        goto LABEL_14;
      }
      *v16 = 0;
      v12 = v7 - v14;
      v11 = &pszDest[v14];
      if ( (v6 & 0x200) != 0 )
      {
        v20 = cbDest & 1 | (2 * v12);
        if ( v20 > 2 )
        {
          memset_0(v11 + 1, (unsigned __int8)v6, v20 - 2);
        }
      }
      goto LABEL_20;
    }
    if ( !*pszSrc )
    {
LABEL_20:
      v17 = 0;
LABEL_21:
      if ( ppszDestEnd )
      {
        *ppszDestEnd = v11;
      }
      if ( pcbRemaining )
      {
        *pcbRemaining = cbDest & 1 | (2 * v12);
      }
      return v17;
    }
    v19 = -2147483643;
    if ( !pszDest )
    {
      v19 = -1073741811;
    }
    v17 = v19;
  }
LABEL_14:
  if ( (v6 & 0x1C00) != 0 && cbDest )
  {
    StringExHandleOtherFlagsW(pszDest, cbDest, (size_t)pszSrc, &ppszDestEnda, pcchRemaining, v6);
    v11 = ppszDestEnda;
    v12 = pcchRemaining[0];
  }
  if ( v17 == STATUS_BUFFER_OVERFLOW )
  {
    goto LABEL_21;
  }
  return v17;
}
