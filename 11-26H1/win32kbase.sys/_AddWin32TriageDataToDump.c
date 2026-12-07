/*
 * XREFs of ?_AddWin32TriageDataToDump@@YAJPEAUtagWIN32_TRIAGE_DATA@@@Z
 * Callers:
 *     W32pLkmdDataCollectionCallback
 * Callees:
 *     ?_AddMemoryBlockToLiveTriageDump@@YAEPEAUtagWIN32_TRIAGE_DATA@@PEAXK@Z
 *     ?_AddThreadInfoToLiveTriageDump@@YAXPEAUtagWIN32_TRIAGE_DATA@@PEAUtagTHREADINFO@@@Z
 *     IsFreeSMSSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall _AddWin32TriageDataToDump(struct tagWIN32_TRIAGE_DATA *a1)
{
  struct tagTHREADINFO *i; // rdi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *j; // rdi
  unsigned int v7; // eax
  _QWORD *k; // rdi
  unsigned int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  void **v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  _QWORD *m; // rdi

  for ( i = *(struct tagTHREADINFO **)(*(_QWORD *)a1 + 344LL); i; i = (struct tagTHREADINFO *)*((_QWORD *)i + 87) )
  {
    _AddThreadInfoToLiveTriageDump(a1, i);
  }
  _AddMemoryBlockToLiveTriageDump(a1, *(void **)a1);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 344LL);
  if ( v3 )
  {
    _AddMemoryBlockToLiveTriageDump(a1, *(void **)(v3 + 488));
    _AddMemoryBlockToLiveTriageDump(a1, *(void **)(*(_QWORD *)(*(_QWORD *)a1 + 344LL) + 496LL));
  }
  _AddMemoryBlockToLiveTriageDump(a1, *(void **)(*(_QWORD *)a1 + 360LL));
  _AddMemoryBlockToLiveTriageDump(a1, *(void **)(*(_QWORD *)a1 + 672LL));
  for ( j = *(_QWORD **)(*(_QWORD *)a1 + 368LL); j; j = (_QWORD *)*j )
  {
    v7 = *((_DWORD *)a1 + 4);
    if ( v7 >= 0x3E8 )
    {
      break;
    }
    *((_DWORD *)a1 + 4) = v7 + 1;
    _AddMemoryBlockToLiveTriageDump(a1, j);
  }
  for ( k = *(_QWORD **)(*(_QWORD *)a1 + 376LL); k; k = (_QWORD *)*k )
  {
    v9 = *((_DWORD *)a1 + 4);
    if ( v9 >= 0x3E8 )
    {
      break;
    }
    *((_DWORD *)a1 + 4) = v9 + 1;
    _AddMemoryBlockToLiveTriageDump(a1, k);
  }
  if ( *((_DWORD *)a1 + 4) >= 0x3E8u )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 246);
  }
  v10 = W32GetUserSessionState(v5, v4) + 70424;
  if ( (int)IsFreeSMSSupported(v11) >= 0 )
  {
    v12 = *(_QWORD **)v10;
    while ( v12 != (_QWORD *)v10 && *((_DWORD *)a1 + 2) < 0x3E8u )
    {
      _AddMemoryBlockToLiveTriageDump(a1, v12);
      _AddThreadInfoToLiveTriageDump(a1, (struct tagTHREADINFO *)v12[4]);
      _AddThreadInfoToLiveTriageDump(a1, (struct tagTHREADINFO *)v12[5]);
      _AddThreadInfoToLiveTriageDump(a1, (struct tagTHREADINFO *)v12[8]);
      _AddMemoryBlockToLiveTriageDump(a1, (void *)v12[14]);
      v12 = (_QWORD *)*v12;
      ++*((_DWORD *)a1 + 2);
    }
  }
  _AddMemoryBlockToLiveTriageDump(a1, (void *)(v10 & 0xFFFFFFFFFFFFF000uLL));
  UserSessionState = W32GetUserSessionState(v14, v13);
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((UserSessionState + 19840) & 0xFFFFFFFFFFFFF000uLL));
  v18 = W32GetUserSessionState(v17, v16);
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((v18 + 20072) & 0xFFFFFFFFFFFFF000uLL));
  v21 = W32GetUserSessionState(v20, v19);
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((v21 + 17944) & 0xFFFFFFFFFFFFF000uLL));
  v24 = W32GetUserSessionState(v23, v22);
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((v24 + 69972) & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gpresUser & 0xFFFFFFFFFFFFF000uLL));
  v27 = W32GetUserSessionState(v26, v25);
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((v27 + 21040) & 0xFFFFFFFFFFFFF000uLL));
  v30 = W32GetUserSessionState(v29, v28);
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((v30 + 21048) & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gpWin32kDriverObject & 0xFFFFFFFFFFFFF000uLL));
  v33 = W32GetUserSessionState(v32, v31);
  _AddThreadInfoToLiveTriageDump(a1, *(struct tagTHREADINFO **)(v33 + 19840));
  v36 = W32GetUserSessionState(v35, v34);
  _AddThreadInfoToLiveTriageDump(a1, *(struct tagTHREADINFO **)(v36 + 20072));
  v39 = (void **)W32GetUserSessionState(v38, v37);
  _AddMemoryBlockToLiveTriageDump(a1, *v39);
  v42 = W32GetUserSessionState(v41, v40);
  _AddMemoryBlockToLiveTriageDump(a1, *(void **)(v42 + 21040));
  _AddMemoryBlockToLiveTriageDump(a1, gpWin32kDriverObject);
  for ( m = *(_QWORD **)(W32GetUserSessionState(v44, v43) + 17944); m; m = (_QWORD *)*m )
  {
    _AddMemoryBlockToLiveTriageDump(a1, m);
  }
  return 0LL;
}
