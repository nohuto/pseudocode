/*
 * XREFs of ExShareSystemAddressSpaceWithDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExpShareAddressSpaceWithDevice
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ExShareSystemAddressSpaceWithDevice(struct _NAMED_PIPE_CREATE_PARAMETERS *a1, int *a2)
{
  *a2 = -1;
  if ( (unsigned int)Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline() )
  {
    return ExpShareAddressSpaceWithDevice(a1, 1, a2);
  }
  else
  {
    return 3221225659LL;
  }
}
