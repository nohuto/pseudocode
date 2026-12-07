/*
 * XREFs of swprintf_s
 * Callers:
 *     _CmCreateOrdinalInstanceKey
 *     _PnpSetPropertyWorker
 *     BiAddStoreFromFile
 *     BiCreateBootEntry
 *     BiEnumerateDiskPartitions
 *     BiGetNtPartitionPathCallback
 *     BiGetPhysicalDriveName
 *     BiStringFromGUID
 *     BiUnloadHiveByName
 *     CmpAddAcpiAliasEntry
 *     CmpCloneHwProfile
 *     CmpCreateHwProfileFriendlyName
 *     CmpMoveBiosAliasTable
 *     CmpRestampVersion
 *     CmpUpdateReorganizeRegistryValues
 *     CmSetAcpiHwProfile
 *     CreateMiniNtBootKey
 *     ExpConvertSignatureName
 *     ExpCreateOutputSIGNATURE
 *     ExpFindDiskSignature
 *     ExpGetDriveGeometry
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpTranslateEfiPath
 *     HalpExtBuildResourceIdString
 *     LocalConvertSDToStringSD_Rev1
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     PopPotsLogDirtyPowerTransition
 *     PopPotsLogPowerTransitionReliability
 *     RtlEthernetAddressToStringW
 *     RtlIpv4AddressToStringExW
 *     RtlIpv4AddressToStringW
 *     RtlIpv6AddressToStringExW
 *     RtlIpv6AddressToStringW
 *     RtlStringFromGUIDEx
 *     SddlpUuidToString
 *     SeGetTokenDeviceMap
 *     SepCleanupLUIDDeviceMapDirectory
 *     SiGetBiosSystemPartition
 *     SiGetBootDeviceName
 *     SyspartEnumerateDisks
 * Callees:
 *     vswprintf_s
 */

int swprintf_s(wchar_t *Dst, size_t SizeInWords, const wchar_t *Format, ...)
{
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, Format);
  return vswprintf_s(Dst, SizeInWords, Format, va);
}
