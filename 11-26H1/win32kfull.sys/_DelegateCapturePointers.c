/*
 * XREFs of _DelegateCapturePointers
 * Callers:
 *     ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 *     EditionDelegateCapturePointers
 * Callees:
 *     ?DeferNotifyDelegateCapture@@YAHPEAUtagTHREADINPUTPOINTERLIST@@GKPEAUtagWND@@@Z
 *     ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LHL
 */

__int64 __fastcall DelegateCapturePointers(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  unsigned int *v6; // rsi
  char v7; // bp
  char v8; // r14
  __int64 UserSessionState; // rax
  struct tagWND *v10; // r9
  __int64 v11; // rbp
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r14d
  int v17; // ecx
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  unsigned __int16 v21; // bx
  unsigned int v22; // edi
  __int64 v23; // rax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  char v28; // bp
  char v29; // r14
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-68h]
  __int64 v32; // [rsp+28h] [rbp-60h]
  __int64 v33; // [rsp+38h] [rbp-50h]

  v3 = 0;
  if ( a1 )
  {
    v6 = (unsigned int *)(a2 + 4);
    do
    {
      if ( v6[29] )
      {
        v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
          WPP_RECORDER_AND_TRACE_SF_LHL(
            WPP_GLOBAL_Control->Logger,
            v7,
            v8,
            *(void **)(UserSessionState + 70528),
            v31,
            v32,
            0x20u,
            v33);
        }
        v10 = *(struct tagWND **)(v6 + 21);
        v11 = *((_QWORD *)v10 + 2);
        v16 = DeferNotifyDelegateCapture((struct _LIST_ENTRY *)(v11 + 1208), *((unsigned __int16 *)v6 - 2), *v6, v10);
        if ( v16 )
        {
          v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = W32GetUserSessionState(v13, (_DWORD)WPP_GLOBAL_Control, v14);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              *(void **)(v27 + 70528),
              4u,
              0xAu,
              0x21u,
              (GUID *)&WPP_7bfc4e43842f3add1a762872749ac236_Traceguids);
          }
          SetWakeBit(v11, 4096LL, v14, v15);
        }
        else
        {
          v17 = (int)WPP_GLOBAL_Control;
          v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v20 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v14);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v18,
              v19,
              *(void **)(v20 + 70528),
              4u,
              0xAu,
              0x22u,
              (GUID *)&WPP_7bfc4e43842f3add1a762872749ac236_Traceguids);
          }
          v21 = *((_WORD *)v6 - 2);
          v22 = *v6;
          v23 = W32GetUserSessionState(v17, v12, v14);
          CTouchProcessor::SetPointerInfoNodeFlagFromEdition(*(_QWORD *)(v23 + 3248), v22, v21, 0x200000LL);
        }
        DelegateDiscardMessages(
          *(struct tagQ **)(v11 + 464),
          v16,
          (struct tagDELEGATEPOINTERMAP *)(a2 + ((unsigned __int64)v3 << 7)));
      }
      else
      {
        v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
          WPP_RECORDER_AND_TRACE_SF_LHL(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v30 + 70528),
            v31,
            v32,
            0x1Fu,
            v33);
        }
      }
      ++v3;
      v6 += 32;
    }
    while ( v3 < a1 );
  }
  return 1LL;
}
