/*
 * XREFs of ?HasCapabilities@tagPROCESSINFO@@QEBA_NW4Win32ProcessCapabilities@@@Z
 * Callers:
 *     ?CheckAccess@Win32ProcessCapability@@YA_NPEBUtagPROCESSINFO@@W4Win32ProcessCapabilities@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_Dis
 */

bool __fastcall tagPROCESSINFO::HasCapabilities(__int64 a1, __int64 a2)
{
  char v2; // r15
  __int64 v3; // rsi
  char v4; // di
  char v5; // bp
  int v6; // ebx
  __int64 UserSessionState; // rax
  const char *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-40h]

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 1184) & a2;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = *(_DWORD *)(a1 + 56);
    UserSessionState = W32GetUserSessionState(a1, a2);
    v8 = "Yes";
    if ( !v3 )
    {
      v8 = "No";
    }
    WPP_RECORDER_AND_TRACE_SF_Dis(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70512),
      v10,
      v11,
      v12,
      v13,
      v6,
      v2,
      v8);
  }
  return v3 != 0;
}
