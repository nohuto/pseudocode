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

void __fastcall EditionIVSyncForeground(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // r8
  _BYTE v14[24]; // [rsp+50h] [rbp-18h] BYREF

  v5 = WPP_GLOBAL_Control;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, (_DWORD)WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x78u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      a1);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v14, (__int64)v5, a3, a4);
  *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20664) = a1;
  WakeRIT(0x100u, v12, v13);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
}
