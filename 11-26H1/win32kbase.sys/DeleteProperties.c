/*
 * XREFs of DeleteProperties
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockExclusive@tagObjLock@@QEBAXXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     RIMUnlockExclusive
 */

void __fastcall DeleteProperties(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  int v11; // esi
  PULONG_PTR *v12; // rbx
  __int64 v13; // rcx
  int v14; // esi
  __int64 i; // rbx
  __int16 v16; // cx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  char v20; // [rsp+40h] [rbp-10h]
  char v21; // [rsp+48h] [rbp-8h]

  v3 = *(_QWORD *)(a1 + 144);
  v5 = 0LL;
  v20 = 0;
  W32GetUserSessionState(a1, a2, a3);
  v19 = 0LL;
  v21 = 0;
  if ( IS_USERCRIT_OWNED_SHAREDONLY() )
  {
    v21 = 1;
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    v10 = 0LL;
    if ( v3 != UserSessionState + 43624 )
    {
      v10 = v3;
    }
    *(_QWORD *)&v19 = v10;
    v11 = 0;
    v12 = (PULONG_PTR *)&v19;
    do
    {
      if ( *v12 )
      {
        tagObjLock::LockExclusive(*v12);
      }
      ++v11;
      ++v12;
    }
    while ( !v11 );
    v20 = 1;
  }
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), v6, v8);
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
  if ( v13 )
  {
    v14 = *(_DWORD *)(v13 + 4);
    for ( i = v13 + 8; v14; --v14 )
    {
      v16 = *(_WORD *)(i + 10);
      if ( (v16 & 1) != 0 )
      {
        if ( (v16 & 0x8001) == 0x8001 )
        {
          v17 = *(_QWORD **)i;
          if ( v5 )
          {
            v17[1] = v5;
          }
          v5 = v17;
        }
        else if ( (v16 & 8) != 0 )
        {
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)(a1 + 24) + 136LL), 0, *(PVOID *)i);
        }
        else if ( (v16 & 4) == 0 )
        {
          GreDeleteFastMutex(*(char **)i);
        }
      }
      i += 16LL;
    }
    GreDeleteFastMutex(*(char **)(*(_QWORD *)(a1 + 144) + 24LL));
    *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0LL;
    if ( v20 && v21 )
    {
      if ( (_QWORD)v19 )
      {
        RIMUnlockExclusive((unsigned __int64 *)v19);
      }
      v20 = 0;
    }
    if ( v5 )
    {
      do
      {
        v18 = (_QWORD *)v5[1];
        (*(void (__fastcall **)(_QWORD *))*v5)(v5);
        v5 = v18;
      }
      while ( v18 );
    }
  }
  else if ( v20 && v21 )
  {
    if ( (_QWORD)v19 )
    {
      RIMUnlockExclusive((unsigned __int64 *)v19);
    }
  }
}
