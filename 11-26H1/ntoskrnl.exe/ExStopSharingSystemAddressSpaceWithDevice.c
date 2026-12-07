/*
 * XREFs of ExStopSharingSystemAddressSpaceWithDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExpStopSharingAddressSpaceWithDevice
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ExStopSharingSystemAddressSpaceWithDevice(struct _DEVICE_OBJECT *a1)
{
  if ( (unsigned int)Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline() )
  {
    return ExpStopSharingAddressSpaceWithDevice(a1);
  }
  else
  {
    return 3221225659LL;
  }
}
