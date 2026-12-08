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

void __fastcall TransitionCursorSuppressionState(__int64 a1, __int64 a2)
{
  int v2; // esi
  unsigned int v3; // edi
  unsigned int v4; // ebp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  int CursorSuppressionConfig; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx

  v2 = a2;
  v3 = a1;
  v4 = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37516);
  UserSessionState = W32GetUserSessionState(v6, v5);
  switch ( *(_DWORD *)(UserSessionState + 37516) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
      switch ( v3 )
      {
        case 1u:
LABEL_20:
          *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37516) = 1;
          goto LABEL_8;
        case 2u:
          goto LABEL_26;
        case 3u:
          goto LABEL_7;
      }
      if ( v3 != 8 )
      {
        break;
      }
      if ( v2 )
      {
        *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37516) = 4;
        goto LABEL_28;
      }
      zzzEnableDwmPointerSupport(1LL, 1LL);
      v22 = W32GetUserSessionState(v21, v20);
      CursorApiRouter::HidePointer(*(CursorApiRouter **)(v22 + 37480), 0);
      goto LABEL_24;
    case 5:
    case 6:
    case 8:
      if ( v3 != 8 )
      {
        if ( v3 != 2 )
        {
          if ( v3 == 1 )
          {
            if ( !v2 )
            {
              zzzEnableDwmPointerSupport(0LL, 1LL);
              v19 = W32GetUserSessionState(v18, v17);
              CursorApiRouter::HidePointer(*(CursorApiRouter **)(v19 + 37480), 1u);
              goto LABEL_20;
            }
            *(_DWORD *)(W32GetUserSessionState(0LL, v8) + 37516) = 5;
LABEL_28:
            DeferCursorSuppressionOperation(v27, v26);
            break;
          }
          if ( v3 != 3 )
          {
            break;
          }
          if ( v2 )
          {
            *(_DWORD *)(W32GetUserSessionState(0LL, v8) + 37516) = 7;
            goto LABEL_28;
          }
          SetPointerMetaVisibility(0LL);
LABEL_7:
          *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37516) = 3;
          break;
        }
        if ( v2 )
        {
          *(_DWORD *)(W32GetUserSessionState(0LL, v8) + 37516) = 6;
          goto LABEL_28;
        }
        zzzEnableDwmPointerSupport(0LL, 1LL);
        v25 = W32GetUserSessionState(v24, v23);
        CursorApiRouter::HidePointer(*(CursorApiRouter **)(v25 + 37480), 1u);
LABEL_26:
        *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37516) = 2;
        break;
      }
LABEL_24:
      *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37516) = 8;
      break;
    case 9:
      CursorSuppressionConfig = ReadCursorSuppressionConfig();
      *(_DWORD *)(W32GetUserSessionState(v13, v12) + 37516) = CursorSuppressionConfig;
      v16 = W32GetUserSessionState(v15, v14);
      SetPointerMetaVisibility(*(_DWORD *)(v16 + 37516) == 0);
      break;
  }
LABEL_8:
  v10 = W32GetUserSessionState(v9, v8);
  InputTraceLogging::Cursor::SetCursorSuppression(v4, v3, *(_DWORD *)(v10 + 37516));
}
