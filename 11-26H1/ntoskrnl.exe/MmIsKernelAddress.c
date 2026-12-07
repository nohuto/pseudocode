/*
 * XREFs of MmIsKernelAddress
 * Callers:
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampContextAddAddresses
 *     EtwpIsValidImageAddress
 *     ExpDebuggerWorker
 *     IopXxxControlFile
 *     KeSetTracepoint
 *     MiCopyVmLockVad
 *     MiImageLoadConfigSize
 *     MiMapCacheExceptionFilter
 *     NtSetValueKey
 *     ObQueryNameStringMode
 *     PspGetSetContextInternal
 *     RtlAddAccessAllowedAce
 *     RtlAddMandatoryAce
 *     RtlpAddKnownAce
 *     RtlpNewSecurityObject
 *     RtlValidSid
 *     SepAppendAceToTokenObjectAcl
 *     SepCreateImpersonationTokenDacl
 *     VrpPreQueryKeyName
 *     WdipSemGetLoggerDroppedEventCount
 *     WmiQueryTraceInformation
 * Callees:
 *     <none>
 */

BOOLEAN MmIsKernelAddress(const void *Address)
{
  return (unsigned __int64)Address >= 0xFFFF800000000000uLL;
}
