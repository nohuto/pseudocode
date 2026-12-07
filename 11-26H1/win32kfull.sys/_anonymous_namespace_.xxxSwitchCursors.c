/*
 * XREFs of _anonymous_namespace_::xxxSwitchCursors
 * Callers:
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 */

void __fastcall anonymous_namespace_::xxxSwitchCursors(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  int v5; // edi
  unsigned int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  _DWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 UserSessionState; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  int CursorSuppressionConfig; // ebx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9

  v4 = a2;
  v5 = a1;
  v6 = 0;
  v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37488);
  *(_DWORD *)(v7 + 88) = v5;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v7, v10) + 37488) + 92LL) = v5 == 0;
  if ( v5 )
  {
    EtwTraceContactVisualizationInfo(1LL);
    v11 = (_DWORD *)UPDWORDPointer(8222LL);
    if ( v4 )
    {
      if ( (*v11 & 0x20) == 0
        || (v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 37488), *(_DWORD *)(v13 + 96)) )
      {
        v16 = *(_DWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 37516);
        UserSessionState = W32GetUserSessionState(v18, v17, v19, v20);
        v25 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 1);
        if ( *(_DWORD *)(UserSessionState + 37516) != 1 )
        {
          v25 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 2);
          if ( *(_DWORD *)(UserSessionState + 37516) != 2 )
          {
            v25 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 3);
            if ( *(_DWORD *)(UserSessionState + 37516) != 3 )
            {
              v25 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 4);
              if ( *(_DWORD *)(UserSessionState + 37516) != 4 )
              {
                v26 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 5);
                if ( *(_DWORD *)(UserSessionState + 37516) != 5 )
                {
                  v26 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 6);
                  if ( *(_DWORD *)(UserSessionState + 37516) != 6 )
                  {
                    v26 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 8);
                    if ( *(_DWORD *)(UserSessionState + 37516) != 8 )
                    {
                      if ( *(_DWORD *)(UserSessionState + 37516) == 9 )
                      {
                        CursorSuppressionConfig = ReadCursorSuppressionConfig();
                        *(_DWORD *)(W32GetUserSessionState(v40, v39, v41, v42) + 37516) = CursorSuppressionConfig;
                        LOBYTE(v6) = *(_DWORD *)(W32GetUserSessionState(v44, v43, v45, v46) + 37516) == 0;
                        SetPointerMetaVisibility(v6, v47, v48, v49);
                      }
                      goto LABEL_9;
                    }
                  }
                }
                SetPointerMetaVisibility(0LL, v26, v23, v24);
              }
            }
          }
        }
        *(_DWORD *)(W32GetUserSessionState(v22, v25, v23, v24) + 37516) = 3;
LABEL_9:
        v27 = W32GetUserSessionState(v22, v26, v23, v24);
        InputTraceLogging::Cursor::SetCursorSuppression(v16, 3LL, *(_DWORD *)(v27 + 37516));
        return;
      }
    }
    v33 = W32GetUserSessionState(v13, v12, v14, v15);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v33 + 37480), 1u);
    anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors(v35, v34, v36, v37);
  }
  else
  {
    EtwTraceContactVisualizationInfo(2LL);
    v32 = W32GetUserSessionState(v29, v28, v30, v31);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v32 + 37480), 1u);
  }
}
