/*
 * XREFs of EmProviderDeregister
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EmpProviderDeregisterEntry
 *     EmpQueueRuleUpdateState
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 */

void __fastcall EmProviderDeregister(char *P, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  void *v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  unsigned int i; // eax
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 j; // rbp
  _QWORD *k; // rsi
  char *v19; // rsi
  char *v20; // rcx
  __int64 m; // rsi
  _QWORD *n; // r14
  void *v23; // rcx

  if ( P )
  {
    v5 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpDatabaseLock, 0LL, 0LL, a4);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&EmpDatabaseLock, 0LL);
    v10 = v5;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx(&EmpDatabaseLock, v5, (struct _KTHREAD *)&EmpDatabaseLock);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v6);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    if ( *((_QWORD *)P + 3) )
    {
      for ( i = 0; i < *((_DWORD *)P + 8); *(_QWORD *)(v15 + 8) = v16 )
      {
        v12 = *((_QWORD *)P + 3);
        v13 = 32LL * i;
        v14 = v13 + v12 + 16;
        v15 = *(_QWORD *)v14;
        if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 || (v16 = *(_QWORD **)(v13 + v12 + 24), *v16 != v14) )
        {
          __fastfail(3u);
        }
        *v16 = v15;
        ++i;
      }
      ExFreePoolWithTag(*((PVOID *)P + 3), 'rpME');
    }
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)P + 4); j = (unsigned int)(j + 1) )
    {
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 1) + 8 * j) + 16LL),
             0xFFFFFFFF) == 1 )
      {
        for ( k = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)P + 1) + 8 * j) + 72LL); k; k = (_QWORD *)*k )
        {
          EmpQueueRuleUpdateState(*(k - 1), 0LL, v7, v8);
        }
      }
    }
    v19 = (char *)*((_QWORD *)P + 7);
    while ( v19 != P + 56 )
    {
      v20 = v19 - 40;
      v19 = *(char **)v19;
      EmpProviderDeregisterEntry(v20, (__int64)v6, v7, v8);
    }
    for ( m = 0LL; (unsigned int)m < *((_DWORD *)P + 12); m = (unsigned int)(m + 1) )
    {
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 5) + 8 * m) + 24LL),
             0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 5) + 8 * m) + 16LL) = 0LL;
        for ( n = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)P + 5) + 8 * m) + 48LL); n; n = (_QWORD *)*n )
        {
          EmpQueueRuleUpdateState(*(n - 1), 0LL, v7, v8);
        }
      }
    }
    if ( *(_QWORD *)P )
    {
      ObfDereferenceObject(*(PVOID *)P);
    }
    v23 = (void *)*((_QWORD *)P + 5);
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 'rpME');
    }
    ExFreePoolWithTag(P, 'rpME');
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
    }
    KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
  }
}
