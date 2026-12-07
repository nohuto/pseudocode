/*
 * XREFs of RtlStringCbPrintfExW
 * Callers:
 *     SmpFinishPFROLogging
 *     SmpLogPFROError
 * Callees:
 *     memset_0
 *     RtlStringExHandleOtherFlagsW
 *     RtlStringVPrintfWorkerW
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
  size_t v6; // rsi
  NTSTATUS v7; // ebx
  const wchar_t *v11; // r9
  NTSTRSAFE_PWSTR v12; // r13
  NTSTATUS v14; // eax
  size_t v15; // rcx
  size_t v16; // r8
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchNewDestLength[2]; // [rsp+38h] [rbp-10h] BYREF
  va_list argList; // [rsp+C0h] [rbp+78h] BYREF

  va_start(argList, pszFormat);
  v6 = cbDest >> 1;
  v7 = 0;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( cbDest >= 2 )
    {
      goto LABEL_4;
    }
LABEL_21:
    v7 = STATUS_INVALID_PARAMETER;
    if ( v6 )
    {
      *pszDest = 0;
    }
    return v7;
  }
  if ( !pszDest && cbDest >= 2 )
  {
    goto LABEL_21;
  }
LABEL_4:
  if ( v6 > 0x7FFFFFFF )
  {
    goto LABEL_21;
  }
  v11 = pszFormat;
  v12 = pszDest;
  ppszDestEnda = pszDest;
  pcchNewDestLength[0] = cbDest >> 1;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
  {
    v11 = &word_140029690;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v7 = STATUS_INVALID_PARAMETER;
    if ( cbDest >= 2 )
    {
      *pszDest = 0;
    }
  }
  else if ( cbDest >= 2 )
  {
    pcchNewDestLength[0] = 0LL;
    v14 = RtlStringVPrintfWorkerW(pszDest, cbDest >> 1, pcchNewDestLength, v11, argList);
    v15 = pcchNewDestLength[0];
    v7 = v14;
    v6 -= pcchNewDestLength[0];
    pcchNewDestLength[0] = v6;
    v12 = &pszDest[v15];
    ppszDestEnda = v12;
    if ( v14 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 )
      {
        v16 = cbDest & 1 | (2 * v6);
        if ( v16 > 2 )
        {
          memset_0(v12 + 1, (unsigned __int8)dwFlags, v16 - 2);
        }
      }
      goto LABEL_16;
    }
  }
  else
  {
    if ( !*v11 )
    {
LABEL_16:
      if ( ppszDestEnd )
      {
        *ppszDestEnd = v12;
      }
      if ( pcbRemaining )
      {
        *pcbRemaining = cbDest & 1 | (2 * v6);
      }
      return v7;
    }
    v7 = pszDest != 0LL ? -2147483643 : -1073741811;
  }
  if ( (dwFlags & 0x1C00) != 0 && cbDest )
  {
    RtlStringExHandleOtherFlagsW(pszDest, cbDest, (size_t)ppszDestEnd, &ppszDestEnda, pcchNewDestLength, dwFlags);
    v12 = ppszDestEnda;
    v6 = pcchNewDestLength[0];
  }
  if ( (int)(v7 + 0x80000000) < 0 || v7 == STATUS_BUFFER_OVERFLOW )
  {
    goto LABEL_16;
  }
  return v7;
}
