/*
 * XREFs of RtlWriteUShortToUser
 * Callers:
 *     AlpcpPortQueryServerInfo
 *     CmpDoQueryKeyName
 *     EtwpCoverageSamplerQuery
 *     ExpGetProcessInformation
 *     ExpGetSystemEmulationProcessorInformation
 *     ExpQueryModuleInformationEx
 *     ExpQueryModuleInformationImageEx
 *     ExpQueryNumaProximityNode
 *     ExpQuerySystemInformation
 *     IopQueryNameInternal
 *     KiEmulateAtlThunk
 *     MmGetPageFileInformation
 *     NtAddAtomEx
 *     NtFindAtom
 *     NtGetCurrentProcessorNumberEx
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQueryInstallUILanguage
 *     NtQuerySymbolicLinkObject
 *     NtQuerySystemEnvironmentValue
 *     ObQueryNameStringMode
 *     ObQueryTypeInfo
 *     PfGetCompletedTrace
 *     PopEtEnergyTrackerQuery
 *     PspAllocateThread
 *     PspQueryInformationProcessAvailableCpus
 *     PspQueryLastCallThread
 *     PspUpdateCreateInfo
 *     PsQueryProcessCommandLine
 *     RtlWriteUShortToUser$thunk$4279219291461662417
 *     SeAssignWorldSecurityDescriptor
 *     SepInternalFillNoAttribs
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SeSecureBootQueryInformation
 *     VrpPreQueryKeyName
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlWriteUShortToUser(_WORD *a1, __int16 a2)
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
