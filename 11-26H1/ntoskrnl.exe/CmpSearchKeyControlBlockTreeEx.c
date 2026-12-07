/*
 * XREFs of CmpSearchKeyControlBlockTreeEx
 * Callers:
 *     CmKeyBodyReplicateToVirtual
 *     CmpRefreshHive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDecommisssionKcb
 *     CmpDetachFromRegistryProcess
 *     CmpLockHashEntryByIndexExclusive
 *     CmpLockKcbExclusive
 *     CmpRemoveFromDelayedClose
 *     CmpUnlockHashEntryByIndex
 *     CmpUnlockKcb
 */

char __fastcall CmpSearchKeyControlBlockTreeEx(__int64 a1, ULONG_PTR a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r14
  unsigned int v6; // ebx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  __int64 v10; // rsi
  char v11; // bp
  __int64 v12; // r12
  __int64 *v13; // r14
  __int64 v14; // r13
  __int64 v15; // rcx
  int v16; // eax
  char *v17; // rcx
  unsigned int v19; // [rsp+30h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-98h]
  __int64 v23; // [rsp+58h] [rbp-90h]
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-88h] BYREF

  v5 = *(_QWORD *)(a2 + 1648);
  v6 = *(_DWORD *)(a2 + 1656);
  v23 = v5;
  memset(&ApcState, 0, sizeof(ApcState));
  v19 = v6;
  CmpAttachToRegistryProcess(&ApcState);
  v10 = 0LL;
  v11 = 1;
  while ( (unsigned int)v10 < v6 )
  {
    if ( a5 )
    {
      CmpLockHashEntryByIndexExclusive(a2, (unsigned int)v10, v8, v9);
    }
    v12 = v5 + 24 * v10;
LABEL_6:
    v13 = (__int64 *)(v12 + 16);
    while ( 1 )
    {
      v14 = *v13;
      if ( !*v13 )
      {
        break;
      }
      if ( a5 )
      {
        CmpLockKcbExclusive(v14 - 16);
      }
      v15 = v14 - 16;
      if ( !*(_QWORD *)(v14 - 16) )
      {
        CmpRemoveFromDelayedClose(v15);
        CmpCleanUpKcbCacheWithLock(v14 - 16, a3);
        v17 = (char *)(v14 - 16);
        if ( a5 )
        {
          CmpUnlockKcb(v17);
        }
        else
        {
          CmpDecommisssionKcb((PVOID *)v17);
        }
        goto LABEL_6;
      }
      v22 = *(_QWORD *)(v14 + 8);
      v16 = guard_dispatch_icall_no_overrides(v15, a2, a3, a4);
      switch ( v16 )
      {
        case 1:
          if ( a5 )
          {
            CmpUnlockKcb((char *)(v14 - 16));
          }
          goto LABEL_26;
        case 3:
          if ( a5 )
          {
            CmpUnlockKcb((char *)(v14 - 16));
          }
          v11 = 0;
LABEL_26:
          CmpUnlockHashEntryByIndex((char *)a2, v10);
          return v11;
        case 2:
          if ( a5 )
          {
            CmpUnlockKcb((char *)(v14 - 16));
          }
          *v13 = v22;
          break;
        default:
          v13 = (__int64 *)(v14 + 8);
          if ( a5 )
          {
            CmpUnlockKcb((char *)(v14 - 16));
          }
          break;
      }
    }
    if ( a5 )
    {
      CmpUnlockHashEntryByIndex((char *)a2, v10);
    }
    v6 = v19;
    v10 = (unsigned int)(v10 + 1);
    v5 = v23;
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return v11;
}
