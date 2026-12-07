/*
 * XREFs of ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_N@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qds
 */

char __fastcall CRecalcProp::s_xxxOnWindowRestoreFromMinimized(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v7; // rdx
  __int64 v8; // r9
  CRecalcProp *v9; // rbp
  __int64 v10; // r8
  char v11; // si
  char v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rcx
  int v15; // ebx
  __int64 UserSessionState; // rax
  char v18; // bp
  char v19; // r14
  __int64 v20; // rbx
  __int64 v21; // rax
  HWND v22; // rcx
  __int64 v23; // [rsp+28h] [rbp-70h]
  __int64 v24; // [rsp+38h] [rbp-60h]
  __int64 v25; // [rsp+60h] [rbp-38h] BYREF
  char v26; // [rsp+68h] [rbp-30h]
  __int64 v27; // [rsp+6Ch] [rbp-2Ch]
  __int64 v28; // [rsp+78h] [rbp-20h]
  int v29; // [rsp+80h] [rbp-18h]

  v4 = a2;
  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2, a3, a4);
  v9 = RecalcProperty;
  if ( !RecalcProperty )
  {
    return 0;
  }
  if ( *((_DWORD *)RecalcProperty + 6) != 2 )
  {
    return 0;
  }
  v10 = *((unsigned int *)a1 + 95);
  if ( (v10 & 0x10) != 0 || (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    return 0;
  }
  if ( v4 )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_QWORD *)a1;
      v14 = *(_QWORD *)(*((_QWORD *)RecalcProperty + 4) + 16LL);
      v15 = *(_DWORD *)(v14 + 12);
      UserSessionState = W32GetUserSessionState(v14, v7, v10, v8);
      WPP_RECORDER_AND_TRACE_SF_qds(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        4u,
        v23,
        0x61u,
        v24,
        v13,
        v15,
        "explicit restore from minimize");
    }
    CRecalcProp::SetPendingStateToProcessed(v9, v7, v10, v8);
    return 0;
  }
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = *(_QWORD *)a1;
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v10, v8);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v21 + 70528),
      4u,
      7u,
      0x62u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v20);
  }
  v22 = *(HWND *)a1;
  v25 = 0LL;
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 3;
  CRecalcProp::s_xxxProcessTopologyChange(v22, (struct CRecalcContext *)&v25);
  return 1;
}
