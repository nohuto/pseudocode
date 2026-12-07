/*
 * XREFs of ?DrawGroove@@YAXPEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@H@Z
 * Callers:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 * Callees:
 *     DrawEdge
 *     FillRect
 *     WPP_RECORDER_AND_TRACE_SF_ldddddd
 */

void __fastcall DrawGroove(HDC hdc, HBRUSH a2, tagRECT *a3, __int64 a4)
{
  int v4; // edi
  HDC v7; // rbx
  char v8; // r15
  char v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  tagRECT *p_qrc; // rdx
  __int64 UserSessionState; // rax
  __int64 v16; // [rsp+20h] [rbp-A8h]
  __int64 v17; // [rsp+28h] [rbp-A0h]
  __int64 v18; // [rsp+30h] [rbp-98h]
  __int64 v19; // [rsp+38h] [rbp-90h]
  tagRECT qrc; // [rsp+80h] [rbp-48h] BYREF
  int v22; // [rsp+E8h] [rbp+20h]

  v22 = a4;
  v4 = a4;
  v7 = hdc;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v9 || v8 )
  {
    UserSessionState = W32GetUserSessionState(hdc, a2, a3, a4);
    v4 = v22;
    WPP_RECORDER_AND_TRACE_SF_ldddddd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v8,
      *(void **)(UserSessionState + 70528),
      v16,
      v17,
      v18,
      v19);
    v7 = hdc;
  }
  v11 = *(_QWORD *)(W32GetUserSessionState(hdc, a2, a3, a4) + 21040);
  if ( a2 == *(HBRUSH *)(v11 + 4856)
    || a2 == *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 21040) + 4944LL) )
  {
    p_qrc = a3;
  }
  else
  {
    qrc = *a3;
    DrawEdge(v7, &qrc, 0xAu, v4 != 0 ? 24581 : 24586);
    p_qrc = &qrc;
  }
  FillRect(v7, p_qrc, a2);
}
