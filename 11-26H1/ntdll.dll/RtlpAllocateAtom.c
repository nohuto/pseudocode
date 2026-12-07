/*
 * XREFs of RtlpAllocateAtom
 * Callers:
 *     AllocateOrValidateCharStringBuffer
 *     AllocateOrValidateUnicodeStringBuffer
 *     LdrpAllocateUnicodeString
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpBuildSystem32FileName
 *     LdrpGetFullPath
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDll
 *     LdrpLoadForwardedDll
 *     LdrpPreprocessDllName
 *     LdrpResolveDllName
 *     LdrpSnapKernelBaseExtensions
 *     LdrUpdatePackageSearchPath
 *     RtlAnsiStringToUnicodeString
 *     RtlComputePrivatizedDllName_U
 *     RtlCreateAtomTableEx
 *     RtlCreateUnicodeString
 *     RtlDosSearchPath_Ustr
 *     RtlDowncaseUnicodeString
 *     RtlDuplicateUnicodeString
 *     RtlFormatCurrentUserKeyPath
 *     RtlGetFullPathName_UstrEx
 *     RtlpConstructCrossVmObjectPath
 *     RtlpCtContextInit
 *     RtlpEnsureBufferSize
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 *     RtlpGetAssemblyStorageMapRootLocation
 *     RtlpGetPersistedRegistryLocation
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpQueryRegistryDirect
 *     RtlpQueryRegistryDirectStringValue
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlStringFromGUIDEx
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToUTF8String
 *     RtlUpcaseUnicodeString
 *     RtlUTF8StringToUnicodeString
 * Callees:
 *     RtlAllocateHeap_0
 */

PVOID __fastcall RtlpAllocateAtom(SIZE_T Size)
{
  return RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, Size);
}
