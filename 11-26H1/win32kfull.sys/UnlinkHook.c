/*
 * XREFs of ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 * Callers:
 *     FreeHook
 *     FreeThreadsWindowHooks
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 */

void __fastcall UnlinkHook(struct tagHOOK *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  struct tagHOOK **i; // r8
  struct tagHOOK *v12; // rax
  struct tagHOOK *v13; // rax
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 43480);
  LockRefactorStagingAssertOwned((PERESOURCE *)&v14, v14, v5, v6);
  if ( (*((_DWORD *)a1 + 16) & 1) != 0 )
  {
    v10 = *((_DWORD *)a1 + 12) + 1;
    v8 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL) + 40LL;
  }
  else
  {
    v8 = *((_QWORD *)a1 + 9);
    if ( !v8 )
    {
      return;
    }
    v9 = *((_DWORD *)a1 + 12) + 1;
    *((_QWORD *)a1 + 9) = 0LL;
    v10 = v9 + 119LL;
  }
  for ( i = (struct tagHOOK **)(v8 + 8 * v10); ; i = (struct tagHOOK **)((char *)v12 + 40) )
  {
    v12 = *i;
    if ( *i == a1 || !v12 )
    {
      break;
    }
  }
  if ( !*i )
  {
    for ( i = (struct tagHOOK **)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 40LL + 8LL * (*((_DWORD *)a1 + 12) + 1));
          ;
          i = (struct tagHOOK **)((char *)v13 + 40) )
    {
      v13 = *i;
      if ( *i == a1 || !v13 )
      {
        break;
      }
    }
  }
  *i = (struct tagHOOK *)*((_QWORD *)a1 + 5);
  *((_QWORD *)a1 + 5) = 0LL;
  if ( *((_QWORD *)a1 + 10) )
  {
    DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)a1 + 10, v7);
  }
}
