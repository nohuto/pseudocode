/*
 * XREFs of ExpressDetermineSlotNumber @ 0x140017690
 * Callers:
 *     PciEtwLogDeviceAerEvent @ 0x1400235A8 (PciEtwLogDeviceAerEvent.c)
 *     PciEtwLogPmeEvent @ 0x140023A40 (PciEtwLogPmeEvent.c)
 *     PciEtwLogStateChange @ 0x140023DFC (PciEtwLogStateChange.c)
 *     PciEtwLogDeviceConfigSpaceHeader @ 0x14002435C (PciEtwLogDeviceConfigSpaceHeader.c)
 *     PciEtwLogHotplugEvent @ 0x140024B70 (PciEtwLogHotplugEvent.c)
 *     PciEtwLogDeviceAcsCapability @ 0x14002CFDC (PciEtwLogDeviceAcsCapability.c)
 *     PciEtwLogDeviceDpcCapabilityCommon @ 0x14002D3EC (PciEtwLogDeviceDpcCapabilityCommon.c)
 *     PciEtwLogDeviceDpcEvent @ 0x14002D810 (PciEtwLogDeviceDpcEvent.c)
 *     PciEtwLogDeviceExpressCapability @ 0x14002DBE0 (PciEtwLogDeviceExpressCapability.c)
 *     PciEtwLogDevicePciInterruptRequirement @ 0x14002E154 (PciEtwLogDevicePciInterruptRequirement.c)
 *     PciEtwLogDevicePciMmioRequirement @ 0x14002E4D0 (PciEtwLogDevicePciMmioRequirement.c)
 *     PciEtwLogDevicePciMmioResource @ 0x14002E928 (PciEtwLogDevicePciMmioResource.c)
 *     PciEtwLogDevicePnpRequirement @ 0x14002ED60 (PciEtwLogDevicePnpRequirement.c)
 *     PciEtwLogDevicePnpResource @ 0x14002F174 (PciEtwLogDevicePnpResource.c)
 *     PciEtwLogDeviceSriovCapability @ 0x14002F574 (PciEtwLogDeviceSriovCapability.c)
 *     PciEtwLogDeviceSriovProbedBars @ 0x14002FAEC (PciEtwLogDeviceSriovProbedBars.c)
 *     PciEtwLogFailedFormat @ 0x14002FEE4 (PciEtwLogFailedFormat.c)
 *     PciEtwLogLinkStatus @ 0x1400304D0 (PciEtwLogLinkStatus.c)
 *     PciDevice_QueryCapabilities @ 0x14008F440 (PciDevice_QueryCapabilities.c)
 * Callees:
 *     ExpressBridgeDetermineSlotNumber @ 0x1400239B8 (ExpressBridgeDetermineSlotNumber.c)
 */

__int64 __fastcall ExpressDetermineSlotNumber(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) )
    return ExpressBridgeDetermineSlotNumber();
  else
    return 3221226021LL;
}
