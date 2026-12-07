/*
 * XREFs of ?GenerateIAMKey@@YAXPEAUtagDESKTOP@@@Z
 * Callers:
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall GenerateIAMKey(struct tagDESKTOP *a1)
{
  int v2; // edx
  __int64 v3; // r8
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax

  if ( (unsigned int)SystemPrng((__int64)a1 + 5432, 8LL) )
  {
    *((_DWORD *)a1 + 1356) = 1;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2606);
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v2, v3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 70528),
        2u,
        2u,
        0x2Cu,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
    }
  }
}
