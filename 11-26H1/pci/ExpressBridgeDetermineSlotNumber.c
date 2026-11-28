/*
 * XREFs of ExpressBridgeDetermineSlotNumber @ 0x1400239B8
 * Callers:
 *     ExpressDetermineSlotNumber @ 0x140017690 (ExpressDetermineSlotNumber.c)
 *     PciEtwLogDeviceConfigSpaceAccessEntry @ 0x140022780 (PciEtwLogDeviceConfigSpaceAccessEntry.c)
 *     PciEtwLogDevicePciInterruptResource @ 0x140022D54 (PciEtwLogDevicePciInterruptResource.c)
 *     PciEtwLogDeviceAerCapabilityCommon @ 0x1400230A8 (PciEtwLogDeviceAerCapabilityCommon.c)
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
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressBridgeDetermineSlotNumber(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  if ( *(_DWORD *)a1 != 4 && *(_DWORD *)a1 != 6 )
    return 3221226021LL;
  if ( !_bittest16((const signed __int16 *)(a1 + 80), 8u) )
    return 3221226021LL;
  v2 = *(unsigned __int16 *)(a1 + 2258);
  if ( !(_WORD)v2 )
    return 3221226021LL;
  *a2 = v2;
  return 0LL;
}
