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

void __fastcall xxxMoveSizeSetWindowPosOld(struct MOVESIZEDATA *a1, struct tagRECT *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  char v7; // r15
  char v8; // bp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _OWORD *v12; // r10
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // r15
  char v20; // r14
  __int64 UserSessionState; // rax
  char v22; // di
  char v23; // bp
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  char v28; // di
  char v29; // bp
  __int64 v30; // rbx
  __int64 v31; // rax
  char v32; // di
  char v33; // bp
  _DWORD *v34; // rcx
  int v35; // ebp
  int v36; // edi
  int v37; // esi
  int v38; // ebx
  __int64 v39; // rax
  __int64 v40; // [rsp+40h] [rbp-68h]
  __int64 v41; // [rsp+48h] [rbp-60h]
  __int64 v42; // [rsp+50h] [rbp-58h]
  __int64 v43; // [rsp+58h] [rbp-50h]
  __int64 v44; // [rsp+60h] [rbp-48h]
  __int64 v45; // [rsp+68h] [rbp-40h]
  struct tagRECT v46; // [rsp+70h] [rbp-38h] BYREF

  v6 = *(unsigned int *)(*((_QWORD *)a1 + 2) + 384LL);
  if ( (v6 & 0x10) != 0 )
  {
    v46 = *a2;
    WindowActions::xxxInterceptMoveSizeSetWindowPos(a1, (struct MOVESIZEDATA *)&v46, (struct tagRECT *)v6);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v7 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v8 = 0;
    }
    if ( v7 || v8 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, v6, a4);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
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
    v12 = InternalBeginDeferWindowPos(1LL, (__int64)a2, v6, a4);
    if ( v12 )
    {
      v13 = _DeferWindowPos(
              (__int64)v12,
              *((_QWORD *)a1 + 2),
              0LL,
              (unsigned int)a2->left,
              a2->top,
              a2->right - a2->left,
              a2->bottom - a2->top,
              524820,
              0);
      if ( v13 )
      {
        *(_QWORD *)(*(_QWORD *)(v13 + 40) + 128LL) = **((_QWORD **)a1 + 27);
        *(_DWORD *)(*(_QWORD *)(v13 + 40) + 156LL) |= 0x200u;
        if ( (unsigned int)xxxEndDeferWindowPosEx((struct tagSMWP *)v13) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v19 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v20 = 0;
          }
          if ( v19 || v20 )
          {
            v34 = *(_DWORD **)(*((_QWORD *)a1 + 2) + 40LL);
            v35 = v34[23];
            v36 = v34[25];
            v37 = v34[22];
            v38 = v34[24];
            v39 = W32GetUserSessionState(v34, v16, v17, v18);
            LODWORD(v45) = v36 - v35;
            LODWORD(v44) = v38 - v37;
            LODWORD(v43) = v36;
            LODWORD(v42) = v38;
            LODWORD(v41) = v35;
            LODWORD(v40) = v37;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              *(void **)(v39 + 70528),
              5u,
              1u,
              0xFu,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v32 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v32 = 0;
          }
          v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v26 = **((_QWORD **)a1 + 2);
            v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17, v18);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v32,
              v33,
              *(void **)(v27 + 70528),
              2u,
              1u,
              0xEu,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v26);
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v28 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = **((_QWORD **)a1 + 2);
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, 0LL, v15);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v31 + 70528),
            2u,
            1u,
            0xDu,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v30);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v22 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = **((_QWORD **)a1 + 2);
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v25 + 70528),
          2u,
          1u,
          0xCu,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v24);
      }
    }
  }
}
