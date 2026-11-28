/*
 * XREFs of WfpVpnCalloutNotifyV6 @ 0x1C014BB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpVpnCalloutNotifyV6(__int64 a1)
{
  return WfpVpnHandleCalloutNotify(a1, &vpnFlowTrackingEnabledv6, &qword_1C01CA918);
}
