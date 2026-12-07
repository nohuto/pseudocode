/*
 * XREFs of RtlReadUCharFromUser
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwind@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProbeMessageAttributes
 *     AlpcpProcessSynchronousRequest
 *     AslpFileGetExeWrapper
 *     EtwpApplyEventNameFilter
 *     EtwpApplyPayloadFilterInternal
 *     EtwpApplyPredicate
 *     EtwpCoverageSamplerQuery
 *     EtwpGetFieldValue
 *     EtwpGetSignedFieldValue
 *     EtwpSetSoftRestartInformation
 *     EtwpTraceLostEvent
 *     EtwpWriteUserEvent
 *     EtwSetPerformanceTraceInformation
 *     IopValidateQueryInformationParameters
 *     IopXxxControlFile
 *     KeUserModeCallback
 *     KiOp_Div
 *     KiOpDecode
 *     KiOpFetchNextByte
 *     MiCopyToUserVa
 *     MiMapViewOfSectionCommon
 *     MiQueryValidateParameters
 *     MmCopyToCachedPage
 *     MmUpdateUserShadowStackValue
 *     NtAlpcQueryInformation
 *     NtCancelTimer
 *     NtOpenObjectAuditAlarm
 *     NtQueryAttributesFile
 *     NtQueryEvent
 *     NtQueryInformationThread
 *     NtQueryLicenseValue
 *     NtQueryQuotaInformationFile
 *     NtQuerySecurityAttributesToken
 *     NtRemoveIoCompletionEx
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetSystemInformation
 *     NtTraceEvent
 *     ProbeForWrite
 *     PspCopyAttributeBuffer
 *     PspCopyAttributeBufferAligned
 *     RtlKUserSetBit
 *     RtlReadUCharFromUser$thunk$9616555523636242751
 *     RtlStringLengthFromUser
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepAccessCheckAndAuditAlarm
 *     sub_14043AE00
 * Callees:
 *     <none>
 */

char __fastcall RtlReadUCharFromUser(__int64 a1)
{
  return *(_BYTE *)a1;
}
