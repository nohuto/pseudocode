/*
 * XREFs of ZwQueryKey
 * Callers:
 *     _PnpCtxRegQueryInfoKey
 *     _RegRtlCopyTreeInternal
 *     _RegRtlQueryInfoKey
 *     BiEnumerateSubKeys
 *     BiGetKeyName
 *     BiOpenStoreKeyFromObject
 *     CmpCloneHwProfile
 *     CmpGetAcpiProfileInformation
 *     CmpMoveBiosAliasTable
 *     DifZwQueryKeyWrapper
 *     DrvDbGetObjectSubKeyCallback
 *     EmInitSystem
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     HalpInitChipHacks
 *     HalpMcEnumerateAndSetPatchConfig
 *     IopApplyMutableTagToRegistryKey
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryKeyInformation
 *     KsepRegistryQueryKeyInformation
 *     PiDrvDbOverlayCopyKeys
 *     PiNormalizeDeviceText
 *     PipCallbackHasDeviceOverrides
 *     PipInitDeviceOverrideCache
 *     PipIs32bitKey
 *     PiRearrangeDeviceInstances
 *     RtlpValidateKeyTrust
 *     SepLoadNgenLocations
 *     SepReadAndInsertCaps
 *     SepReadAndPopulateCapes
 *     VrpPostEnumerateKey
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryKey(
        HANDLE KeyHandle,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
