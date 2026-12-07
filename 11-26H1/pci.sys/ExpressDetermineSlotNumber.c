/*
 * XREFs of ExpressDetermineSlotNumber
 * Callers:
 *     PciDevice_QueryCapabilities
 *     PciEtwLogDeviceAcsCapability
 *     PciEtwLogDeviceAerEvent
 *     PciEtwLogDeviceConfigSpaceHeader
 *     PciEtwLogDeviceDpcCapabilityCommon
 *     PciEtwLogDeviceDpcEvent
 *     PciEtwLogDeviceExpressCapability
 *     PciEtwLogDevicePciInterruptRequirement
 *     PciEtwLogDevicePciMmioRequirement
 *     PciEtwLogDevicePciMmioResource
 *     PciEtwLogDevicePnpRequirement
 *     PciEtwLogDevicePnpResource
 *     PciEtwLogDeviceSriovCapability
 *     PciEtwLogDeviceSriovProbedBars
 *     PciEtwLogFailedFormat
 *     PciEtwLogHotplugEvent
 *     PciEtwLogLinkStatus
 *     PciEtwLogPmeEvent
 *     PciEtwLogStateChange
 * Callees:
 *     ExpressBridgeDetermineSlotNumber
 */

__int64 __fastcall ExpressDetermineSlotNumber(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    return ExpressBridgeDetermineSlotNumber(v2, a2);
  }
  else
  {
    return 3221226021LL;
  }
}
