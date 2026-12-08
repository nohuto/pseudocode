/*
 * XREFs of ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 * Callers:
 *     FreeHook
 *     FreeThreadsWindowHooks
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 */

void __fastcall UnlinkHook(struct tagHOOK *a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  struct tagHOOK **i; // r8
  struct tagHOOK *v7; // rax
  struct tagHOOK *v8; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 43480);
  LockRefactorStagingAssertOwned((PERESOURCE *)&v9, v9);
  if ( (*((_DWORD *)a1 + 16) & 1) != 0 )
  {
    v5 = *((_DWORD *)a1 + 12) + 1;
    v3 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL) + 40LL;
  }
  else
  {
    v3 = *((_QWORD *)a1 + 9);
    if ( !v3 )
    {
      return;
    }
    v4 = *((_DWORD *)a1 + 12) + 1;
    *((_QWORD *)a1 + 9) = 0LL;
    v5 = v4 + 119LL;
  }
  for ( i = (struct tagHOOK **)(v3 + 8 * v5); ; i = (struct tagHOOK **)((char *)v7 + 40) )
  {
    v7 = *i;
    if ( *i == a1 || !v7 )
    {
      break;
    }
  }
  if ( !*i )
  {
    for ( i = (struct tagHOOK **)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 40LL + 8LL * (*((_DWORD *)a1 + 12) + 1));
          ;
          i = (struct tagHOOK **)((char *)v8 + 40) )
    {
      v8 = *i;
      if ( *i == a1 || !v8 )
      {
        break;
      }
    }
  }
  *i = (struct tagHOOK *)*((_QWORD *)a1 + 5);
  *((_QWORD *)a1 + 5) = 0LL;
  if ( *((_QWORD *)a1 + 10) )
  {
    DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)a1 + 10);
  }
}
