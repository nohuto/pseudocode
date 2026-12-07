/*
 * XREFs of UpdateDCEInUseCount
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 * Callees:
 *     ?TraceLoggingGlobalDCsInUse@@YAXK@Z
 *     ?TraceLoggingProcessDCsInUse@@YAXKK@Z
 */

__int64 __fastcall UpdateDCEInUseCount(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v4; // esi
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  LONGLONG v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rax
  LARGE_INTEGER PerformanceCounter; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // r8
  LONGLONG v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 UserSessionState; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // eax
  unsigned int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  int v43; // ebx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8

  v4 = a1;
  result = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_DWORD *)(result + 20824) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20800) )
    {
      v12 = gliQpcFreq.QuadPart * *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20808);
      *(_QWORD *)(W32GetUserSessionState(v12, v13, v14) + 20800) = 60 * v12;
    }
    v15 = a2[268];
    if ( v4 )
    {
      a2[268] = v15 + 1;
      UserSessionState = W32GetUserSessionState(v10, v9, v11);
      ++*(_DWORD *)(UserSessionState + 20832);
      v35 = a2[268];
      if ( a2[269] < v35 )
      {
        a2[269] = v35;
      }
      v36 = *(_DWORD *)(W32GetUserSessionState(v33, v32, v34) + 20792);
      if ( v36 < *(_DWORD *)(W32GetUserSessionState(v38, v37, v39) + 20832) )
      {
        v43 = *(_DWORD *)(W32GetUserSessionState(v41, v40, v42) + 20832);
        *(_DWORD *)(W32GetUserSessionState(v45, v44, v46) + 20792) = v43;
      }
    }
    else
    {
      a2[268] = v15 - 1;
      v16 = W32GetUserSessionState(v10, v9, v11);
      --*(_DWORD *)(v16 + 20832);
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v21 = W32GetUserSessionState(v19, v18, v20);
    HIDWORD(v24) = 0;
    v23 = *(unsigned int *)(v21 + 20820);
    LODWORD(v24) = a2[269] % (unsigned int)v23;
    if ( !(_DWORD)v24 )
    {
      v47 = *(_QWORD *)(W32GetUserSessionState(v23, 0LL, v22) + 20776);
      v51 = W32GetUserSessionState(v49, v48, v50);
      v23 = PerformanceCounter.QuadPart - v47;
      if ( PerformanceCounter.QuadPart - v47 >= *(_QWORD *)(v51 + 20800) )
      {
        TraceLoggingProcessDCsInUse(a2[269], a2[14], v22);
        *(LARGE_INTEGER *)(W32GetUserSessionState(v53, v52, v54) + 20776) = PerformanceCounter;
      }
    }
    v25 = *(_DWORD *)(W32GetUserSessionState(v23, v24, v22) + 20792);
    v29 = W32GetUserSessionState(v27, v26, v28);
    result = v25 / *(_DWORD *)(v29 + 20816);
    if ( !(v25 % *(_DWORD *)(v29 + 20816)) )
    {
      v55 = *(_QWORD *)(W32GetUserSessionState(v29, 0LL, v30) + 20784);
      result = W32GetUserSessionState(v57, v56, v58);
      if ( PerformanceCounter.QuadPart - v55 >= *(_QWORD *)(result + 20800) )
      {
        W32GetUserSessionState(PerformanceCounter.QuadPart - v55, v59, v60);
        TraceLoggingGlobalDCsInUse();
        result = W32GetUserSessionState(v62, v61, v63);
        *(LARGE_INTEGER *)(result + 20784) = PerformanceCounter;
      }
    }
  }
  return result;
}
