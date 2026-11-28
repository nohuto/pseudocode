/*
 * XREFs of RtlStringCchPrintfExW @ 0x1400134AC
 * Callers:
 *     VmProxyGetDeviceLocationString @ 0x140091970 (VmProxyGetDeviceLocationString.c)
 *     PciLocationInterface_GetLocationStrings @ 0x140091F40 (PciLocationInterface_GetLocationStrings.c)
 * Callees:
 *     RtlStringExHandleOtherFlagsW_0 @ 0x140035ABC (RtlStringExHandleOtherFlagsW_0.c)
 *     memset @ 0x14003E580 (memset.c)
 */

NTSTATUS RtlStringCchPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  NTSTATUS v8; // ebx
  const wchar_t *v9; // r8
  NTSTRSAFE_PWSTR v10; // r13
  size_t v11; // r15
  size_t v12; // rsi
  int v13; // eax
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t v16[2]; // [rsp+38h] [rbp-10h] BYREF
  size_t *v18; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, pszFormat);
  v18 = pcchRemaining;
  v8 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
      v8 = -1073741811;
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v8 = -1073741811;
  }
  if ( v8 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
    return v8;
  }
  v9 = pszFormat;
  v10 = pszDest;
  ppszDestEnda = pszDest;
  v11 = cchDest;
  v16[0] = cchDest;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
    v9 = (const wchar_t *)&word_140043088;
  v8 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v8 = -1073741811;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    if ( cchDest )
    {
      v16[0] = 0LL;
      v12 = cchDest - 1;
      v13 = _vsnwprintf(pszDest, cchDest - 1, v9, Args);
      if ( v13 >= 0 )
      {
        if ( v13 == v12 )
        {
LABEL_26:
          pszDest[v12] = 0;
LABEL_12:
          v11 = cchDest - v12;
          v10 = &pszDest[v12];
          ppszDestEnda = v10;
          v16[0] = cchDest - v12;
          if ( v8 >= 0 )
          {
            if ( (dwFlags & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
              memset(v10 + 1, (unsigned __int8)dwFlags, 2 * v11 - 2);
LABEL_17:
            pcchRemaining = v18;
LABEL_18:
            if ( ppszDestEnd )
              *ppszDestEnd = v10;
            if ( pcchRemaining )
              *pcchRemaining = v11;
            return v8;
          }
          goto LABEL_39;
        }
        if ( v13 <= v12 )
        {
          v12 = v13;
          goto LABEL_12;
        }
      }
      v8 = -2147483643;
      goto LABEL_26;
    }
    if ( !*v9 )
      goto LABEL_18;
    v8 = pszDest != 0LL ? -2147483643 : -1073741811;
  }
LABEL_39:
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    RtlStringExHandleOtherFlagsW_0(pszDest, 2 * cchDest, (size_t)v9, &ppszDestEnda, v16, dwFlags);
    v10 = ppszDestEnda;
    v11 = v16[0];
  }
  if ( v8 == -2147483643 )
    goto LABEL_17;
  return v8;
}
