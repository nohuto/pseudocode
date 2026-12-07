/*
 * XREFs of RtlWriteUCharToUser
 * Callers:
 *     AhcCacheQueryHwId
 *     AlpcpPortQueryServerInfo
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProbeMessageAttributes
 *     AlpcpProcessSynchronousRequest
 *     AslpFileQueryExportName
 *     DbgkpMarkProcessPeb
 *     EtwpCoverageSamplerQueryStatusInformation
 *     EtwpGetSoftRestartInformation
 *     ExpQuerySystemInformation
 *     ExpSetTimerObject
 *     IopValidateQueryInformationParameters
 *     IopXxxControlFile
 *     KeUserModeCallback
 *     MiMapViewOfSectionCommon
 *     MiQueryValidateParameters
 *     NtAlpcQueryInformation
 *     NtAssociateWaitCompletionPacket
 *     NtCancelTimer
 *     NtCompareTokens
 *     NtGetCachedSigningLevel
 *     NtGetCurrentProcessorNumberEx
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegeCheck
 *     NtQueryAttributesFile
 *     NtQueryEvent
 *     NtQueryInformationFile
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQueryLicenseValue
 *     NtQueryMutant
 *     NtQueryObject
 *     NtQuerySecurityAttributesToken
 *     NtRemoveIoCompletionEx
 *     NtSystemDebugControl
 *     ProbeForWrite
 *     RtlKUserSetBit
 *     RtlWriteUCharToUser$thunk$17166446407143655193
 *     SeAssignWorldSecurityDescriptor
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlWriteUCharToUser(_BYTE *a1, char a2)
{
  unsigned __int64 result; // rax

  result = (unsigned __int64)(a1 + 1);
  if ( (unsigned __int64)(a1 + 1) > 0x7FFFFFFF0000LL || result <= (unsigned __int64)a1 )
  {
    result = MEMORY[0x7FFFFFFF0000];
  }
  *a1 = a2;
  return result;
}
