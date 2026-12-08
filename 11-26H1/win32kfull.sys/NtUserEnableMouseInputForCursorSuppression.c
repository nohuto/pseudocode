/*
 * XREFs of NtUserEnableMouseInputForCursorSuppression
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     DeferCursorSuppressionOperation
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableMouseInputForCursorSuppression(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  int CursorSuppressionConfig; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx

  EnterCrit(0LL, 0LL);
  v4 = 0LL;
  if ( (a1 != 0) == a1 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    v5 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 1);
    if ( *(_DWORD *)(UserSessionState + 37516) != 1 )
    {
      v5 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 2);
      if ( *(_DWORD *)(UserSessionState + 37516) == 2
        || (v5 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 4), *(_DWORD *)(UserSessionState + 37516) == 4) )
      {
LABEL_11:
        if ( a1 )
        {
LABEL_10:
          v4 = 1LL;
          goto LABEL_3;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
        v11 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v11 = v10 & CurrentProcessWin32Process;
        }
        *(_QWORD *)(v11 + 808) |= 0x80000uLL;
        v12 = *(_DWORD *)(W32GetUserSessionState(v10, v11) + 37516);
        v15 = W32GetUserSessionState(v14, v13);
        v17 = (unsigned int)(*(_DWORD *)(v15 + 37516) - 1);
        if ( *(_DWORD *)(v15 + 37516) == 1
          || (v17 = (unsigned int)(*(_DWORD *)(v15 + 37516) - 2), *(_DWORD *)(v15 + 37516) == 2)
          || (v17 = (unsigned int)(*(_DWORD *)(v15 + 37516) - 3), *(_DWORD *)(v15 + 37516) == 3)
          || (v17 = (unsigned int)(*(_DWORD *)(v15 + 37516) - 4), *(_DWORD *)(v15 + 37516) == 4) )
        {
          *(_DWORD *)(W32GetUserSessionState(v16, v17) + 37516) = 1;
        }
        else
        {
          v18 = (unsigned int)(*(_DWORD *)(v15 + 37516) - 5);
          if ( *(_DWORD *)(v15 + 37516) == 5
            || (v18 = (unsigned int)(*(_DWORD *)(v15 + 37516) - 6), *(_DWORD *)(v15 + 37516) == 6)
            || (v18 = (unsigned int)(*(_DWORD *)(v15 + 37516) - 8), *(_DWORD *)(v15 + 37516) == 8) )
          {
            *(_DWORD *)(W32GetUserSessionState(v16, v18) + 37516) = 5;
            DeferCursorSuppressionOperation(v41, v40);
          }
          else if ( *(_DWORD *)(v15 + 37516) == 9 )
          {
            CursorSuppressionConfig = ReadCursorSuppressionConfig();
            *(_DWORD *)(W32GetUserSessionState(v32, v31) + 37516) = CursorSuppressionConfig;
            LOBYTE(v4) = *(_DWORD *)(W32GetUserSessionState(v34, v33) + 37516) == 0;
            SetPointerMetaVisibility((unsigned int)v4);
          }
        }
        v19 = W32GetUserSessionState(v16, v18);
        v20 = 1LL;
LABEL_19:
        InputTraceLogging::Cursor::SetCursorSuppression(v12, v20, *(_DWORD *)(v19 + 37516));
        goto LABEL_10;
      }
      v5 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 5);
      if ( *(_DWORD *)(UserSessionState + 37516) != 5 )
      {
        v5 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 6);
        if ( *(_DWORD *)(UserSessionState + 37516) != 6 && *(_DWORD *)(UserSessionState + 37516) != 8 )
        {
          goto LABEL_10;
        }
        goto LABEL_11;
      }
    }
    if ( !a1 )
    {
      goto LABEL_10;
    }
    v21 = PsGetCurrentProcessWin32Process(v6);
    v23 = v21;
    if ( v21 )
    {
      v22 = -(__int64)(*(_QWORD *)v21 != 0LL);
      v23 = v22 & v21;
    }
    *(_QWORD *)(v23 + 808) &= ~0x80000uLL;
    v12 = *(_DWORD *)(W32GetUserSessionState(v22, v23) + 37516);
    v26 = W32GetUserSessionState(v25, v24);
    v28 = (unsigned int)(*(_DWORD *)(v26 + 37516) - 1);
    if ( *(_DWORD *)(v26 + 37516) == 1
      || (v28 = (unsigned int)(*(_DWORD *)(v26 + 37516) - 2), *(_DWORD *)(v26 + 37516) == 2)
      || (v28 = (unsigned int)(*(_DWORD *)(v26 + 37516) - 3), *(_DWORD *)(v26 + 37516) == 3)
      || (v28 = (unsigned int)(*(_DWORD *)(v26 + 37516) - 4), *(_DWORD *)(v26 + 37516) == 4) )
    {
      *(_DWORD *)(W32GetUserSessionState(v27, v28) + 37516) = 2;
    }
    else
    {
      v29 = (unsigned int)(*(_DWORD *)(v26 + 37516) - 5);
      if ( *(_DWORD *)(v26 + 37516) == 5
        || (v29 = (unsigned int)(*(_DWORD *)(v26 + 37516) - 6), *(_DWORD *)(v26 + 37516) == 6)
        || (v29 = (unsigned int)(*(_DWORD *)(v26 + 37516) - 8), *(_DWORD *)(v26 + 37516) == 8) )
      {
        *(_DWORD *)(W32GetUserSessionState(v27, v29) + 37516) = 6;
        DeferCursorSuppressionOperation(v43, v42);
      }
      else if ( *(_DWORD *)(v26 + 37516) == 9 )
      {
        v35 = ReadCursorSuppressionConfig();
        *(_DWORD *)(W32GetUserSessionState(v37, v36) + 37516) = v35;
        LOBYTE(v4) = *(_DWORD *)(W32GetUserSessionState(v39, v38) + 37516) == 0;
        SetPointerMetaVisibility((unsigned int)v4);
      }
    }
    v19 = W32GetUserSessionState(v27, v29);
    v20 = 2LL;
    goto LABEL_19;
  }
  UserSetLastError(87);
LABEL_3:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
