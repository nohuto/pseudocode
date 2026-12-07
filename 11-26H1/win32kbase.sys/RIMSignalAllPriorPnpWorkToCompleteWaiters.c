/*
 * XREFs of RIMSignalAllPriorPnpWorkToCompleteWaiters
 * Callers:
 *     RIMOnPnpNotification
 *     RIMUnregisterForInput
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall RIMSignalAllPriorPnpWorkToCompleteWaiters(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // di
  _UNKNOWN **v5; // rax
  char v6; // si
  __int64 UserSessionState; // rax
  LONG v8; // r8d

  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = &WPP_RECORDER_INITIALIZED;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3);
    LODWORD(v5) = WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v4,
                    v6,
                    *(void **)(UserSessionState + 20504),
                    4u,
                    1u,
                    0x2Du,
                    (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
                    a1);
  }
  v8 = *(_DWORD *)(a1 + 1072);
  if ( v8 )
  {
    LODWORD(v5) = KeReleaseSemaphore(*(PRKSEMAPHORE *)(a1 + 1064), 0, v8, 0);
    *(_DWORD *)(a1 + 1072) = 0;
  }
  return (int)v5;
}
