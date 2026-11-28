/*
 * XREFs of WfpVpnCalloutInit @ 0x14017AE5C
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x14017A710 (WfpVpnAppTriggerInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
  void (__fastcall *v8)(__int64, __int64); // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v9)(); // [rsp+48h] [rbp-18h]
  __int64 (__fastcall *v10)(__int64, unsigned int, __int64); // [rsp+50h] [rbp-10h]

  v7 = 0LL;
  v8 = WfpVpnCalloutClassifyV4;
  v5 = 0;
  v9 = WfpVpnCalloutNotifyV4;
  v10 = WfpVpnCalloutFlowDeleteV6;
  v6 = calloutKey;
  v0 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5);
  if ( v0 >= 0
    && (vpnFlowCalloutIdv4 = v5,
        vpnFlowTrackingCalloutV4Init = 1,
        v8 = WfpVpnCalloutClassifyV6,
        v9 = WfpVpnCalloutNotifyV6,
        v10 = WfpVpnCalloutFlowDeleteV6,
        v6 = stru_1401EEED0,
        v0 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5),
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
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"FwpsCalloutRegisterWithoutDevice0", v0);
    v3 = v2;
    if ( v2 )
      WfpReportError(v2, "WfpVpnCalloutInit");
  }
  return v3;
}
