/*
 * XREFs of RaidSrbStatusToNtStatus
 * Callers:
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterDeleteFabricControllerQueue
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 *     NvmeNamespaceExecuteScsiSrbEx
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidBusEnumeratorProcess1667DeviceInquiry
 *     RaidBusEnumeratorProcessAtaInformation
 *     RaidBusEnumeratorProcessBlockDeviceCharacteristics
 *     RaidBusEnumeratorProcessDeviceId
 *     RaidBusEnumeratorProcessInquiry
 *     RaidBusEnumeratorProcessProbeLunZero
 *     RaidBusEnumeratorProcessSerialNumber
 *     RaidBusEnumeratorProcessSupportedPages
 *     RaidCancelIrp
 *     RaidUnitCompleteResetRequest
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStartIo
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorDrainPendingIoGatewayItems
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorPortNotification
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidSrbStatusToNtStatus(char a1)
{
  unsigned int v1; // edx
  unsigned int v2; // edx
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx

  v1 = a1 & 0x3F;
  if ( v1 <= 0x16 )
  {
    if ( v1 != 22 )
    {
      if ( v1 > 0xA )
      {
        v7 = v1 - 11;
        if ( !v7 )
        {
          return 3221225653LL;
        }
        v8 = v7 - 6;
        if ( !v8 )
        {
          return 3221225664LL;
        }
        v9 = v8 - 1;
        if ( !v9 )
        {
          return 2147483653LL;
        }
        if ( v9 != 3 )
        {
          return 3221225861LL;
        }
      }
      else
      {
        if ( v1 == 10 )
        {
          return 3221225629LL;
        }
        v2 = v1 - 1;
        if ( !v2 )
        {
          return 0LL;
        }
        v3 = v2 - 4;
        if ( !v3 )
        {
          return 2147483665LL;
        }
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 2;
          if ( v5 )
          {
            if ( v5 == 1 )
            {
              return 3221225653LL;
            }
            return 3221225861LL;
          }
          return 3221225664LL;
        }
      }
      return 3221225488LL;
    }
    return 3221225473LL;
  }
  if ( v1 <= 0x25 )
  {
    if ( v1 == 37 )
    {
      return 3221225996LL;
    }
    v10 = v1 - 23;
    if ( !v10 )
    {
      return 3221225506LL;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      return 3221226614LL;
    }
    v12 = v11 - 8;
    if ( !v12 )
    {
      return 3221225664LL;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      return 3221225664LL;
    }
    if ( v13 == 1 )
    {
      return 3221225488LL;
    }
    return 3221225861LL;
  }
  v14 = v1 - 38;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( !v15 )
    {
      return 3221225473LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      return 3221225485LL;
    }
    if ( v16 == 16 )
    {
      return 3221226762LL;
    }
    return 3221225861LL;
  }
  return 3221225626LL;
}
