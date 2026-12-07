/*
 * XREFs of PsGetSessionId
 * Callers:
 *     EtwpInitStateChangeInfo
 *     EtwpPsProvTraceProcess
 *     EtwpStartLogger
 *     EtwpWriteProcessStarted
 *     EtwQueryProcessTelemetryInfo
 *     EtwTiLogSyscallUsage
 *     ExpGetProcessInformation
 *     ExpWnfGetCurrentScopeInstance
 *     IoGetRequestorSessionId
 *     IopCheckSessionDeviceAccess
 *     IoRaiseHardError
 *     MiLogCommitRequestFailed
 *     MiLogReserveVaFailed
 *     MmCreatePeb
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 *     PfpLogApplicationEvent
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopInvokeWin32Callout
 *     PopSendSuspendResumeApplicationNotification
 *     PsGetThreadSessionId
 *     PspBindProcessSessionToJob
 *     PspEstablishJobHierarchy
 *     PspInitializeProcessSecurity
 *     PspTerminateSiloSubsystemProcesses
 *     SeExchangePrimaryToken
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetSessionId(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v3; // ecx

  v1 = *(_QWORD *)(a1 + 744);
  if ( !v1 || (*(_DWORD *)(a1 + 1532) & 0x1000) != 0 )
  {
    return 0LL;
  }
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != -1 )
  {
    return *(unsigned int *)(v1 + 8);
  }
  return v3;
}
