/*
 * XREFs of RtlStringCchPrintfW @ 0x14000BAAC
 * Callers:
 *     AppendInterfaceNumber @ 0x14002B704 (AppendInterfaceNumber.c)
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x14000BAF8 (RtlStringVPrintfWorkerW.c)
 */

NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(pszDest, cchDest, 0LL, pszFormat, va);
  result = -1073741811;
  if ( cchDest )
    *pszDest = 0;
  return result;
}
