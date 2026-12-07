/*
 * XREFs of WfpVpnCalloutInit
 * Callers:
 *     WfpVpnAppTriggerInit
 * Callees:
 *     __security_check_cookie
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpVpnCalloutInit()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rbx
  int v5; // [rsp+20h] [rbp-40h] BYREF
  GUID v6; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  __int64 (__fastcall *v8)(); // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v9)(); // [rsp+48h] [rbp-18h]
  __int64 (__fastcall *v10)(); // [rsp+50h] [rbp-10h]

  v7 = 0LL;
  v8 = WfpVpnCalloutClassifyV4;
  v5 = 0;
  v9 = WfpVpnCalloutNotifyV4;
  v10 = WfpVpnCalloutFlowDeleteV6;
  v6 = calloutKey;
  v0 = FwpsCalloutRegisterWithoutDevice0((__int64)&v6, (__int64)&v5);
  if ( v0 >= 0
    && (vpnFlowCalloutIdv4 = v5,
        vpnFlowTrackingCalloutV4Init = 1,
        v8 = WfpVpnCalloutClassifyV6,
        v9 = WfpVpnCalloutNotifyV6,
        v10 = WfpVpnCalloutFlowDeleteV6,
        v6 = stru_1401EEED0,
        v0 = FwpsCalloutRegisterWithoutDevice0((__int64)&v6, (__int64)&v5),
        v0 >= 0) )
  {
    v3 = 0LL;
    vpnFlowCalloutIdv6 = v5;
    qword_140230920 = (__int64)&qword_140230918;
    qword_140230918 = (__int64)&qword_140230918;
    vpnFlowTrackingCalloutV6Init = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, "FwpsCalloutRegisterWithoutDevice0", v0);
    v3 = v2;
    if ( v2 )
    {
      WfpReportError(v2, "WfpVpnCalloutInit");
    }
  }
  return v3;
}
