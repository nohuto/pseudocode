/*
 * XREFs of WfpVpnCalloutUninit @ 0x14017AFE4
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x14017A710 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x14017A8A8 (WfpVpnAppTriggerUninit.c)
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
