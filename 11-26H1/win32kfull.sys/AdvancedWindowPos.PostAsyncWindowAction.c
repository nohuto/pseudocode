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
  char v6; // bp
  char v7; // di
  PETHREAD *v8; // rbx
  __int64 UserSessionState; // rax
  char v10; // bp
  bool v11; // al
  unsigned int ThreadId; // esi
  unsigned int v13; // ebx
  PETHREAD *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  volatile signed __int32 **v19; // rbx
  char v20; // bl
  __int64 v21; // rax
  __int128 v22; // xmm0
  char *v23; // r13
  __int64 v24; // rdx
  char v25; // si
  __int64 v26; // rax
  struct tagTHREADINFO **v27; // [rsp+60h] [rbp-48h]
  char v29; // [rsp+C0h] [rbp+18h]
  char v30; // [rsp+C8h] [rbp+20h]

  v4 = this;
  if ( AdvancedWindowPos::CoalesceWindowAction((AdvancedWindowPos *)this, (struct tagWND *)a2, a3) )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *v4;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70528),
        4u,
        4u,
        0x73u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v8);
    }
  }
  else
  {
    v10 = 1;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v29 = v11;
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*v4[2]);
      v27 = (struct tagTHREADINFO **)(a2 + 18);
      v13 = (unsigned int)PsGetThreadId(*a2[18]);
      v14 = *this;
      v17 = W32GetUserSessionState(v16, v15);
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(v17 + 70528),
        4u,
        4u,
        0x74u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        v14,
        v13,
        ThreadId);
      v4 = this;
    }
    else
    {
      v27 = (struct tagTHREADINFO **)(a2 + 18);
    }
    v18 = Win32AllocPoolZInit(184LL, 1886871893LL);
    v19 = (volatile signed __int32 **)v18;
    if ( v18 )
    {
      *(_OWORD *)v18 = *(_OWORD *)a2;
      *(_OWORD *)(v18 + 16) = *((_OWORD *)a2 + 1);
      *(_OWORD *)(v18 + 32) = *((_OWORD *)a2 + 2);
      *(_OWORD *)(v18 + 48) = *((_OWORD *)a2 + 3);
      *(_OWORD *)(v18 + 64) = *((_OWORD *)a2 + 4);
      *(_OWORD *)(v18 + 80) = *((_OWORD *)a2 + 5);
      *(_OWORD *)(v18 + 96) = *((_OWORD *)a2 + 6);
      v22 = *((_OWORD *)a2 + 7);
      v23 = (char *)(a2 + 16);
      *(_OWORD *)(v18 + 112) = v22;
      *(_OWORD *)(v18 + 128) = *(_OWORD *)v23;
      *(_OWORD *)(v18 + 144) = *((_OWORD *)v23 + 1);
      *(_OWORD *)(v18 + 160) = *((_OWORD *)v23 + 2);
      *(_QWORD *)(v18 + 176) = *((_QWORD *)v23 + 6);
      if ( (unsigned int)PostEventMessageEx(
                           *v27,
                           *((struct tagQ **)*v27 + 58),
                           0x1Cu,
                           (struct tagWND *)v4,
                           0,
                           0LL,
                           v18,
                           0LL) )
      {
        _InterlockedAdd(v19[21], 1u);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v10 = 0;
        }
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v10,
            v25,
            *(void **)(v26 + 70528),
            2u,
            4u,
            0x76u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
        Win32FreePool(v19);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v20,
          *(void **)(v21 + 70528),
          2u,
          4u,
          0x75u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
  }
}
