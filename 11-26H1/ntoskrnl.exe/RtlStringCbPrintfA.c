/*
 * XREFs of RtlStringCbPrintfA
 * Callers:
 *     ExpSystemErrorHandler2
 *     InitBootProcessor
 *     InitLoadDebuggerSymbols
 *     KiDumpParameterImages
 *     Phase1InitializationDiscard
 *     RamdiskCreateSymbolicLink
 *     RtlpVerCompare
 *     VerifierNtCreateFile
 *     VerifierNtReadFile
 *     VerifierNtWriteFile
 *     VfErrorReport7
 *     VfErrorReport8
 *     VfIoDeleteDevice
 *     VfIoDetachDevice
 *     ViErrorReport1
 *     ViErrorReport10
 *     ViErrorReport4
 *     ViErrorReport6
 *     ViGenericVerifyIrpStackDownward
 *     ViGenericVerifyNewIrp
 * Callees:
 *     RtlStringVPrintfWorkerA
 */

NTSTATUS RtlStringCbPrintfA(NTSTRSAFE_PSTR pszDest, size_t cbDest, NTSTRSAFE_PCSTR pszFormat, ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  if ( !cbDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cbDest <= 0x7FFFFFFF )
  {
    return RtlStringVPrintfWorkerA(pszDest, cbDest, 0LL, pszFormat, va);
  }
  result = STATUS_INVALID_PARAMETER;
  *pszDest = 0;
  return result;
}
