/*
 * XREFs of WfpVpnCalloutNotifyV6
 * Callers:
 *     <none>
 * Callees:
 *     WfpVpnHandleCalloutNotify
 */

__int64 __fastcall WfpVpnCalloutNotifyV6(int a1)
{
  return WfpVpnHandleCalloutNotify(a1, vpnFlowTrackingEnabledv6, &qword_14022F6D0);
}
