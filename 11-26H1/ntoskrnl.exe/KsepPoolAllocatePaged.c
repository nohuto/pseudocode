/*
 * XREFs of KsepPoolAllocatePaged
 * Callers:
 *     KseAddHardwareId
 *     KsepCacheDeviceInsertData
 *     KsepCacheInitialize
 *     KsepDbCacheReadDevice
 *     KsepDbGetDriverShims
 *     KsepDbGetDriverShimsInternal
 *     KsepDbGetShimInfo
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepEngineGetShimsFromRegistry
 *     KsepEvntLogShimsApplied
 *     KsepGetLoadedModulesList
 *     KsepGetShimsForDriver
 *     KsepRegistryEnumValue
 *     KsepRegistryQueryKeyInformation
 *     KsepRegistryQuerySZ
 *     KsepRegistryQueryValue
 *     KsepSdbBootInitialize
 *     KsepStringConcatenate
 *     KsepStringDuplicate
 *     KsepStringDuplicateUnicode
 *     KsepStringSplitMultiString
 *     KseRegisterShimEx
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall KsepPoolAllocatePaged(SIZE_T NumberOfBytes)
{
  PVOID result; // rax
  volatile signed __int32 *v2; // rcx

  result = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'aESK');
  v2 = (volatile signed __int32 *)&unk_140F154A0;
  if ( !result )
  {
    v2 = (volatile signed __int32 *)&unk_140F154B0;
  }
  _InterlockedIncrement(v2);
  return result;
}
