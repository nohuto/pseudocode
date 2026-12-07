/*
 * XREFs of ?TrackCoalesceOnReassign@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 *     ?DelegateCoalesceQFrame@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@K@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dqd
 */

int __fastcall CTouchProcessor::TrackCoalesceOnReassign(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  char v5; // si
  char v6; // bp
  _UNKNOWN **v7; // rax
  __int64 UserSessionState; // rax
  __int64 v10; // [rsp+28h] [rbp-50h]

  v3 = a3;
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v7 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v6 || v5 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    LODWORD(v7) = WPP_RECORDER_AND_TRACE_SF_dqd(
                    WPP_GLOBAL_Control->Logger,
                    v6,
                    v5,
                    *(void **)(UserSessionState + 70512),
                    5u,
                    v10,
                    0xF4u,
                    (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  *(_DWORD *)(a2 + 148) = v3;
  return (int)v7;
}
