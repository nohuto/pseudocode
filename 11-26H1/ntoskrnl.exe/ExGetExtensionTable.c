/*
 * XREFs of ExGetExtensionTable
 * Callers:
 *     BCryptCloseAlgorithmProvider
 *     BCryptCreateHash
 *     BCryptDestroyHash
 *     BCryptDestroyKey
 *     BCryptEncrypt
 *     BCryptFinishHash
 *     BCryptGenerateSymmetricKey
 *     BCryptGetProperty
 *     BCryptHashData
 *     BCryptImportKeyPair
 *     BCryptOpenAlgorithmProvider
 *     BCryptSetProperty
 *     DbgkForwardException
 *     EtwpConstructIptData
 *     EtwpEventTracingCounterSetCallback
 *     ExpCreateCrossVmEvent
 *     ExpCreateCrossVmMutant
 *     ExpCrossVmIntHostCallback
 *     ExpCrossVmWnfPull
 *     ExpCrossVmWnfPush
 *     ExpGetExtensionHostForCrossVmObject
 *     ExpNtUpdateWnfStateData
 *     ExpQueryCrossVmEvent
 *     ExpReleaseCrossVmMutant
 *     ExpResetCrossVmEvent
 *     ExProcessCounterSetCallback
 *     ExProcessorCounterSetCallback
 *     ExpSetCrossVmEvent
 *     FsRtlAddDiskIOCounterInstance
 *     IoCaptureLiveDump
 *     IopIoRateStartRateControl
 *     IoStopIoRateControl
 *     KiSynchCounterSetCallback
 *     KiSynchNumaCounterSetCallback
 *     LsaCallAuthenticationPackage
 *     LsaDeregisterLogonProcess
 *     LsaFreeReturnBuffer
 *     LsaLogonUser
 *     LsaLookupAuthenticationPackage
 *     LsaRegisterLogonProcess
 *     NtSetInformationProcess
 *     PcwAddInstance
 *     PcwCloseInstance
 *     PcwCreateInstance
 *     PcwRegister
 *     PcwUnregister
 *     PspCallProcessNotifyRoutines
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspNetRateControlDispatch
 *     PspProcessQosChangeNotificationWorker
 *     PsQueryActivityModerationUserSettings
 *     PsSetExeModerationState
 *     PsSetProcessesWindowState
 *     PsSetProcessFaultInformation
 *     RtlGenerateClass5Guid
 *     SecureDump_SymmetricEncryptionSetup
 *     SepLogonSystemManagedAdmin
 *     sub_140A234D0
 *     VmpCleanProcessAddressSpace
 *     VmpPrefetchVirtualAddresses
 * Callees:
 *     ExAcquireRundownProtection_0
 */

unsigned __int64 __fastcall ExGetExtensionTable(_EX_RUNDOWN_REF *a1)
{
  if ( a1 && ExAcquireRundownProtection_0(a1 + 11) )
  {
    return a1[12].Count;
  }
  else
  {
    return 0LL;
  }
}
