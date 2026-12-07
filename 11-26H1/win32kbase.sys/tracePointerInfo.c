/*
 * XREFs of tracePointerInfo
 * Callers:
 *     traceFrame
 * Callees:
 *     tracePointerFlags
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

void __fastcall tracePointerInfo(int *a1, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // si
  char v6; // r14
  int v7; // ebx
  int v8; // edi
  __int64 UserSessionState; // rax

  v4 = WPP_GLOBAL_Control;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = a1[9];
    v8 = a1[8];
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x2Bu,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
      v8,
      v7);
  }
  tracePointerFlags(a1[3], (__int64)v4, a3);
}
