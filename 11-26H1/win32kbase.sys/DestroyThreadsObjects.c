/*
 * XREFs of DestroyThreadsObjects
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     _guard_dispatch_icall
 *     DestroyCacheDCEntries
 *     HMUnlockObject
 *     PopAndFreeW32ThreadLock
 */

void __fastcall DestroyThreadsObjects(__int64 a1, __int64 a2)
{
  _QWORD **CurrentThreadWin32Thread; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *i; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r14
  __int64 v19; // rsi
  __int64 v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rax
  int (*v23)(void); // rax
  __int64 v24; // rdi
  void (__fastcall *v25)(__int64, __int64); // rax
  int (*v26)(void); // rax
  __int64 v27; // rdi
  void (__fastcall *v28)(__int64, __int64); // rax
  _BYTE v29[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v30; // [rsp+28h] [rbp-30h]

  CurrentThreadWin32Thread = (_QWORD **)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  DestroyCacheDCEntries((__int64)v3);
  for ( i = (_QWORD *)v3[56]; i; i = (_QWORD *)v3[56] )
  {
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v3, i);
  }
  while ( 1 )
  {
    v6 = v3[47];
    if ( !v6 )
    {
      break;
    }
    PopAndFreeW32ThreadLock(v6, v4);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v29);
  if ( v3[149] )
  {
    v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48);
    v23 = *(int (**)(void))(v8 + 2632);
    if ( v23 )
    {
      if ( v23() >= 0 )
      {
        v24 = v3[149];
        v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48);
        v25 = *(void (__fastcall **)(__int64, __int64))(v7 + 2640);
        if ( v25 )
        {
          v25(v24, 1LL);
        }
      }
    }
    v3[149] = 0LL;
  }
  if ( v3[150] )
  {
    v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48);
    v26 = *(int (**)(void))(v8 + 2648);
    if ( v26 )
    {
      if ( v26() >= 0 )
      {
        v27 = v3[150];
        v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48);
        v28 = *(void (__fastcall **)(__int64, __int64))(v9 + 2656);
        if ( v28 )
        {
          v28(v27, 1LL);
        }
      }
    }
    v3[150] = 0LL;
  }
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  v16 = *(int *)(W32GetUserSessionState(v12, v11, v13) + 20984);
  if ( (int)v16 >= 0 )
  {
    v18 = 40 * v16;
    v19 = 32 * v16;
    do
    {
      v20 = v19 + *(_QWORD *)(UserSessionState + 21056);
      v21 = W32GetUserSessionState(v15, v14, v17);
      v15 = *(unsigned __int8 *)(v20 + 24);
      v14 = *(_QWORD *)(v21 + 21000);
      if ( (_BYTE)v15 )
      {
        if ( (*((_BYTE *)&unk_14025121C + 24 * v15) & 2) != 0 )
        {
          if ( (_BYTE)v15 == 2 )
          {
            v22 = *(_QWORD *)(v14 + v18);
            v15 = *(_QWORD *)(v22 + 80);
            if ( v15 )
            {
              if ( *(_QWORD **)(v15 + 16) == v3 )
              {
                *(_QWORD *)(v22 + 80) = 0LL;
                HMUnlockObject(v15, v14, v17);
              }
            }
          }
        }
        else if ( *(_QWORD **)(v14 + v18 + 8) == v3 && (*(_BYTE *)(v20 + 25) & 1) == 0 )
        {
          HMDestroyUnlockedObjectWorker((struct _HANDLEENTRY *)v20, v14, v17);
        }
      }
      v19 -= 32LL;
      v18 -= 40LL;
      LODWORD(v16) = v16 - 1;
    }
    while ( (int)v16 >= 0 );
  }
  if ( v29[0] )
  {
    --*(_DWORD *)(v30 + 28);
  }
}
