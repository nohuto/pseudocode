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

__int64 __fastcall anonymous_namespace_::RenderCursor(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // ebp
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // edx
  int v52; // edx
  int CursorSuppressionConfig; // ebx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 UserSessionState; // rax
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // r9
  __int64 v84; // r8
  __int64 v85; // r9
  unsigned int v86; // edi
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // rdx
  __int64 v96; // rax
  int v97; // edx
  int v98; // edx
  int v99; // ebx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // r9
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // r8
  __int64 v111; // r9
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // r9
  __int64 v116; // rax

  v5 = 0;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37488);
  if ( !*(_DWORD *)(v6 + 80) )
  {
    EnterCrit(1LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 37516) != 3 )
    {
      v15 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 37488);
      if ( *(_DWORD *)(v15 + 88)
        || (v15 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 37488), !*(_DWORD *)(v15 + 92)) )
      {
        v5 = 1;
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 37516) == 1
      || *(_DWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 37516) == 5 )
    {
      goto LABEL_13;
    }
    v24 = *(_DWORD *)(W32GetUserSessionState(v19, v18, v22, v23) + 37516);
    v29 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 37516) - 1);
    if ( (_DWORD)v29 )
    {
      v29 = (unsigned int)(v29 - 1);
      if ( (_DWORD)v29 )
      {
        v29 = (unsigned int)(v29 - 1);
        if ( (_DWORD)v29 )
        {
          v29 = (unsigned int)(v29 - 1);
          if ( (_DWORD)v29 )
          {
            v51 = v29 - 1;
            if ( v51 )
            {
              v52 = v51 - 1;
              if ( v52 )
              {
                v33 = (unsigned int)(v52 - 2);
                if ( (_DWORD)v33 )
                {
                  if ( (_DWORD)v33 == 1 )
                  {
                    CursorSuppressionConfig = ReadCursorSuppressionConfig();
                    *(_DWORD *)(W32GetUserSessionState(v55, v54, v56, v57) + 37516) = CursorSuppressionConfig;
                    UserSessionState = W32GetUserSessionState(v59, v58, v60, v61);
                    SetPointerMetaVisibility(*(_DWORD *)(UserSessionState + 37516) == 0, v63, v64, v65);
                  }
                  goto LABEL_12;
                }
              }
            }
            zzzEnableDwmPointerSupport(0LL, 1LL, v31, v32);
            v81 = W32GetUserSessionState(v78, v77, v79, v80);
            CursorApiRouter::HidePointer(*(CursorApiRouter **)(v81 + 37480), 1u);
          }
        }
      }
    }
    *(_DWORD *)(W32GetUserSessionState(v30, v29, v31, v32) + 37516) = 2;
LABEL_12:
    v34 = W32GetUserSessionState(v30, v33, v31, v32);
    InputTraceLogging::Cursor::SetCursorSuppression(v24, 2LL, *(_DWORD *)(v34 + 37516));
LABEL_13:
    UserSessionSwitchLeaveCrit(v19, v18);
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v35, v37, v38) + 37488) + 80LL) = 1;
  }
  anonymous_namespace_::MoveCursor((struct tagPOINT *)(a1 + 1), v6, v7, v8);
  if ( v5 )
  {
    EnterCrit(1LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v67, v66, v68, v69) + 37516) != 1
      && *(_DWORD *)(W32GetUserSessionState(v71, v70, v72, v73) + 37516) != 5 )
    {
      TransitionCursorSuppressionState(8LL, 0LL, v72, v73);
    }
    v74 = W32GetUserSessionState(v71, v70, v72, v73);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v74 + 37480), 0);
    UserSessionSwitchLeaveCrit(v76, v75);
  }
  result = *a1;
  if ( (result & 2) == 0 )
  {
    EnterCrit(1LL, 0LL);
    v44 = *(_QWORD *)(W32GetUserSessionState(v40, v39, v41, v42) + 37488);
    if ( !*(_DWORD *)(v44 + 88) )
    {
      v44 = *(_QWORD *)(W32GetUserSessionState(v44, v43, v45, v46) + 37488);
      if ( !*(_DWORD *)(v44 + 92) )
      {
        goto LABEL_19;
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v44, v43, v45, v46) + 37516) == 1
      || *(_DWORD *)(W32GetUserSessionState(v44, v43, v82, v83) + 37516) == 5 )
    {
      goto LABEL_19;
    }
    v86 = *(_DWORD *)(W32GetUserSessionState(v44, v43, v84, v85) + 37516);
    v91 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v88, v87, v89, v90) + 37516) - 1);
    if ( (_DWORD)v91 )
    {
      v91 = (unsigned int)(v91 - 1);
      if ( (_DWORD)v91 )
      {
        v91 = (unsigned int)(v91 - 1);
        if ( (_DWORD)v91 )
        {
          v91 = (unsigned int)(v91 - 1);
          if ( (_DWORD)v91 )
          {
            v97 = v91 - 1;
            if ( v97 )
            {
              v98 = v97 - 1;
              if ( v98 )
              {
                v95 = (unsigned int)(v98 - 2);
                if ( (_DWORD)v95 )
                {
                  if ( (_DWORD)v95 == 1 )
                  {
                    v99 = ReadCursorSuppressionConfig();
                    *(_DWORD *)(W32GetUserSessionState(v101, v100, v102, v103) + 37516) = v99;
                    v108 = W32GetUserSessionState(v105, v104, v106, v107);
                    SetPointerMetaVisibility(*(_DWORD *)(v108 + 37516) == 0, v109, v110, v111);
                  }
                  goto LABEL_37;
                }
              }
            }
            zzzEnableDwmPointerSupport(0LL, 1LL, v93, v94);
            v116 = W32GetUserSessionState(v113, v112, v114, v115);
            CursorApiRouter::HidePointer(*(CursorApiRouter **)(v116 + 37480), 1u);
          }
        }
      }
    }
    *(_DWORD *)(W32GetUserSessionState(v92, v91, v93, v94) + 37516) = 2;
LABEL_37:
    v96 = W32GetUserSessionState(v92, v95, v93, v94);
    InputTraceLogging::Cursor::SetCursorSuppression(v86, 2LL, *(_DWORD *)(v96 + 37516));
LABEL_19:
    UserSessionSwitchLeaveCrit(v44, v43);
    result = W32GetUserSessionState(v48, v47, v49, v50);
    *(_DWORD *)(*(_QWORD *)(result + 37488) + 80LL) = 0;
  }
  return result;
}
