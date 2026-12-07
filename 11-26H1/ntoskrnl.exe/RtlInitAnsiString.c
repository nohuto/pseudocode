/*
 * XREFs of RtlInitAnsiString
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     AslStringAnsiToUnicode
 *     CmpAddProcessorConfigurationEntry
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpInitializeDriverStores
 *     CmpInitializeLoadOptions
 *     CmpInitializeRegistryNode
 *     CmpSetSystemBiosInformation
 *     CmpSetVersionData
 *     CmpSetVideoBiosInformation
 *     EmpInfParseGetGuidFromName
 *     EmpParseEntryTypes
 *     EtwpBuildProcessEvent
 *     EtwWmitraceWorker
 *     ExpSystemErrorHandler2
 *     InitBootProcessor
 *     InitLoadDebuggerSymbols
 *     IopApplySystemPartitionProt
 *     IopCheckDiskName
 *     IopCopyBootLogRegistryToFile
 *     IopCreateArcNames
 *     IopCreateArcNamesCd
 *     IopCreateUnicodeFromAnsiBuffer
 *     IopGetBootDiskInformation
 *     IopGetBootDiskInformationLite
 *     IopMarkBootPartition
 *     IopMountBlockIoLayerCallback
 *     KdInitSystem
 *     KsepGetModuleInfoByName
 *     MiLogFailedDriverLoad
 *     MiResolveImageReferences
 *     NtQuerySystemEnvironmentValue
 *     ObCheckRefTraceProcess
 *     Phase1InitializationDiscard
 *     PiGetDefaultMessageString
 *     PipCriticalDeviceWaitCallback
 *     PiUEventHandleVetoEvent
 *     PnpLogVetoInformation
 *     PopEmModuleAddressMatchCallback
 *     PopEmUpdateDeviceConstraintCallback
 *     PopPowerRequestStatsGetIdForRequest
 *     RamdiskCreateSymbolicLink
 *     RtlInitUTF8String
 *     SepImageHashFromEa
 *     SepInitializationPhase1
 *     WheaGetCurrentProcessName
 *     WheapGetModuleInfo
 *     WmipCheckSMBiosSysInfoString
 *     WmipDriverEntry
 *     WmipGetSMBiosString
 *     WmipQueryWmiRegInfo
 * Callees:
 *     strlen
 */

void __stdcall RtlInitAnsiString(PSTRING DestinationString, PCSZ SourceString)
{
  size_t v3; // rax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (char *)SourceString;
  if ( SourceString )
  {
    v3 = strlen(SourceString);
    if ( v3 >= 0xFFFF )
    {
      LOWORD(v3) = -2;
    }
    DestinationString->Length = v3;
    DestinationString->MaximumLength = v3 + 1;
  }
}
