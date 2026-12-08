/*
 * XREFs of _anonymous_namespace_::RenderCursor
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     _anonymous_namespace_::MoveCursor
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     TransitionCursorSuppressionState
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall anonymous_namespace_::RenderCursor(unsigned int *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ebp
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // edx
  int v28; // edx
  int CursorSuppressionConfig; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned int v45; // edi
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rax
  int v52; // edx
  int v53; // edx
  int v54; // ebx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax

  v3 = 0;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37488);
  if ( !*(_DWORD *)(v4 + 80) )
  {
    EnterCrit(1LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v7, v6) + 37516) != 3 )
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 37488);
      if ( *(_DWORD *)(v9 + 88) || (v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 37488), !*(_DWORD *)(v9 + 92)) )
      {
        v3 = 1;
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37516) == 1
      || *(_DWORD *)(W32GetUserSessionState(v11, v10) + 37516) == 5 )
    {
      goto LABEL_13;
    }
    v12 = *(_DWORD *)(W32GetUserSessionState(v11, v10) + 37516);
    v15 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v14, v13) + 37516) - 1);
    if ( (_DWORD)v15 )
    {
      v15 = (unsigned int)(v15 - 1);
      if ( (_DWORD)v15 )
      {
        v15 = (unsigned int)(v15 - 1);
        if ( (_DWORD)v15 )
        {
          v15 = (unsigned int)(v15 - 1);
          if ( (_DWORD)v15 )
          {
            v27 = v15 - 1;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                v17 = (unsigned int)(v28 - 2);
                if ( (_DWORD)v17 )
                {
                  if ( (_DWORD)v17 == 1 )
                  {
                    CursorSuppressionConfig = ReadCursorSuppressionConfig();
                    *(_DWORD *)(W32GetUserSessionState(v31, v30) + 37516) = CursorSuppressionConfig;
                    UserSessionState = W32GetUserSessionState(v33, v32);
                    SetPointerMetaVisibility(*(_DWORD *)(UserSessionState + 37516) == 0);
                  }
                  goto LABEL_12;
                }
              }
            }
            zzzEnableDwmPointerSupport(0LL, 1LL);
            v44 = W32GetUserSessionState(v43, v42);
            CursorApiRouter::HidePointer(*(CursorApiRouter **)(v44 + 37480), 1u);
          }
        }
      }
    }
    *(_DWORD *)(W32GetUserSessionState(v16, v15) + 37516) = 2;
LABEL_12:
    v18 = W32GetUserSessionState(v16, v17);
    InputTraceLogging::Cursor::SetCursorSuppression(v12, 2LL, *(_DWORD *)(v18 + 37516));
LABEL_13:
    UserSessionSwitchLeaveCrit(v11, v10);
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 37488) + 80LL) = 1;
  }
  anonymous_namespace_::MoveCursor((struct tagPOINT *)(a1 + 1), v4);
  if ( v3 )
  {
    EnterCrit(1LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v36, v35) + 37516) != 1
      && *(_DWORD *)(W32GetUserSessionState(v38, v37) + 37516) != 5 )
    {
      TransitionCursorSuppressionState(8LL, 0LL);
    }
    v39 = W32GetUserSessionState(v38, v37);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v39 + 37480), 0);
    UserSessionSwitchLeaveCrit(v41, v40);
  }
  result = *a1;
  if ( (result & 2) == 0 )
  {
    EnterCrit(1LL, 0LL);
    v24 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 37488);
    if ( !*(_DWORD *)(v24 + 88) )
    {
      v24 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 37488);
      if ( !*(_DWORD *)(v24 + 92) )
      {
        goto LABEL_19;
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v24, v23) + 37516) == 1
      || *(_DWORD *)(W32GetUserSessionState(v24, v23) + 37516) == 5 )
    {
      goto LABEL_19;
    }
    v45 = *(_DWORD *)(W32GetUserSessionState(v24, v23) + 37516);
    v48 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v47, v46) + 37516) - 1);
    if ( (_DWORD)v48 )
    {
      v48 = (unsigned int)(v48 - 1);
      if ( (_DWORD)v48 )
      {
        v48 = (unsigned int)(v48 - 1);
        if ( (_DWORD)v48 )
        {
          v48 = (unsigned int)(v48 - 1);
          if ( (_DWORD)v48 )
          {
            v52 = v48 - 1;
            if ( v52 )
            {
              v53 = v52 - 1;
              if ( v53 )
              {
                v50 = (unsigned int)(v53 - 2);
                if ( (_DWORD)v50 )
                {
                  if ( (_DWORD)v50 == 1 )
                  {
                    v54 = ReadCursorSuppressionConfig();
                    *(_DWORD *)(W32GetUserSessionState(v56, v55) + 37516) = v54;
                    v59 = W32GetUserSessionState(v58, v57);
                    SetPointerMetaVisibility(*(_DWORD *)(v59 + 37516) == 0);
                  }
                  goto LABEL_37;
                }
              }
            }
            zzzEnableDwmPointerSupport(0LL, 1LL);
            v62 = W32GetUserSessionState(v61, v60);
            CursorApiRouter::HidePointer(*(CursorApiRouter **)(v62 + 37480), 1u);
          }
        }
      }
    }
    *(_DWORD *)(W32GetUserSessionState(v49, v48) + 37516) = 2;
LABEL_37:
    v51 = W32GetUserSessionState(v49, v50);
    InputTraceLogging::Cursor::SetCursorSuppression(v45, 2LL, *(_DWORD *)(v51 + 37516));
LABEL_19:
    UserSessionSwitchLeaveCrit(v24, v23);
    result = W32GetUserSessionState(v26, v25);
    *(_DWORD *)(*(_QWORD *)(result + 37488) + 80LL) = 0;
  }
  return result;
}
