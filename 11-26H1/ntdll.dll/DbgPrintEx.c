/*
 * XREFs of DbgPrintEx
 * Callers:
 *     AVrfInitializeVerifier
 *     AvrfMiniLoadDll
 *     LdrpLoadResourceFromAlternativeModule
 *     RtlAcquireResourceExclusive
 *     RtlAcquireResourceShared
 *     RtlAssert
 *     RtlCreateActivationContext
 *     RtlDeactivateActivationContext
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlFindActivationContextSectionGuid
 *     RtlFindActivationContextSectionString
 *     RtlGetAssemblyStorageRoot
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpCrackActivationContextStringSectionHeader
 *     RtlpFindUnicodeStringInSection
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 *     RtlpGetAssemblyStorageMapRootLocation
 *     RtlpInitializeAssemblyStorageMap
 *     RtlpInsertAssemblyStorageMapEntry
 *     RtlpLocateActivationContextSection
 *     RtlpNotOwnerCriticalSection
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpQueryAssemblyInformationActivationContextDetailedInformation
 *     RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation
 *     RtlpQueryInformationActivationContextDetailedInformation
 *     RtlpQueryRunLevel
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlpValidateActivationContextData
 *     RtlpWaitOnCriticalSection
 *     RtlQueryActivationContextApplicationSettings
 *     RtlQueryInformationActivationContext
 *     RtlReportCriticalFailure
 *     RtlUnhandledExceptionFilter2
 *     sxsisol_SearchActCtxForDllName
 *     TpCheckTerminateWorker
 *     TppCallbackCheckThreadAfterCallback
 *     UninitUser32Proc
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG DbgPrintEx(ULONG ComponentId, ULONG Level, PCCH Format, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, Format);
  return vDbgPrintExWithPrefixInternal(($5E1838D9278E4A07AC3F5C12FB39DB95 *)&Flags, ComponentId, Level, Format, va, 1);
}
