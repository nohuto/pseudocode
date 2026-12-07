/*
 * XREFs of RtlStringCchCopyNExW
 * Callers:
 *     _CmGetDeviceInterfaceSymbolicLinkName
 *     _CmSplitDevicePanelId
 *     DrvDbSplitDeviceIdDriverInfMatch
 *     EtwpQueryTokenPackageInfo
 *     punycode_encode
 * Callees:
 *     memset_0
 *     RtlStringExHandleOtherFlagsW
 */

NTSTATUS __stdcall RtlStringCchCopyNExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  wchar_t *v7; // r14
  NTSTRSAFE_PWSTR v8; // rsi
  size_t v9; // rdi
  size_t v10; // rax
  __int64 v11; // r10
  NTSTATUS v12; // ebx
  NTSTATUS result; // eax
  int v14; // eax
  NTSTRSAFE_PWSTR v15; // [rsp+30h] [rbp-28h] BYREF
  size_t v16[4]; // [rsp+38h] [rbp-20h] BYREF

  v7 = pszDest;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( (pszDest || !cchDest) && cchDest <= 0x7FFFFFFF )
    {
LABEL_3:
      v8 = pszDest;
      v9 = cchDest;
      v15 = pszDest;
      v16[0] = cchDest;
      if ( cchToCopy >= 0x7FFFFFFF )
      {
        v12 = STATUS_INVALID_PARAMETER;
        if ( cchDest )
        {
          *pszDest = 0;
        }
      }
      else
      {
        if ( (dwFlags & 0x100) != 0 && !pszSrc )
        {
          pszSrc = &SourceString;
          cchToCopy = 0LL;
        }
        if ( (dwFlags & 0xFFFFE000) != 0 )
        {
          v12 = STATUS_INVALID_PARAMETER;
          if ( cchDest )
          {
            *pszDest = 0;
          }
        }
        else
        {
          if ( cchDest )
          {
            v10 = cchDest;
            v11 = 0LL;
            while ( cchToCopy && *pszSrc )
            {
              *pszDest++ = *pszSrc++;
              --cchToCopy;
              ++v11;
              if ( !--v10 )
              {
                *(pszDest - 1) = 0;
                v8 = &v7[v11 - 1];
                v9 = cchDest - (v11 - 1);
                v15 = v8;
                v12 = STATUS_BUFFER_OVERFLOW;
                v16[0] = v9;
                goto LABEL_12;
              }
            }
            v9 = cchDest - v11;
            *pszDest = 0;
            v8 = &v7[v11];
            v12 = 0;
            if ( (dwFlags & 0x200) != 0 && v9 > 1 && 2 * v9 > 2 )
            {
              memset_0(v8 + 1, (unsigned __int8)dwFlags, 2 * v9 - 2);
            }
            goto LABEL_19;
          }
          v12 = 0;
          if ( !cchToCopy || !*pszSrc )
          {
LABEL_19:
            if ( ppszDestEnd )
            {
              *ppszDestEnd = v8;
            }
            if ( pcchRemaining )
            {
              *pcchRemaining = v9;
            }
            return v12;
          }
          v14 = -2147483643;
          if ( !pszDest )
          {
            v14 = -1073741811;
          }
          v12 = v14;
        }
      }
LABEL_12:
      if ( (dwFlags & 0x1C00) != 0 && cchDest )
      {
        RtlStringExHandleOtherFlagsW(v7, 2 * cchDest, (size_t)pszSrc, &v15, v16, dwFlags);
        v8 = v15;
        v9 = v16[0];
      }
      if ( v12 != STATUS_BUFFER_OVERFLOW )
      {
        return v12;
      }
      goto LABEL_19;
    }
  }
  else if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    goto LABEL_3;
  }
  result = STATUS_INVALID_PARAMETER;
  if ( cchDest )
  {
    *pszDest = 0;
  }
  return result;
}
