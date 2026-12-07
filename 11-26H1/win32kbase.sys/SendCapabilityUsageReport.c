/*
 * XREFs of ?SendCapabilityUsageReport@@YAXPEBUtagPROCESSINFO@@W4Win32ProcessCapabilities@@@Z
 * Callers:
 *     ?CheckAccess@Win32ProcessCapability@@YA_NPEBUtagPROCESSINFO@@W4Win32ProcessCapabilities@@@Z
 *     RecordCapabilityUsage
 * Callees:
 *     __security_check_cookie
 *     W32ExecuteUsingSessionGlobal__lambda_c59363ad343e86bc7704f64e0a12f585___
 *     WPP_RECORDER_AND_TRACE_SF_Diid
 */

int __fastcall SendCapabilityUsageReport(__int64 a1, char a2)
{
  int v2; // eax
  __int64 v4; // rcx
  ULONG CurrentServiceSessionId; // eax
  _UNKNOWN **v6; // rax
  __int64 v7; // rcx
  char v8; // bl
  char v9; // di
  void *v10; // r9
  __int64 v12; // [rsp+28h] [rbp-19h]
  __int64 v13; // [rsp+30h] [rbp-11h]
  __int64 v14; // [rsp+38h] [rbp-9h]
  __int64 v15; // [rsp+40h] [rbp-1h]
  _DWORD *v16; // [rsp+68h] [rbp+27h] BYREF
  _DWORD v17[2]; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 ProcessSequenceNumber; // [rsp+78h] [rbp+37h]
  __int64 v19; // [rsp+80h] [rbp+3Fh]

  v2 = *(_DWORD *)(a1 + 56);
  v4 = *(_QWORD *)a1;
  v17[0] = v2;
  v17[1] = 0;
  ProcessSequenceNumber = PsGetProcessSequenceNumber(v4);
  v16 = v17;
  v19 = a2 & 2;
  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  LODWORD(v6) = W32ExecuteUsingSessionGlobal__lambda_c59363ad343e86bc7704f64e0a12f585_(
                  CurrentServiceSessionId,
                  (const void **)&v16);
  if ( (int)v6 < 0 )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v6 = &WPP_RECORDER_INITIALIZED;
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = *(void **)(W32GetUserSessionState(v7, WPP_GLOBAL_Control) + 70512);
      LODWORD(v6) = WPP_RECORDER_AND_TRACE_SF_Diid(WPP_GLOBAL_Control->Logger, v8, v9, v10, v12, v13, v14, v15);
    }
  }
  return (int)v6;
}
