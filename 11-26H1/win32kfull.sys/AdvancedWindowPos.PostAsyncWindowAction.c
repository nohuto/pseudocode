/*
 * XREFs of ?PostAsyncWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?CoalesceWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

void __fastcall AdvancedWindowPos::PostAsyncWindowAction(
        PETHREAD **this,
        PETHREAD **a2,
        const struct AdvancedWindowPos::WindowAction *a3)
{
  PETHREAD **v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // bp
  char v9; // di
  PETHREAD *v10; // rbx
  __int64 UserSessionState; // rax
  char v12; // bp
  bool v13; // al
  unsigned int ThreadId; // esi
  unsigned int v15; // ebx
  PETHREAD *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  volatile signed __int32 **v25; // rbx
  char v26; // bl
  __int64 v27; // rax
  __int128 v28; // xmm0
  char *v29; // r13
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // si
  __int64 v34; // rax
  struct tagTHREADINFO **v35; // [rsp+60h] [rbp-48h]
  char v37; // [rsp+C0h] [rbp+18h]
  char v38; // [rsp+C8h] [rbp+20h]

  v4 = this;
  if ( AdvancedWindowPos::CoalesceWindowAction((AdvancedWindowPos *)this, (struct tagWND *)a2, a3) )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *v4;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 70528),
        4u,
        4u,
        0x73u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v10);
    }
  }
  else
  {
    v12 = 1;
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v37 = v13;
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*v4[2]);
      v35 = (struct tagTHREADINFO **)(a2 + 18);
      v15 = (unsigned int)PsGetThreadId(*a2[18]);
      v16 = *this;
      v21 = W32GetUserSessionState(v18, v17, v19, v20);
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(v21 + 70528),
        4u,
        4u,
        0x74u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v16,
        v15,
        ThreadId);
      v4 = this;
    }
    else
    {
      v35 = (struct tagTHREADINFO **)(a2 + 18);
    }
    v22 = Win32AllocPoolZInit(184LL, 1886871893LL);
    v25 = (volatile signed __int32 **)v22;
    if ( v22 )
    {
      *(_OWORD *)v22 = *(_OWORD *)a2;
      *(_OWORD *)(v22 + 16) = *((_OWORD *)a2 + 1);
      *(_OWORD *)(v22 + 32) = *((_OWORD *)a2 + 2);
      *(_OWORD *)(v22 + 48) = *((_OWORD *)a2 + 3);
      *(_OWORD *)(v22 + 64) = *((_OWORD *)a2 + 4);
      *(_OWORD *)(v22 + 80) = *((_OWORD *)a2 + 5);
      *(_OWORD *)(v22 + 96) = *((_OWORD *)a2 + 6);
      v28 = *((_OWORD *)a2 + 7);
      v29 = (char *)(a2 + 16);
      *(_OWORD *)(v22 + 112) = v28;
      *(_OWORD *)(v22 + 128) = *(_OWORD *)v29;
      *(_OWORD *)(v22 + 144) = *((_OWORD *)v29 + 1);
      *(_OWORD *)(v22 + 160) = *((_OWORD *)v29 + 2);
      *(_QWORD *)(v22 + 176) = *((_QWORD *)v29 + 6);
      if ( (unsigned int)PostEventMessageEx(
                           *v35,
                           *((struct tagQ **)*v35 + 58),
                           28LL,
                           (struct tagWND *)v4,
                           0,
                           0LL,
                           v22,
                           0LL) )
      {
        _InterlockedAdd(v25[21], 1u);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v12 = 0;
        }
        v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, v31, v32);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v12,
            v33,
            *(void **)(v34 + 70528),
            2u,
            4u,
            0x76u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
        Win32FreePool(v25);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v12 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v23, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v26,
          *(void **)(v27 + 70528),
          2u,
          4u,
          0x75u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
  }
}
