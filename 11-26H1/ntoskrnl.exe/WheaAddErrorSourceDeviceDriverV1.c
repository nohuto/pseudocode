/*
 * XREFs of WheaAddErrorSourceDeviceDriverV1
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     WheaAddErrorSourceDeviceDriver
 */

NTSTATUS WheaAddErrorSourceDeviceDriverV1(
        PVOID Context,
        PWHEA_ERROR_SOURCE_CONFIGURATION_DEVICE_DRIVER Configuration,
        ULONG NumBuffersToPreallocate,
        ULONG MaxDataLength)
{
  GUID SourceGuid; // xmm0
  __int128 v10; // xmm1
  _WHEA_ERROR_SOURCE_CONFIGURATION_DEVICE_DRIVER Configurationa; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&Configurationa, 0, sizeof(Configurationa));
  if ( Configuration->Version != 1 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  SourceGuid = Configuration->SourceGuid;
  v10 = *(_OWORD *)&Configuration->LogTag;
  Configurationa.MaxSectionDataLength = MaxDataLength;
  Configurationa.SourceGuid = SourceGuid;
  Configurationa.MaxSectionsPerReport = 1;
  Configurationa.Uninitialize = Configuration->Uninitialize;
  Configurationa.Version = 2;
  *(_OWORD *)&Configurationa.LogTag = v10;
  Configurationa.CreatorId = (GUID)DEFAULT_DEVICE_DRIVER_CREATOR_GUID;
  Configurationa.PartitionId = (GUID)CPER_EMPTY_GUID;
  return WheaAddErrorSourceDeviceDriver(Context, &Configurationa, NumBuffersToPreallocate);
}
