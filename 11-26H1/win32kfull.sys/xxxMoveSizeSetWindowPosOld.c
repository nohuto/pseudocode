/*
 * XREFs of ?xxxMoveSizeSetWindowPosOld@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?xxxInterceptMoveSizeSetWindowPos@WindowActions@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 *     InternalBeginDeferWindowPos
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxEndDeferWindowPosEx
 */

void __fastcall xxxMoveSizeSetWindowPosOld(struct MOVESIZEDATA *a1, struct tagRECT *a2)
{
  struct tagRECT *v4; // r8
  char v5; // r15
  char v6; // bp
  __int64 v7; // rdx
  _OWORD *v8; // r10
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  char v12; // r15
  char v13; // r14
  __int64 UserSessionState; // rax
  char v15; // di
  char v16; // bp
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  char v21; // di
  char v22; // bp
  __int64 v23; // rbx
  __int64 v24; // rax
  char v25; // di
  char v26; // bp
  _DWORD *v27; // rcx
  int v28; // ebp
  int v29; // edi
  int v30; // esi
  int v31; // ebx
  __int64 v32; // rax
  __int64 v33; // [rsp+40h] [rbp-68h]
  __int64 v34; // [rsp+48h] [rbp-60h]
  __int64 v35; // [rsp+50h] [rbp-58h]
  __int64 v36; // [rsp+58h] [rbp-50h]
  __int64 v37; // [rsp+60h] [rbp-48h]
  __int64 v38; // [rsp+68h] [rbp-40h]
  struct tagRECT v39; // [rsp+70h] [rbp-38h] BYREF

  v4 = (struct tagRECT *)*(unsigned int *)(*((_QWORD *)a1 + 2) + 384LL);
  if ( ((unsigned __int8)v4 & 0x10) != 0 )
  {
    v39 = *a2;
    WindowActions::xxxInterceptMoveSizeSetWindowPos(a1, (struct MOVESIZEDATA *)&v39, v4);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v5 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v6 = 0;
    }
    if ( v5 || v6 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 70528),
        5u,
        1u,
        0xBu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        a2->left,
        a2->top,
        a2->right,
        a2->bottom,
        a2->right - a2->left,
        a2->bottom - a2->top);
    }
    v8 = InternalBeginDeferWindowPos(1LL, (__int64)a2);
    if ( v8 )
    {
      v9 = _DeferWindowPos(
             (__int64)v8,
             *((_QWORD *)a1 + 2),
             0LL,
             a2->left,
             a2->top,
             a2->right - a2->left,
             a2->bottom - a2->top,
             524820,
             0);
      if ( v9 )
      {
        *(_QWORD *)(*(_QWORD *)(v9 + 40) + 128LL) = **((_QWORD **)a1 + 27);
        *(_DWORD *)(*(_QWORD *)(v9 + 40) + 156LL) |= 0x200u;
        if ( (unsigned int)xxxEndDeferWindowPosEx((struct tagSMWP *)v9, 0) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v12 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v13 = 0;
          }
          if ( v12 || v13 )
          {
            v27 = *(_DWORD **)(*((_QWORD *)a1 + 2) + 40LL);
            v28 = v27[23];
            v29 = v27[25];
            v30 = v27[22];
            v31 = v27[24];
            v32 = W32GetUserSessionState(v27, v11);
            LODWORD(v38) = v29 - v28;
            LODWORD(v37) = v31 - v30;
            LODWORD(v36) = v29;
            LODWORD(v35) = v31;
            LODWORD(v34) = v28;
            LODWORD(v33) = v30;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v12,
              v13,
              *(void **)(v32 + 70528),
              5u,
              1u,
              0xFu,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v33,
              v34,
              v35,
              v36,
              v37,
              v38);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v25 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v19 = **((_QWORD **)a1 + 2);
            v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              *(void **)(v20 + 70528),
              2u,
              1u,
              0xEu,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v19);
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v21 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v23 = **((_QWORD **)a1 + 2);
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            *(void **)(v24 + 70528),
            2u,
            1u,
            0xDu,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v23);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v15 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = **((_QWORD **)a1 + 2);
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v18 + 70528),
          2u,
          1u,
          0xCu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v17);
      }
    }
  }
}
