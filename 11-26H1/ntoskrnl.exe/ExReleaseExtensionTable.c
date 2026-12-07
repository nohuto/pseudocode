/*
 * XREFs of ExReleaseExtensionTable
 * Callers:
 *     BCryptCreateHash
 *     BCryptDestroyHash
 *     BCryptFinishHash
 *     BCryptGenerateSymmetricKey
 *     BCryptGetProperty
 *     BCryptHashData
 *     BCryptImportKeyPair
 *     BCryptOpenAlgorithmProvider
 *     BCryptSetProperty
 *     DbgkForwardException
 *     EtwpDestructIptData
 *     EtwpEventTracingCounterSetCallback
 *     ExpCreateCrossVmEvent
 *     ExpCreateCrossVmMutant
 *     ExpCrossVmIntHostCallback
 *     ExpCrossVmWnfPull
 *     ExpCrossVmWnfPush
 *     ExpNtUpdateWnfStateData
 *     ExpObCloseCrossVmEvent
 *     ExpObCloseCrossVmMutant
 *     ExpObDeleteCrossVmEvent
 *     ExpObDeleteCrossVmMutant
 *     ExpPulseCrossVmEvent
 *     ExpQueryCrossVmEvent
 *     ExpReleaseCrossVmMutant
 *     ExpResetCrossVmEvent
 *     ExProcessCounterSetCallback
 *     ExProcessorCounterSetCallback
 *     ExpSetCrossVmEvent
 *     FsRtlAddDiskIOCounterInstance
 *     KiSynchCounterSetCallback
 *     KiSynchNumaCounterSetCallback
 *     LsaCallAuthenticationPackage
 *     LsaDeregisterLogonProcess
 *     LsaFreeReturnBuffer
 *     LsaLogonUser
 *     LsaLookupAuthenticationPackage
 *     LsaRegisterLogonProcess
 *     NtAcquireCrossVmMutant
 *     NtSetInformationProcess
 *     PcwAddInstance
 *     PcwCloseInstance
 *     PcwCreateInstance
 *     PcwRegister
 *     PcwUnregister
 *     PspCallProcessNotifyRoutines
 *     PspChangeProcessExecutionState
 *     PspNetRateControlDispatch
 *     PspProcessQosChangeNotificationWorker
 *     PsSetProcessesWindowState
 *     PsSetProcessFaultInformation
 *     RtlGenerateClass5Guid
 *     SepLogonSystemManagedAdmin
 *     sub_140A234D0
 *     VmpCleanProcessAddressSpace
 * Callees:
 *     ExReleaseRundownProtection_0
 */

void __fastcall ExReleaseExtensionTable(_EX_RUNDOWN_REF *a1)
{
  ExReleaseRundownProtection_0(a1 + 11);
}
