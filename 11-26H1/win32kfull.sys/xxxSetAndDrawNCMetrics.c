/*
 * XREFs of ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 * Callers:
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetSessionDpiServerInfo
 *     MenuRecalc
 *     xxxInternalInvalidate
 *     xxxMetricsRecalc
 *     xxxSetWindowNCMetrics
 */

__int64 __fastcall xxxSetAndDrawNCMetrics(struct _UNICODE_STRING *a1, __int64 a2, struct tagNONCLIENTMETRICSW *a3)
{
  int v4; // edi
  __int64 SessionDpiServerInfo; // r12
  int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagWND *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // esi
  int v18; // ebp
  int v19; // r15d
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // edi
  int v29; // eax
  char v30; // cl
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // edi
  __int64 v35; // rdx
  int v36; // r8d
  int v37; // edi
  int v39; // [rsp+90h] [rbp+18h]
  int v40; // [rsp+98h] [rbp+20h]

  v4 = a2;
  SessionDpiServerInfo = GetSessionDpiServerInfo((__int64)a1, a2);
  v6 = *(_DWORD *)(SessionDpiServerInfo + 4);
  v39 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 21040) + 2124LL);
  v40 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21040) + 2128LL);
  v13 = 0LL;
  v15 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 21040);
  v16 = *(_DWORD *)(v15 + 2400);
  if ( a3 )
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 21040);
    v19 = a3->iCaptionHeight - *(_DWORD *)(v20 + 2336);
    v18 = a3->iMenuHeight - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v21) + 21040) + 2388LL);
  }
  else
  {
    if ( v4 == v6 )
    {
      return 0LL;
    }
    v18 = 0;
    v19 = 0;
  }
  xxxSetWindowNCMetrics(a1, a3, v4);
  MenuRecalc(v23, v22);
  v27 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 21040);
  v28 = *(_DWORD *)(v27 + 2400) + *(_DWORD *)(SessionDpiServerInfo + 4) - v6 - v16;
  if ( v16 > 0 )
  {
    goto LABEL_25;
  }
  v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 21040);
  if ( *(int *)(v27 + 2400) <= 0 )
  {
    v29 = 0;
    goto LABEL_14;
  }
  if ( v16 )
  {
LABEL_25:
    if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v26) + 21040) + 2400LL) )
    {
      v29 = v28;
    }
    else
    {
      v29 = -(v6 + v16);
    }
    goto LABEL_14;
  }
  v29 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v26) + 21040) + 2400LL)
      + *(_DWORD *)(SessionDpiServerInfo + 4);
LABEL_14:
  if ( v28 || (v30 = 2, v29) )
  {
    v30 = 3;
  }
  xxxMetricsRecalc(v30, 0, 0, v19, v18, v28, v29);
  v33 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 21040);
  v34 = *(_DWORD *)(v33 + 2124);
  v36 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v35) + 21040) + 2128LL) - v40;
  v37 = v34 - v39;
  if ( v37 || v36 )
  {
    xxxMetricsRecalc(4, v37, v36, 0, 0, 0, 0);
  }
  if ( *((_QWORD *)PtiCurrent() + 61) )
  {
    v13 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
  }
  xxxInternalInvalidate(v13, (HRGN)1, 0x10485u);
  return 1LL;
}
