/*
 * XREFs of ExpressBridgeDetermineSlotNumber
 * Callers:
 *     ExpressDetermineSlotNumber
 *     PciEtwLogDeviceAcsCapability
 *     PciEtwLogDeviceAerCapabilityCommon
 *     PciEtwLogDeviceConfigSpaceAccessEntry
 *     PciEtwLogDeviceConfigSpaceHeader
 *     PciEtwLogDeviceDpcCapabilityCommon
 *     PciEtwLogDeviceDpcEvent
 *     PciEtwLogDeviceExpressCapability
 *     PciEtwLogDevicePciInterruptRequirement
 *     PciEtwLogDevicePciInterruptResource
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
 *     <none>
 */

__int64 __fastcall ExpressBridgeDetermineSlotNumber(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  if ( *(_DWORD *)a1 != 4 && *(_DWORD *)a1 != 6 )
  {
    return 3221226021LL;
  }
  if ( !_bittest16((const signed __int16 *)(a1 + 80), 8u) )
  {
    return 3221226021LL;
  }
  v2 = *(unsigned __int16 *)(a1 + 2258);
  if ( !(_WORD)v2 )
  {
    return 3221226021LL;
  }
  *a2 = v2;
  return 0LL;
}
