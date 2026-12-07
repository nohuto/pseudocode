/*
 * XREFs of WheaAddErrorSourceDeviceDriver
 * Callers:
 *     WheaAddErrorSourceDeviceDriverV1
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     WheaAddErrorSource
 *     WheaConfigureErrorSource
 *     WheapDeviceDriverGetPacketLength
 */

NTSTATUS WheaAddErrorSourceDeviceDriver(
        PVOID Context,
        PWHEA_ERROR_SOURCE_CONFIGURATION_DEVICE_DRIVER Configuration,
        ULONG NumberPreallocatedErrorReports)
{
  __int64 v4; // r14
  unsigned __int8 *Pool2; // rsi
  ULONG v7; // r12d
  unsigned __int8 *v8; // rdi
  ULONG v9; // r15d
  GUID CreatorId; // xmm0
  GUID PartitionId; // xmm1
  GUID SourceGuid; // xmm0
  unsigned int PacketLength; // eax
  unsigned int v14; // r15d
  unsigned __int8 *v15; // rax
  int v16; // ebx
  _WHEA_ERROR_SOURCE_DESCRIPTOR ErrorSource; // [rsp+20h] [rbp-E0h] BYREF

  v4 = NumberPreallocatedErrorReports;
  if ( !Configuration->Initialize || !Configuration->Uninitialize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Configuration->Version == 2 )
  {
    Pool2 = 0LL;
    v7 = Configuration->MaxSectionsPerReport + 2;
    v8 = 0LL;
    v9 = Configuration->MaxSectionDataLength * v7;
    if ( !byte_140EEF928 )
    {
      WheaConfigureErrorSource(WheaErrSrcTypeDeviceDriver, &WheaDeviceDriverDefaultSourceConfig);
    }
    memset_0(&ErrorSource, 0, sizeof(ErrorSource));
    CreatorId = Configuration->CreatorId;
    ErrorSource.Info.DeviceDriverDescriptor.LogTag = Configuration->LogTag;
    PartitionId = Configuration->PartitionId;
    *(_OWORD *)&ErrorSource.Info.DeviceDriverDescriptor.Config.Initialize = *(_OWORD *)&Configuration->Initialize;
    ErrorSource.ErrorSourceId = 0;
    ErrorSource.Flags = 0;
    ErrorSource.Info.DeviceDriverDescriptor.PacketBuffer = 0LL;
    ErrorSource.Info.DeviceDriverDescriptor.PacketStateBuffer = 0LL;
    ErrorSource.Info.DeviceDriverDescriptor.CreatorId = CreatorId;
    ErrorSource.Info.XpfCmcDescriptor.Banks[0].ControlData = (unsigned __int64)WheapCorrectErrorSourceDeviceDriver;
    SourceGuid = Configuration->SourceGuid;
    ErrorSource.Length = 972;
    ErrorSource.Version = 11;
    ErrorSource.Type = WheaErrSrcTypeDeviceDriver;
    ErrorSource.State = WheaErrSrcStateStopped;
    ErrorSource.NumRecordsToPreallocate = v4;
    ErrorSource.MaxSectionsPerRecord = v7;
    ErrorSource.MaxRawDataLength = v9;
    ErrorSource.Info.DeviceDriverDescriptor.PartitionId = PartitionId;
    ErrorSource.Info.DeviceDriverDescriptor.SourceGuid = SourceGuid;
    PacketLength = WheapDeviceDriverGetPacketLength(v9, v7);
    v14 = PacketLength;
    if ( (_DWORD)v4 )
    {
      Pool2 = (unsigned __int8 *)ExAllocatePool2(
                                   POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                   (unsigned int)v4 * PacketLength,
                                   'AEHW');
      v15 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 104 * v4, 'AEHW');
      v8 = v15;
      if ( !Pool2 || !v15 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      ErrorSource.Info.DeviceDriverDescriptor.PacketBuffer = Pool2;
      ErrorSource.Info.DeviceDriverDescriptor.PacketStateBuffer = v15;
    }
    *(_QWORD *)&ErrorSource.Info.DeviceDriverDescriptor.MaxSectionDataLength = *(_QWORD *)&Configuration->MaxSectionDataLength;
    *(_QWORD *)&ErrorSource.Info.DeviceDriverDescriptor.PacketLength = __PAIR64__(v4, v14);
    v16 = WheaAddErrorSource(&ErrorSource, Context);
    if ( v16 < 0 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'AEHW');
      }
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'AEHW');
      }
    }
    return v16;
  }
  return STATUS_INVALID_PARAMETER_2;
}
