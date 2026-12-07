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
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rdx
  int CursorSuppressionConfig; // ebx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  int v56; // ebx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9

  EnterCrit(0LL, 0LL);
  v6 = 0LL;
  if ( (a1 != 0) == a1 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2, v4, v5);
    v7 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 1);
    if ( *(_DWORD *)(UserSessionState + 37516) != 1 )
    {
      v7 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 2);
      if ( *(_DWORD *)(UserSessionState + 37516) == 2
        || (v7 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 4), *(_DWORD *)(UserSessionState + 37516) == 4) )
      {
LABEL_11:
        if ( a1 )
        {
LABEL_10:
          v6 = 1LL;
          goto LABEL_3;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
        v15 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v15 = v12 & CurrentProcessWin32Process;
        }
        *(_QWORD *)(v15 + 808) |= 0x80000uLL;
        v16 = *(_DWORD *)(W32GetUserSessionState(v12, v15, v13, v14) + 37516);
        v21 = W32GetUserSessionState(v18, v17, v19, v20);
        v25 = (unsigned int)(*(_DWORD *)(v21 + 37516) - 1);
        if ( *(_DWORD *)(v21 + 37516) == 1
          || (v25 = (unsigned int)(*(_DWORD *)(v21 + 37516) - 2), *(_DWORD *)(v21 + 37516) == 2)
          || (v25 = (unsigned int)(*(_DWORD *)(v21 + 37516) - 3), *(_DWORD *)(v21 + 37516) == 3)
          || (v25 = (unsigned int)(*(_DWORD *)(v21 + 37516) - 4), *(_DWORD *)(v21 + 37516) == 4) )
        {
          *(_DWORD *)(W32GetUserSessionState(v22, v25, v23, v24) + 37516) = 1;
        }
        else
        {
          v26 = (unsigned int)(*(_DWORD *)(v21 + 37516) - 5);
          if ( *(_DWORD *)(v21 + 37516) == 5
            || (v26 = (unsigned int)(*(_DWORD *)(v21 + 37516) - 6), *(_DWORD *)(v21 + 37516) == 6)
            || (v26 = (unsigned int)(*(_DWORD *)(v21 + 37516) - 8), *(_DWORD *)(v21 + 37516) == 8) )
          {
            *(_DWORD *)(W32GetUserSessionState(v22, v26, v23, v24) + 37516) = 5;
            DeferCursorSuppressionOperation(v69, v68, v70, v71);
          }
          else if ( *(_DWORD *)(v21 + 37516) == 9 )
          {
            CursorSuppressionConfig = ReadCursorSuppressionConfig();
            *(_DWORD *)(W32GetUserSessionState(v46, v45, v47, v48) + 37516) = CursorSuppressionConfig;
            LOBYTE(v6) = *(_DWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 37516) == 0;
            SetPointerMetaVisibility((unsigned int)v6, v53, v54, v55);
          }
        }
        v27 = W32GetUserSessionState(v22, v26, v23, v24);
        v28 = 1LL;
LABEL_19:
        InputTraceLogging::Cursor::SetCursorSuppression(v16, v28, *(_DWORD *)(v27 + 37516));
        goto LABEL_10;
      }
      v7 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 5);
      if ( *(_DWORD *)(UserSessionState + 37516) != 5 )
      {
        v7 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 6);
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
    v29 = PsGetCurrentProcessWin32Process(v8);
    v33 = v29;
    if ( v29 )
    {
      v30 = -(__int64)(*(_QWORD *)v29 != 0LL);
      v33 = v30 & v29;
    }
    *(_QWORD *)(v33 + 808) &= ~0x80000uLL;
    v16 = *(_DWORD *)(W32GetUserSessionState(v30, v33, v31, v32) + 37516);
    v38 = W32GetUserSessionState(v35, v34, v36, v37);
    v42 = (unsigned int)(*(_DWORD *)(v38 + 37516) - 1);
    if ( *(_DWORD *)(v38 + 37516) == 1
      || (v42 = (unsigned int)(*(_DWORD *)(v38 + 37516) - 2), *(_DWORD *)(v38 + 37516) == 2)
      || (v42 = (unsigned int)(*(_DWORD *)(v38 + 37516) - 3), *(_DWORD *)(v38 + 37516) == 3)
      || (v42 = (unsigned int)(*(_DWORD *)(v38 + 37516) - 4), *(_DWORD *)(v38 + 37516) == 4) )
    {
      *(_DWORD *)(W32GetUserSessionState(v39, v42, v40, v41) + 37516) = 2;
    }
    else
    {
      v43 = (unsigned int)(*(_DWORD *)(v38 + 37516) - 5);
      if ( *(_DWORD *)(v38 + 37516) == 5
        || (v43 = (unsigned int)(*(_DWORD *)(v38 + 37516) - 6), *(_DWORD *)(v38 + 37516) == 6)
        || (v43 = (unsigned int)(*(_DWORD *)(v38 + 37516) - 8), *(_DWORD *)(v38 + 37516) == 8) )
      {
        *(_DWORD *)(W32GetUserSessionState(v39, v43, v40, v41) + 37516) = 6;
        DeferCursorSuppressionOperation(v73, v72, v74, v75);
      }
      else if ( *(_DWORD *)(v38 + 37516) == 9 )
      {
        v56 = ReadCursorSuppressionConfig();
        *(_DWORD *)(W32GetUserSessionState(v58, v57, v59, v60) + 37516) = v56;
        LOBYTE(v6) = *(_DWORD *)(W32GetUserSessionState(v62, v61, v63, v64) + 37516) == 0;
        SetPointerMetaVisibility((unsigned int)v6, v65, v66, v67);
      }
    }
    v27 = W32GetUserSessionState(v39, v43, v40, v41);
    v28 = 2LL;
    goto LABEL_19;
  }
  UserSetLastError(87);
LABEL_3:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}
