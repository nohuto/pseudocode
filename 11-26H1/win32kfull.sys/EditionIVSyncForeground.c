/*
 * XREFs of EditionIVSyncForeground
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     WakeRIT
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall EditionIVSyncForeground(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rdx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _BYTE v9[24]; // [rsp+50h] [rbp-18h] BYREF

  v2 = WPP_GLOBAL_Control;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x78u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      a1);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v9, (__int64)v2);
  *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20664) = a1;
  WakeRIT(256LL, v8);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v9);
}
