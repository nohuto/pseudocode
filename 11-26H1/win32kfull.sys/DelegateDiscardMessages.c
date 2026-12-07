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

void __fastcall DelegateDiscardMessages(struct tagQ *a1, int a2, struct tagDELEGATEPOINTERMAP *a3)
{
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
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rax
  int v22; // ebx
  __int64 v23; // r8
  struct tagWND *v24; // rbx
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  char v29; // r15
  char v30; // r12
  __int64 v31; // rax
  int v32; // edx
  char v33; // di
  char v34; // bl
  __int64 v35; // rax
  char v36; // di
  __int64 v37; // rax
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rax
  char v42; // bl
  void *v43; // r9
  __int64 v44; // [rsp+20h] [rbp-98h]
  __int64 v45; // [rsp+28h] [rbp-90h]
  __int64 v46; // [rsp+30h] [rbp-88h]
  __int64 v47; // [rsp+38h] [rbp-80h]
  int v48; // [rsp+60h] [rbp-58h]
  char *v49; // [rsp+68h] [rbp-50h]
  __int64 v50; // [rsp+70h] [rbp-48h]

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
      UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, 0LL);
      WPP_RECORDER_AND_TRACE_SF_HL(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        v44,
        v45,
        v46,
        v47);
    }
    v10 = *((_QWORD *)a1 + 5);
    v49 = (char *)a1 + 40;
    if ( a2 )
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
          v12 = W32GetUserSessionState((_DWORD)a1, a2, 0LL);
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
      v48 = 0;
      while ( v10 && !v16 )
      {
        v50 = *(_QWORD *)v10;
        if ( IsPointerInputMessage(*(_DWORD *)(v10 + 24))
          && (*(_DWORD *)(v10 + 100) & 0x40) != 0
          && (v20 = *(_QWORD *)(v10 + 40), *(_WORD *)(v10 + 32) == *(_WORD *)a3) )
        {
          if ( v18 == 582 )
          {
            v21 = W32GetUserSessionState(582, v17, v19);
            v22 = *((_DWORD *)a3 + 1);
            if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v21 + 3248), v20) != v22 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v6 = 0;
              }
              v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v37 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v17, v23);
                CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v37 + 3248), v20);
                v41 = W32GetUserSessionState(v39, v38, v40);
                WPP_RECORDER_AND_TRACE_SF_L(
                  WPP_GLOBAL_Control->Logger,
                  v6,
                  v36,
                  *(void **)(v41 + 70528),
                  v44,
                  v45,
                  v46,
                  v47);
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
              v6 = v19;
            }
            v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v43 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v17, v19) + 70528);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v6,
                v42,
                v43,
                4u,
                0xAu,
                0x1Cu,
                (GUID *)&WPP_7bfc4e43842f3add1a762872749ac236_Traceguids);
            }
            return;
          }
          if ( *((_DWORD *)a3 + 25) == 2 )
          {
            v24 = (struct tagWND *)*((_QWORD *)a3 + 11);
          }
          else
          {
            v24 = (struct tagWND *)v19;
          }
          if ( GetPwndFromPointerMsgId(v20, v17, v19) == v24 )
          {
            if ( !gbIgnoreStressedOutStuff )
            {
              v28 = *(_DWORD *)(v10 + 24);
              if ( v28 != 583 && v28 != 586 && (*(_BYTE *)(v10 + 34) & 4) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1202);
              }
            }
            if ( *(_DWORD *)(v10 + 24) == 583 )
            {
              v16 = 1;
            }
            v48 = v16;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
              || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v29 = 0;
            }
            v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v31 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v25, v26);
              WPP_RECORDER_AND_TRACE_SF_LqLL(
                WPP_GLOBAL_Control->Logger,
                v29,
                v30,
                *(void **)(v31 + 70528),
                v44,
                v45,
                v46,
                v47);
            }
            DelQEntry((__int64)v49, v10, 1LL, v27);
            if ( *((_QWORD *)a1 + 13) == v10 )
            {
              v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                 && WPP_GLOBAL_Control->Level >= 5u;
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v34 = 0;
              }
              if ( v33 || v34 )
              {
                v35 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v32, 0LL);
                WPP_RECORDER_AND_TRACE_SF_qq(
                  WPP_GLOBAL_Control->Logger,
                  v33,
                  v34,
                  *(void **)(v35 + 70528),
                  5u,
                  0x12u,
                  0x1Eu,
                  (GUID *)&WPP_7bfc4e43842f3add1a762872749ac236_Traceguids);
              }
              *((_QWORD *)a1 + 13) = 0LL;
            }
          }
          v10 = v50;
          v16 = v48;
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
        v15 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, 0LL) + 70528);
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
