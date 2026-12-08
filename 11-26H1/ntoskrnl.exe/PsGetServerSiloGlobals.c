/*
 * XREFs of PsGetServerSiloGlobals
 * Callers:
 *     CmpMountPreloadedHives
 *     CmpSetVersionData
 *     DbgkFlushErrorPort
 *     DbgkpGetServerSiloState
 *     DbgkpRemoveErrorPort
 *     DbgkpSendErrorMessage
 *     DbgkRegisterErrorPort
 *     EtwpInitialize
 *     EtwpInitializeSiloState
 *     EtwpPreInitializeSiloState
 *     EtwpProcessEnumCallback
 *     EtwpTraceFileIo
 *     EtwpTraceFileName
 *     EtwpTraceImageUnload
 *     EtwpTraceIo
 *     EtwpUpdateGlobalGroupMasks
 *     EtwTracePageFault
 *     EtwTraceReadyThread
 *     EtwTraceSiloKernelEvent
 *     EtwTraceSiloTimedEvent
 *     EtwTraceThreadSchedulingGroupRundown
 *     ExpCenturyDpcRoutine
 *     ExpNextYearDpcRoutine
 *     ExpRefreshTimeZoneInformation
 *     ExpTimeZoneCleanupSiloState
 *     ExpTimeZoneDpcRoutine
 *     ExpTimeZoneInitSiloState
 *     ExpTimeZoneWork
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfGenerateStateName
 *     ExpWnfResolveScopeInstance
 *     ExShutdownSystem
 *     IopCheckSessionDeviceAccess
 *     MmMapApiSetView
 *     NtQueryInformationJobObject
 *     NtSetInformationThread
 *     ObClearProcessDeviceMap
 *     ObDereferenceDeviceMap
 *     ObInitServerSilo
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpSetDeviceMap
 *     ObQueryDeviceMapInformation
 *     ObShutdownSystem
 *     PsBootPhaseComplete
 *     PsGetServerSiloActiveConsoleId
 *     PspBeginServerSiloShutdown
 *     PspCaptureUserProcessParameters
 *     PspCatchCriticalBreak
 *     PspCompleteServerSiloShutdown
 *     PspCompleteServerSiloShutdownDeferred
 *     PspCriticalProcessDeathBlamedThreadTryGet
 *     PspDeleteExternalServerSiloState
 *     PspFreezeProcessWorker
 *     PspInitializeServerSiloDeferred
 *     PspInitializeSessionGlobals
 *     PspInitPhase2
 *     PspJobClose
 *     PspSetupUserProcessAddressSpace
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PspSiloLoadApiSets
 *     PspTerminateSiloSubsystemProcesses
 *     PsSessionCreate
 *     PsShutdownSystem
 *     RtlGetCurrentServiceSessionId
 *     RtlGetHostNtSystemRoot
 *     SeInitServerSilo
 *     SepIsMinTCB
 *     SepIsNgenImage
 *     SepIsSystemAppTCB
 *     SepRmCommandServerThread
 *     SepRmDispatchDataToLsa
 *     SepRmLsaConnectRequest
 *     SessionIsInteractive
 *     StartFirstUserProcess
 *     sub_1406E7744
 * Callees:
 *     <none>
 */

void *__fastcall PsGetServerSiloGlobals(_EJOB *a1)
{
  if ( a1 )
  {
    return a1->ServerSiloGlobals;
  }
  else
  {
    return &PspHostSiloGlobals;
  }
}
