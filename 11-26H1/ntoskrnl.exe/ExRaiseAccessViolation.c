/*
 * XREFs of ExRaiseAccessViolation
 * Callers:
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProbeMessageAttributes
 *     AlpcpProcessSynchronousRequest
 *     DifExRaiseAccessViolationWrapper
 *     IopValidateQueryInformationParameters
 *     IopXxxControlFile
 *     KeUserModeCallback
 *     MiMapViewOfSectionCommon
 *     MiQueryValidateParameters
 *     NtAlpcQueryInformation
 *     NtQueryAttributesFile
 *     NtQueryEvent
 *     NtQueryLicenseValue
 *     NtQuerySecurityAttributesToken
 *     NtRemoveIoCompletionEx
 *     ProbeForWrite
 * Callees:
 *     RtlRaiseStatus
 */

void __noreturn ExRaiseAccessViolation(void)
{
  RtlRaiseStatus(STATUS_ACCESS_VIOLATION);
}
