/*
 * XREFs of PsIsCurrentThreadInServerSilo
 * Callers:
 *     CmpAcceptBoot
 *     CmpDoParseKey
 *     EtwpGetPmcOwnership
 *     EtwpGetSoftRestartInformation
 *     EtwpSetSoftRestartInformation
 *     EtwQueryPerformanceTraceInformation
 *     EtwSetPerformanceTraceInformation
 *     EtwShutdown
 *     ExpRaiseHardError
 *     ExpRefreshTimeZoneInformation
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetTimeZoneInformation
 *     ExpWriteTimeZoneBias
 *     ExpWriteTimeZoneBiasStartEnd
 *     IopLoadDriverImage
 *     IopUnloadDriver
 *     MiValidatePageFileCreationParameters
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtDisableLastKnownGood
 *     NtEnableLastKnownGood
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtImpersonateAnonymousToken
 *     NtInitiatePowerAction
 *     NtPlugPlayControl
 *     NtPowerInformation
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDriverEntryOrder
 *     NtQueryInformationProcess
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDefaultHardErrorPort
 *     NtSetDriverEntryOrder
 *     NtSetInformationSymbolicLink
 *     NtSetSystemEnvironmentValue
 *     NtSetSystemEnvironmentValueEx
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     NtSystemDebugControl
 *     NtTranslateFilePath
 *     ObpParseSymbolicLinkEx
 *     PopDetectSimulatedHeteroProcessors
 *     PoUserShutdownCancelled
 *     PoUserShutdownInitiated
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspInitializeSessionGlobals
 *     PsQueryCurrentApiSetSchema
 *     PsShutdownSystem
 *     RtlCapabilityCheck
 *     RtlGetActiveConsoleId
 *     RtlGetConsoleSessionForegroundProcessId
 *     RtlGetNtProductType
 *     RtlGetNtSystemRoot
 *     RtlGetSuiteMask
 *     RtlGetSystemGlobalData
 *     RtlIsMultiSessionSku
 *     RtlSetActiveConsoleId
 *     RtlSetConsoleSessionForegroundProcessId
 *     RtlSetSystemGlobalData
 *     SepCreateClientSecurityEx
 *     SepInitializationPhase1
 *     SepRmSetAuditEventWrkr
 *     TtmIsEnabled
 * Callees:
 *     PsIsServerSilo
 */

BOOLEAN PsIsCurrentThreadInServerSilo(void)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 Blink; // rcx
  unsigned __int64 v2; // rcx

  if ( KeGetPcr()->Prcb.NestingLevel )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  Blink = (__int64)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
  if ( Blink == -3 )
  {
    v2 = CurrentThread->Process[3].ActiveGroupsMask.Masks[0];
    return v2 != 0;
  }
  if ( !Blink )
  {
    return 0;
  }
  if ( PsIsServerSilo(Blink) )
  {
    return v2 != 0;
  }
  while ( !PsIsServerSilo(*(_QWORD *)(v2 + 1304)) )
  {
    ;
  }
  return v2 != 0;
}
