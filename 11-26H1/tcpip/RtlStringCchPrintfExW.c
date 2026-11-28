/*
 * XREFs of RtlStringCchPrintfExW @ 0x1401ABF5C
 * Callers:
 *     FlpLogInterfaceBindFailure @ 0x140106E9C (FlpLogInterfaceBindFailure.c)
 *     FlpPCFLogEvent @ 0x1401AB84C (FlpPCFLogEvent.c)
 *     FlIfpGenerateVirtualInterfaceAlias @ 0x1401AE39C (FlIfpGenerateVirtualInterfaceAlias.c)
 * Callees:
 *     RtlStringExHandleOtherFlagsW @ 0x1401AC128 (RtlStringExHandleOtherFlagsW.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  bool v8; // cc
  NTSTATUS v9; // ebx
  NTSTRSAFE_PCWSTR v10; // r8
  NTSTRSAFE_PWSTR v11; // r13
  size_t v12; // r15
  size_t v14; // rsi
  int v15; // eax
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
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
      v9 = -1073741811;
      if ( cchDest )
        *pszDest = 0;
      return v9;
    }
    v8 = cchDest <= 0x7FFFFFFF;
  }
  else
  {
    v8 = cchDest - 1 <= 0x7FFFFFFE;
  }
  if ( !v8 )
    goto LABEL_7;
  v10 = pszFormat;
  v11 = pszDest;
  ppszDestEnda = pszDest;
  v12 = cchDest;
  v17[0] = cchDest;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
    v10 = (NTSTRSAFE_PCWSTR)&cchOriginalDestLength;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = -1073741811;
    if ( cchDest )
      *pszDest = 0;
    goto LABEL_15;
  }
  if ( !cchDest )
  {
    v9 = 0;
    if ( !*v10 )
      goto LABEL_20;
    v9 = pszDest != 0LL ? -2147483643 : -1073741811;
    goto LABEL_15;
  }
  v17[0] = 0LL;
  v14 = cchDest - 1;
  v15 = _vsnwprintf(pszDest, cchDest - 1, v10, Args);
  if ( v15 < 0 || v15 > v14 )
  {
    v9 = -2147483643;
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
      memset(v11 + 1, (unsigned __int8)dwFlags, 2 * v12 - 2);
    goto LABEL_19;
  }
LABEL_15:
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    RtlStringExHandleOtherFlagsW(pszDest, 2 * cchDest, (size_t)v10, &ppszDestEnda, v17, dwFlags);
    v11 = ppszDestEnda;
    v12 = v17[0];
  }
  if ( v9 == -2147483643 )
  {
LABEL_19:
    pcchRemaining = v19;
LABEL_20:
    if ( ppszDestEnd )
      *ppszDestEnd = v11;
    if ( pcchRemaining )
      *pcchRemaining = v12;
  }
  return v9;
}
