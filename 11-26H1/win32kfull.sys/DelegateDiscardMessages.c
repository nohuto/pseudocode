/*
 * XREFs of ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callers:
 *     _DelegateCapturePointers
 * Callees:
 *     ?GetPwndFromPointerMsgId@@YAPEAUtagWND@@_K@Z
 *     DelQEntry
 *     IsPointerInputMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_HL
 *     WPP_RECORDER_AND_TRACE_SF_L
 *     WPP_RECORDER_AND_TRACE_SF_LqLL
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall DelegateDiscardMessages(struct tagQ *a1, __int64 a2, struct tagDELEGATEPOINTERMAP *a3)
{
  int v4; // r15d
  char v6; // bp
  char v7; // si
  char v8; // r14
  __int64 UserSessionState; // rax
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rax
  int v13; // ebx
  char v14; // bl
  void *v15; // r9
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagWND *v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rax
  int v22; // ebx
  struct tagWND *v23; // rbx
  __int64 v24; // rdx
  int v25; // eax
  char v26; // r15
  char v27; // r12
  __int64 v28; // rax
  __int64 v29; // rdx
  char v30; // di
  char v31; // bl
  __int64 v32; // rax
  char v33; // di
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  char v38; // bl
  void *v39; // r9
  __int64 v40; // [rsp+20h] [rbp-98h]
  __int64 v41; // [rsp+28h] [rbp-90h]
  __int64 v42; // [rsp+30h] [rbp-88h]
  __int64 v43; // [rsp+38h] [rbp-80h]
  int v44; // [rsp+60h] [rbp-58h]
  char *v45; // [rsp+68h] [rbp-50h]
  __int64 v46; // [rsp+70h] [rbp-48h]

  v4 = a2;
  if ( *((_DWORD *)a1 + 14) )
  {
    v6 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(a1, a2);
      WPP_RECORDER_AND_TRACE_SF_HL(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        v40,
        v41,
        v42,
        v43);
    }
    v10 = *((_QWORD *)a1 + 5);
    v45 = (char *)a1 + 40;
    if ( v4 )
    {
      goto LABEL_25;
    }
    if ( !v10 )
    {
      goto LABEL_20;
    }
    do
    {
      if ( (*(_DWORD *)(v10 + 100) & 0x40) != 0 )
      {
        v11 = *(_DWORD *)(v10 + 24);
        if ( (v11 == 582 || v11 == 585) && *(_WORD *)(v10 + 32) == *(_WORD *)a3 )
        {
          v12 = W32GetUserSessionState(a1, a2);
          v13 = *((_DWORD *)a3 + 1);
          if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v12 + 3248), *(_QWORD *)(v10 + 40)) == v13 )
          {
            break;
          }
        }
      }
      v10 = *(_QWORD *)v10;
    }
    while ( v10 );
    if ( v10 )
    {
LABEL_25:
      v16 = 0;
      v44 = 0;
      while ( v10 && !v16 )
      {
        v46 = *(_QWORD *)v10;
        if ( IsPointerInputMessage(*(_DWORD *)(v10 + 24))
          && (*(_DWORD *)(v10 + 100) & 0x40) != 0
          && (v20 = *(_QWORD *)(v10 + 40), *(_WORD *)(v10 + 32) == *(_WORD *)a3) )
        {
          if ( (_DWORD)v18 == 582 )
          {
            v21 = W32GetUserSessionState(v18, v17);
            v22 = *((_DWORD *)a3 + 1);
            if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v21 + 3248), v20) != v22 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v6 = 0;
              }
              v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
                CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v34 + 3248), v20);
                v37 = W32GetUserSessionState(v36, v35);
                WPP_RECORDER_AND_TRACE_SF_L(
                  WPP_GLOBAL_Control->Logger,
                  v6,
                  v33,
                  *(void **)(v37 + 70528),
                  v40,
                  v41,
                  v42,
                  v43);
              }
              return;
            }
            v19 = 0LL;
          }
          if ( *(_DWORD *)(v10 + 24) == 581 && (*(_BYTE *)(v10 + 34) & 4) == 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v6 = (char)v19;
            }
            v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v39 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17) + 70528);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v6,
                v38,
                v39,
                4u,
                0xAu,
                0x1Cu,
                (GUID *)&WPP_7bfc4e43842f3add1a762872749ac236_Traceguids);
            }
            return;
          }
          if ( *((_DWORD *)a3 + 25) == 2 )
          {
            v23 = (struct tagWND *)*((_QWORD *)a3 + 11);
          }
          else
          {
            v23 = v19;
          }
          if ( GetPwndFromPointerMsgId(v20, v17) == v23 )
          {
            if ( !gbIgnoreStressedOutStuff )
            {
              v25 = *(_DWORD *)(v10 + 24);
              if ( v25 != 583 && v25 != 586 && (*(_BYTE *)(v10 + 34) & 4) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1202);
              }
            }
            if ( *(_DWORD *)(v10 + 24) == 583 )
            {
              v16 = 1;
            }
            v44 = v16;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
              || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v26 = 0;
            }
            v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
              WPP_RECORDER_AND_TRACE_SF_LqLL(
                WPP_GLOBAL_Control->Logger,
                v26,
                v27,
                *(void **)(v28 + 70528),
                v40,
                v41,
                v42,
                v43);
            }
            DelQEntry((__int64)v45, v10, 1);
            if ( *((_QWORD *)a1 + 13) == v10 )
            {
              v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                 && WPP_GLOBAL_Control->Level >= 5u;
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v31 = 0;
              }
              if ( v30 || v31 )
              {
                v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
                WPP_RECORDER_AND_TRACE_SF_qq(
                  WPP_GLOBAL_Control->Logger,
                  v30,
                  v31,
                  *(void **)(v32 + 70528),
                  5u,
                  0x12u,
                  0x1Eu,
                  (GUID *)&WPP_7bfc4e43842f3add1a762872749ac236_Traceguids);
              }
              *((_QWORD *)a1 + 13) = 0LL;
            }
          }
          v10 = v46;
          v16 = v44;
        }
        else
        {
          v10 = v17;
        }
      }
    }
    else
    {
LABEL_20:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v6 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v14,
          v15,
          4u,
          0xAu,
          0x1Au,
          (GUID *)&WPP_7bfc4e43842f3add1a762872749ac236_Traceguids);
      }
    }
  }
}
