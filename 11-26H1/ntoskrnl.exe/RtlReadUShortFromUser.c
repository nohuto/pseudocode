/*
 * XREFs of RtlReadUShortFromUser
 * Callers:
 *     AlpcpCaptureIdMessage
 *     AslpFileGetExeWrapper
 *     AslpFileGetNtHeaderAttributes
 *     AslpFileHasActiveMarkWrapper
 *     AslpFileMappingGetFileKind
 *     AslpFileQueryExportName
 *     AslpImageFirstSectionUma
 *     CmpNameFromAttributes
 *     DbgkCreateThread
 *     DbgkpSuppressDbgMsg
 *     EtwpApplyPayloadFilterInternal
 *     EtwpApplyPredicate
 *     EtwpGetFieldValue
 *     EtwpGetSignedFieldValue
 *     EtwSetPerformanceTraceInformation
 *     EtwTraceEvent
 *     ExpQuerySystemInformation
 *     KiEmulateAtlThunk
 *     KiOp_Div
 *     MiCaptureImageHeaderFieldsForPeb
 *     NtAddAtomEx
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcQueryInformationMessage
 *     NtDisplayString
 *     NtFindAtom
 *     NtListenPort
 *     NtQueryInformationThread
 *     NtQuerySymbolicLinkObject
 *     NtQuerySystemEnvironmentValue
 *     NtSetInformationJobObject
 *     NtSetInformationObject
 *     NtSetInformationProcess
 *     NtTraceEvent
 *     PfSnGetAppVersion
 *     PopCaptureReasonContext
 *     PspAllocateThread
 *     PspCopyAttributeBuffer
 *     PspCopyAttributeBufferAligned
 *     PspMapSystemDll
 *     PspQueryInformationProcessAvailableCpus
 *     RtlCreateUserStack
 *     RtlpIsUtf8Process
 *     RtlReadUShortFromUser$thunk$44378091108827265
 *     RtlWideStringLengthFromUser
 *     SdbpGetRegistryMatchingAttributes
 *     SeCaptureAcl
 *     SeCaptureObjectTypeList
 *     SeCaptureSecurityDescriptor
 *     SepCaptureTokenSecurityAttributesInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlReadUShortFromUser(unsigned __int16 *a1)
{
  return *a1;
}
