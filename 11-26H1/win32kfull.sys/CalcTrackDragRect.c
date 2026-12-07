/*
 * XREFs of ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 * Callers:
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     xxxSBTrackInit
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     WPP_RECORDER_AND_TRACE_SF_qldddddd
 */

void __fastcall CalcTrackDragRect(struct tagSBTRACK *a1)
{
  int v2; // ebx
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // eax
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // r13
  __int64 UserSessionState; // rax
  __int64 v14; // [rsp+20h] [rbp-88h]
  __int64 v15; // [rsp+28h] [rbp-80h]
  __int64 v16; // [rsp+38h] [rbp-70h]
  char v17; // [rsp+B0h] [rbp+8h]

  v2 = *(_DWORD *)a1 & 2;
  v3 = v2 != 0 ? 4 : 0;
  v4 = -(__int64)(v2 != 0) & 0xFFFFFFFFFFFFFFFCuLL;
  DpiForSystem = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(4 - (unsigned int)(v2 != 0), DpiForSystem);
  v7 = *((_QWORD *)a1 + 12);
  v8 = (unsigned int)(2 * DpiDependentMetric);
  v9 = *(_DWORD *)(v7 + 24);
  v10 = (unsigned int)(8 * (*(_DWORD *)(v7 + 28) - v9));
  v11 = (unsigned int)(v9 - v10);
  *(_DWORD *)((char *)a1 + v4 + 36) = v11;
  *(_DWORD *)((char *)a1 + v3 + 32) = *(_DWORD *)(*((_QWORD *)a1 + 12) + 16LL) - v8;
  *(_DWORD *)((char *)a1 + v4 + 44) = v10 + *(_DWORD *)(*((_QWORD *)a1 + 12) + 28LL);
  *(_DWORD *)((char *)a1 + v3 + 40) = v8 + *(_DWORD *)(*((_QWORD *)a1 + 12) + 20LL);
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v8);
    WPP_RECORDER_AND_TRACE_SF_qldddddd(
      WPP_GLOBAL_Control->Logger,
      v12,
      v17,
      *(void **)(UserSessionState + 70528),
      v14,
      v15,
      0x12u,
      v16);
  }
}
