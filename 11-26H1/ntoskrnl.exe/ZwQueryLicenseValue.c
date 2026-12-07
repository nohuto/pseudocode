/*
 * XREFs of ZwQueryLicenseValue
 * Callers:
 *     DifZwQueryLicenseValueWrapper
 *     ExGetExpirationDate
 *     ExpGenuinePolicyPostProcess
 *     HalpQueryMaximumRegisteredProcessorCount
 *     InitializeDynamicPartitioningPolicy
 *     MmCreateMirror
 *     Phase1InitializationDiscard
 *     PpmInitIdlePolicy
 *     RtlGetProductInfo
 *     RtlpEcReadSkuUpdateManagementGroup
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetWindowsPolicy
 *     SepDesktopAppxSubProcessToken
 *     SepIsLockedDown
 *     WheapLoadPolicy
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryLicenseValue(
        PCUNICODE_STRING ValueName,
        PULONG Type,
        PVOID Data,
        ULONG DataSize,
        PULONG ResultDataSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
