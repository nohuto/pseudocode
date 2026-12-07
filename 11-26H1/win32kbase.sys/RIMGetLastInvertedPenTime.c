/*
 * XREFs of RIMGetLastInvertedPenTime
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

unsigned __int64 __fastcall RIMGetLastInvertedPenTime(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // bl
  char v5; // di
  char v6; // bp
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // r14
  __int64 *i; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  char v17; // di
  __int64 v18; // rax
  __int64 v20; // [rsp+28h] [rbp-50h]

  v2 = 0LL;
  v3 = WPP_GLOBAL_Control;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x8Eu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v8 = W32GetUserSessionState(v3, a2);
  RIMLockExclusive((PULONG_PTR)(v8 + 48));
  v13 = (__int64 *)(W32GetUserSessionState(v10, v9) + 112);
  for ( i = (__int64 *)*v13; i != v13; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)16 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4633);
    }
    else if ( (*((_DWORD *)i + 17) & 4) != 0 && i[98] > v2 )
    {
      v2 = i[98];
    }
  }
  v15 = W32GetUserSessionState(v12, v11);
  RIMUnlockExclusive((unsigned __int64 *)(v15 + 48));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_i(
      WPP_GLOBAL_Control->Logger,
      v4,
      v17,
      *(void **)(v18 + 20504),
      4u,
      v20,
      0x8Fu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  return v2;
}
