/*
 * XREFs of ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     _guard_dispatch_icall
 *     FixupGlobalCursor
 *     GreGetObjectOwner
 *     HMAssignmentUnlock
 *     HMChangeOwnerPheProcessWorker
 *     StopFade
 */

void __fastcall DestroyProcessesObjects(struct tagPROCESSINFO *a1)
{
  __int64 UserGdiSessionState; // rax
  __int64 v3; // r12
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rdi
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r8
  unsigned __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 v30; // rcx
  void *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  int (*v36)(void); // rax
  __int64 v37; // rcx
  __int64 v38; // rdi
  void (__fastcall *v39)(__int64); // rax
  unsigned int v40; // ebx

  UserGdiSessionState = W32GetUserGdiSessionState(a1);
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(UserGdiSessionState + 40);
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
  if ( *(_QWORD *)(UserSessionState + 44160) )
  {
    v40 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)(UserSessionState + 44152), 1) == v40 )
    {
      StopFade(v9);
    }
  }
  v12 = 5LL;
  v15 = (__int64 *)(W32GetUserSessionState(v9, v8, v11) + 44296);
  do
  {
    if ( *v15 && *(struct tagPROCESSINFO **)(*v15 + 24) == a1 )
    {
      HMAssignmentUnlock(v15, v13, v16);
    }
    v15 += 2;
    --v12;
  }
  while ( v12 );
  v17 = W32GetUserSessionState(v14, v13, v16);
  v18 = *(_QWORD *)(v17 + 21056);
  v22 = v18 + 32LL * *(unsigned int *)(W32GetUserSessionState(v20, v19, v21) + 20984);
  v26 = W32GetUserSessionState(v24, v23, v25);
  v28 = *(_QWORD *)(v17 + 21056);
  v29 = *(_QWORD *)(v26 + 21000);
  while ( v28 <= v22 )
  {
    v30 = *(unsigned __int8 *)(v28 + 24);
    if ( (_BYTE)v30 )
    {
      v31 = &unk_14025121C;
      if ( (*((_BYTE *)&unk_14025121C + 24 * v30) & 2) != 0 && *(struct tagPROCESSINFO **)(v29 + 8) == a1 )
      {
        if ( v3 == v4 && (_BYTE)v30 == 3 )
        {
          FixupGlobalCursor(*(_QWORD *)v29, (__int64)a1);
        }
        if ( (*(_BYTE *)(v28 + 25) & 1) == 0 )
        {
          HMDestroyUnlockedObjectWorker((struct _HANDLEENTRY *)v28, (__int64)v31, v27);
        }
        if ( *(_BYTE *)(v28 + 24) && *(_QWORD *)(W32GetUserSessionState(v30, v31, v27) + 19840) )
        {
          if ( *(_BYTE *)(v28 + 24) == 3 )
          {
            v36 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33) + 48) + 2664LL);
            if ( v36 && v36() >= 0 )
            {
              v38 = *(_QWORD *)v29;
              v39 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v37) + 48) + 2672LL);
              if ( v39 )
              {
                v39(v38);
              }
            }
          }
          else
          {
            v34 = W32GetUserSessionState(v33, v32, v27);
            HMChangeOwnerPheProcessWorker(v28, *(_QWORD *)(v34 + 19840), v35);
          }
        }
      }
    }
    v28 += 32LL;
    v29 += 40LL;
  }
}
