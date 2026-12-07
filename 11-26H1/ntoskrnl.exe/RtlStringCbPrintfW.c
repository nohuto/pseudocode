/*
 * XREFs of RtlStringCbPrintfW
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     CmpCreatePerfKeys
 *     CreateSystemRootLink
 *     EtwpAccessCheckFromState
 *     EtwpAddMicroarchitecturalPmcToPmcGroup
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpCreateNtFileName
 *     EtwpEnableAutoLoggerProvider
 *     EtwpEnableBootLoggerRegistryProviders
 *     EtwpEnumerateAutologgerPath
 *     EtwpExpandFileName
 *     EtwpFindMatchingPmcRegistryGroup
 *     EtwpGenerateFileName
 *     EtwpGetAutoLoggerEventNameFilter
 *     EtwpGetAutoLoggerLevelKwFilter
 *     EtwpGetAutoLoggerProviderFilter
 *     EtwpGetSecurityDescriptorByGuid
 *     EtwpLoadMicroarchitecturalPmcs
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     EtwpRealtimeCreateLogfile
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     ExProcessorCounterSetCallback
 *     IopFormatBootDevice
 *     IopGetLegacyVetoListDrivers
 *     IopMountCimfsLayer
 *     IoWMIDeviceObjectToInstanceName
 *     KiSynchCounterSetCallback
 *     KiSynchNumaCounterSetCallback
 *     LkmdTelCreateReport
 *     MfgInitSystem
 *     MiCacheImageSymbols
 *     MiCreateSectionForDriver
 *     PfSnGetPrefetchInstructions
 *     PfSnOpenVolumesForPrefetch
 *     PfSnOperationProcess
 *     PiBuildDeviceNodeInstancePath
 *     PiNormalizeDeviceText
 *     PipMakeGloballyUniqueId
 *     PipServiceInstanceToDeviceInstance
 *     PnpUnloadAttachedDriver
 *     PoFxRegisterDebugger
 *     PopDirectedDripsDiagCreateBlockerEntryBoolean
 *     PopDirectedDripsDiagCreateBlockerEntryULong
 *     PpmWmiRegisterInfo
 *     RamdiskCreateSymbolicLink
 *     SepReadAndPopulateCapes
 *     SepSetSystemPaths
 *     SiGetEfiSystemDevice
 *     SiGetEspFromFirmware
 *     VhdiGetVolumeNumber
 *     VhdiInitializeBootDisk
 *     VhdInitialize
 *     WmipIncludeStaticNames
 *     WmipInsertStaticNames
 *     WmipPrepareWnodeSI
 *     WmipSecurityMethod
 * Callees:
 *     _vsnwprintf
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v5; // r8
  unsigned __int64 v6; // rdi
  int v7; // eax
  bool v8; // zf
  NTSTATUS result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v5 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    result = STATUS_INVALID_PARAMETER;
    if ( !v5 )
    {
      return result;
    }
LABEL_11:
    *pszDest = 0;
    return result;
  }
  if ( v5 > 0x7FFFFFFF )
  {
    result = STATUS_INVALID_PARAMETER;
    goto LABEL_11;
  }
  v6 = v5 - 1;
  v7 = vsnwprintf(pszDest, v5 - 1, pszFormat, Args);
  if ( v7 < 0 || (v8 = v7 == v6, v7 > v6) )
  {
    pszDest[v6] = 0;
    return STATUS_BUFFER_OVERFLOW;
  }
  else
  {
    result = 0;
    if ( v8 )
    {
      pszDest[v6] = 0;
    }
  }
  return result;
}
