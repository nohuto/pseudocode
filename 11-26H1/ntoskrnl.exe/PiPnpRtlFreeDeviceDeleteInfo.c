/*
 * XREFs of PiPnpRtlFreeDeviceDeleteInfo
 * Callers:
 *     PiPnpRtlGatherDeviceDeleteInfo
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiPnpRtlFreeDeviceDeleteInfo(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'GpnP');
  }
}
