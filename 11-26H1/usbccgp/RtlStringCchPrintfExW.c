/*
 * XREFs of RtlStringCchPrintfExW @ 0x14000B7E0
 * Callers:
 *     PnpLocationInterfaceGetLocationStrings @ 0x14000B6B0 (PnpLocationInterfaceGetLocationStrings.c)
 * Callees:
 *     RtlStringExValidateDestW @ 0x14000BA6C (RtlStringExValidateDestW.c)
 *     RtlStringVPrintfWorkerW @ 0x14000BAF8 (RtlStringVPrintfWorkerW.c)
 *     RtlStringExHandleFillBehindNullW @ 0x14000BB88 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x140013458 (RtlStringExHandleOtherFlagsW.c)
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
  int v9; // ebx
  size_t v10; // r8
  NTSTATUS v11; // eax
  size_t v12; // rcx
  size_t v13; // rsi
  wchar_t *v14; // r12
  const wchar_t *v16; // r9
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchNewDestLength[2]; // [rsp+38h] [rbp-10h] BYREF
  va_list va; // [rsp+C0h] [rbp+78h] BYREF

  va_start(va, pszFormat);
  v9 = RtlStringExValidateDestW(pszDest, cchDest, (const size_t)ppszDestEnd, dwFlags);
  if ( v9 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
    return v9;
  }
  v16 = pszFormat;
  v14 = pszDest;
  ppszDestEnda = pszDest;
  v13 = cchDest;
  pcchNewDestLength[0] = cchDest;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
    v16 = &word_14001808C;
  v9 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = -1073741811;
    if ( cchDest )
      *pszDest = 0;
  }
  else if ( cchDest )
  {
    pcchNewDestLength[0] = 0LL;
    v11 = RtlStringVPrintfWorkerW(pszDest, cchDest, pcchNewDestLength, v16, va);
    v12 = pcchNewDestLength[0];
    v9 = v11;
    v13 = cchDest - pcchNewDestLength[0];
    pcchNewDestLength[0] = cchDest - pcchNewDestLength[0];
    v14 = &pszDest[v12];
    ppszDestEnda = v14;
    if ( v11 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v13 > 1 )
        RtlStringExHandleFillBehindNullW(&pszDest[v12], 2 * v13, dwFlags);
      goto LABEL_10;
    }
  }
  else
  {
    if ( !*v16 )
    {
LABEL_10:
      if ( ppszDestEnd )
        *ppszDestEnd = v14;
      if ( pcchRemaining )
        *pcchRemaining = v13;
      return v9;
    }
    v9 = pszDest != 0LL ? -2147483643 : -1073741811;
  }
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    RtlStringExHandleOtherFlagsW(pszDest, 2 * cchDest, v10, &ppszDestEnda, pcchNewDestLength, dwFlags);
    v14 = ppszDestEnda;
    v13 = pcchNewDestLength[0];
  }
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147483643 )
    goto LABEL_10;
  return v9;
}
