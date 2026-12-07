/*
 * XREFs of TransitionCursorSuppressionState
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 *     _anonymous_namespace_::RenderCursor
 *     RawInputThread
 *     xxxRemoteReconnect
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     DeferCursorSuppressionOperation
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     zzzEnableDwmPointerSupport
 */

void __fastcall TransitionCursorSuppressionState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  unsigned int v5; // edi
  unsigned int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  int CursorSuppressionConfig; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9

  v4 = a2;
  v5 = a1;
  v6 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37516);
  UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
  v15 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 1);
  if ( *(_DWORD *)(UserSessionState + 37516) == 1
    || (v15 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 2), *(_DWORD *)(UserSessionState + 37516) == 2)
    || (v15 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 3), *(_DWORD *)(UserSessionState + 37516) == 3)
    || (v15 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 4), *(_DWORD *)(UserSessionState + 37516) == 4) )
  {
    switch ( v5 )
    {
      case 1u:
LABEL_20:
        *(_DWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 37516) = 1;
        goto LABEL_8;
      case 2u:
        goto LABEL_26;
      case 3u:
        goto LABEL_7;
    }
    if ( v5 != 8 )
    {
      goto LABEL_8;
    }
    if ( v4 )
    {
      *(_DWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 37516) = 4;
      goto LABEL_28;
    }
    zzzEnableDwmPointerSupport(1LL, 1LL, v14, v15);
    v39 = W32GetUserSessionState(v36, v35, v37, v38);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v39 + 37480), 0);
    goto LABEL_24;
  }
  v15 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 5);
  if ( *(_DWORD *)(UserSessionState + 37516) == 5
    || (v15 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 6), *(_DWORD *)(UserSessionState + 37516) == 6)
    || (v15 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 8), *(_DWORD *)(UserSessionState + 37516) == 8) )
  {
    if ( v5 != 8 )
    {
      if ( v5 != 2 )
      {
        if ( v5 == 1 )
        {
          if ( !v4 )
          {
            zzzEnableDwmPointerSupport(0LL, 1LL, v14, v15);
            v34 = W32GetUserSessionState(v31, v30, v32, v33);
            CursorApiRouter::HidePointer(*(CursorApiRouter **)(v34 + 37480), 1u);
            goto LABEL_20;
          }
          *(_DWORD *)(W32GetUserSessionState(0LL, v12, v14, v15) + 37516) = 5;
LABEL_28:
          DeferCursorSuppressionOperation(v46, v45, v47, v48);
          goto LABEL_8;
        }
        if ( v5 != 3 )
        {
          goto LABEL_8;
        }
        if ( v4 )
        {
          *(_DWORD *)(W32GetUserSessionState(0LL, v12, v14, v15) + 37516) = 7;
          goto LABEL_28;
        }
        SetPointerMetaVisibility(0LL, v12, v14, v15);
LABEL_7:
        *(_DWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 37516) = 3;
        goto LABEL_8;
      }
      if ( v4 )
      {
        *(_DWORD *)(W32GetUserSessionState(0LL, v12, v14, v15) + 37516) = 6;
        goto LABEL_28;
      }
      zzzEnableDwmPointerSupport(0LL, 1LL, v14, v15);
      v44 = W32GetUserSessionState(v41, v40, v42, v43);
      CursorApiRouter::HidePointer(*(CursorApiRouter **)(v44 + 37480), 1u);
LABEL_26:
      *(_DWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 37516) = 2;
      goto LABEL_8;
    }
LABEL_24:
    *(_DWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 37516) = 8;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(UserSessionState + 37516) == 9 )
  {
    CursorSuppressionConfig = ReadCursorSuppressionConfig();
    *(_DWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 37516) = CursorSuppressionConfig;
    v26 = W32GetUserSessionState(v23, v22, v24, v25);
    SetPointerMetaVisibility(*(_DWORD *)(v26 + 37516) == 0, v27, v28, v29);
  }
LABEL_8:
  v16 = W32GetUserSessionState(v13, v12, v14, v15);
  InputTraceLogging::Cursor::SetCursorSuppression(v6, v5, *(_DWORD *)(v16 + 37516));
}
