/*
 * XREFs of RtlStringCbPrintfW
 * Callers:
 *     SmpCleanupStalePageFiles
 *     SmpClearTemporaryFiles
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreateTempFile
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpGetCrashParameters
 *     SmpInvokeAutoChk
 *     SmpLoadDataFromRegistry
 *     SmpParseCommandLine
 *     SmpSaveOldPageFiles
 *     SmpStartCsr
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v4; // rax
  unsigned __int64 v5; // rsi
  NTSTATUS v6; // ebx
  int v7; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v4 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    if ( !v4 )
    {
      return STATUS_INVALID_PARAMETER;
    }
LABEL_10:
    *pszDest = 0;
    return STATUS_INVALID_PARAMETER;
  }
  if ( v4 > 0x7FFFFFFF )
  {
    goto LABEL_10;
  }
  v5 = v4 - 1;
  v6 = 0;
  v7 = _vsnwprintf_s(pszDest, cbDest >> 1, v4 - 1, pszFormat, va);
  if ( v7 < 0 || v7 > v5 )
  {
    pszDest[v5] = 0;
    return STATUS_BUFFER_OVERFLOW;
  }
  else if ( v7 == v5 )
  {
    pszDest[v5] = 0;
  }
  return v6;
}
