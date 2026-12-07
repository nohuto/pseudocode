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

__int64 __fastcall xxxSetAndDrawNCMetrics(struct _UNICODE_STRING *a1, int a2, struct tagNONCLIENTMETRICSW *a3)
{
  __int64 SessionDpiServerInfo; // r12
  int v6; // r14d
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // edx
  int v15; // ecx
  struct tagWND *v16; // rbx
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // esi
  int v22; // ebp
  int v23; // r15d
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // edi
  int v36; // eax
  char v37; // cl
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rcx
  int v42; // edi
  int v43; // edx
  __int64 v44; // r8
  int v45; // r8d
  int v46; // edi
  __int64 v47; // r9
  int v49; // [rsp+90h] [rbp+18h]
  int v50; // [rsp+98h] [rbp+20h]

  SessionDpiServerInfo = GetSessionDpiServerInfo((int)a1, a2, (__int64)a3);
  v6 = *(_DWORD *)(SessionDpiServerInfo + 4);
  v49 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 21040) + 2124LL);
  v13 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 21040);
  v50 = *(_DWORD *)(v13 + 2128);
  v16 = 0LL;
  v18 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v13) + 21040);
  v20 = *(_DWORD *)(v18 + 2400);
  if ( a3 )
  {
    v24 = *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 21040);
    v23 = a3->iCaptionHeight - *(_DWORD *)(v24 + 2336);
    v22 = a3->iMenuHeight - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v24, v25, v26) + 21040) + 2388LL);
  }
  else
  {
    if ( a2 == v6 )
    {
      return 0LL;
    }
    v22 = 0;
    v23 = 0;
  }
  xxxSetWindowNCMetrics(a1, a3, a2);
  MenuRecalc(v28, v27);
  v33 = *(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 21040);
  v35 = *(_DWORD *)(v33 + 2400) + *(_DWORD *)(SessionDpiServerInfo + 4) - v6 - v20;
  if ( v20 > 0 )
  {
    goto LABEL_25;
  }
  v33 = *(_QWORD *)(W32GetUserSessionState(v33, v32, v34) + 21040);
  if ( *(int *)(v33 + 2400) <= 0 )
  {
    v36 = 0;
    goto LABEL_14;
  }
  if ( v20 )
  {
LABEL_25:
    if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v32, v34) + 21040) + 2400LL) )
    {
      v36 = v35;
    }
    else
    {
      v36 = -(v6 + v20);
    }
    goto LABEL_14;
  }
  v36 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v32, v34) + 21040) + 2400LL)
      + *(_DWORD *)(SessionDpiServerInfo + 4);
LABEL_14:
  if ( v35 || (v37 = 2, v36) )
  {
    v37 = 3;
  }
  xxxMetricsRecalc(v37, 0, 0, v23, v22, v35, v36);
  v41 = *(_QWORD *)(W32GetUserSessionState(v39, v38, v40) + 21040);
  v42 = *(_DWORD *)(v41 + 2124);
  v45 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v41, v43, v44) + 21040) + 2128LL) - v50;
  v46 = v42 - v49;
  if ( v46 || v45 )
  {
    xxxMetricsRecalc(4, v46, v45, 0, 0, 0, 0);
  }
  if ( *((_QWORD *)PtiCurrent() + 61) )
  {
    v16 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
  }
  xxxInternalInvalidate(v16, (HRGN)1, 0x10485u, v47);
  return 1LL;
}
