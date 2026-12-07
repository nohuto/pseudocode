/*
 * XREFs of WfpVpnCalloutUninit
 * Callers:
 *     WfpVpnAppTriggerInit
 *     WfpVpnAppTriggerUninit
 * Callees:
 *     <none>
 */

NTSTATUS WfpVpnCalloutUninit()
{
  NTSTATUS result; // eax

  if ( vpnFlowTrackingCalloutV4Init == 1 )
  {
    result = FwpsCalloutUnregisterByKey0(&calloutKey);
    vpnFlowTrackingCalloutV4Init = 0;
  }
  if ( vpnFlowTrackingCalloutV6Init == 1 )
  {
    result = FwpsCalloutUnregisterByKey0(&stru_1401EEED0);
    vpnFlowTrackingCalloutV6Init = 0;
  }
  return result;
}
