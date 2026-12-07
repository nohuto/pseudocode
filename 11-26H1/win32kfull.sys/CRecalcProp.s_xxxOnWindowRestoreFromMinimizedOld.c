/*
 * XREFs of ?s_xxxOnWindowRestoreFromMinimizedOld@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 *     _GetProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

bool __fastcall CRecalcProp::s_xxxOnWindowRestoreFromMinimizedOld(
        struct tagWND *a1,
        __int64 a2,
        bool *a3,
        unsigned int *a4,
        struct tagRECT *a5)
{
  __int64 v5; // rax
  char v8; // bl
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  CRecalcProp *v14; // r14
  char v15; // si
  char v16; // r15
  __int64 v17; // rdi
  __int64 v18; // rcx
  int v19; // ebx
  __int64 UserSessionState; // rax
  char v22; // r14
  char v23; // r15
  __int64 v24; // rbx
  __int64 v25; // rax
  unsigned int v26; // eax
  HWND v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 Prop; // rax
  int v35; // ecx
  struct tagRECT *v36; // rax
  int v37; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v38; // [rsp+5Ch] [rbp-25h]
  char v39; // [rsp+60h] [rbp-21h]
  __int64 v40; // [rsp+64h] [rbp-1Dh]
  __int64 v41; // [rsp+70h] [rbp-11h]
  int v42; // [rsp+78h] [rbp-9h]
  __int128 v43; // [rsp+80h] [rbp-1h] BYREF
  __int128 v44; // [rsp+90h] [rbp+Fh] BYREF

  v5 = *((_QWORD *)a1 + 5);
  *(_QWORD *)&v43 = a3;
  v8 = a2;
  if ( (*(_BYTE *)(v5 + 31) & 0x20) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3211);
  }
  *a3 = 0;
  *a5 = 0LL;
  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2, (__int64)a3, (__int64)a4);
  v13 = 0LL;
  v14 = RecalcProperty;
  if ( !RecalcProperty
    || *((_DWORD *)RecalcProperty + 6) != 2
    || (*((_DWORD *)a1 + 96) & 0x10) != 0
    || (*((_DWORD *)a1 + 95) & 0x10) != 0 )
  {
    return 0;
  }
  if ( v8 )
  {
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = *(_QWORD *)a1;
      v18 = *(_QWORD *)(*((_QWORD *)RecalcProperty + 4) + 16LL);
      v19 = *(_DWORD *)(v18 + 12);
      UserSessionState = W32GetUserSessionState(v18, 0LL, v11, v12);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(UserSessionState + 70528),
        4u,
        7u,
        0x63u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v17,
        v19);
    }
    CRecalcProp::SetPendingStateToProcessed(v14, v13, v11, v12);
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v22 = 0;
  }
  v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v24 = *(_QWORD *)a1;
    v25 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(v25 + 70528),
      4u,
      7u,
      0x64u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v24);
  }
  v26 = *a4;
  v27 = *(HWND *)a1;
  v37 = 0;
  v39 = 0;
  v41 = 0LL;
  v38 = v26;
  v40 = 0LL;
  v42 = 3;
  CRecalcProp::s_xxxProcessTopologyChange(v27, (struct CRecalcContext *)&v37);
  if ( v39 )
  {
    v31 = v43;
    *(_BYTE *)v43 = v39;
    *a4 = v38;
    v32 = W32GetUserSessionState(v31, v28, v29, v30);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v32 + 42518), 1LL, v33);
    if ( Prop )
    {
      v35 = *(_DWORD *)(Prop + 16) & 8;
      if ( v35 )
      {
        v44 = *(_OWORD *)(Prop + 36);
      }
      else
      {
        v43 = *(_OWORD *)(Prop + 20);
      }
      v36 = (struct tagRECT *)&v43;
      if ( v35 )
      {
        v36 = (struct tagRECT *)&v44;
      }
      *a5 = *v36;
    }
  }
  return v37 == 4;
}
