/*
 * XREFs of EmProviderRegisterEntry
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EmpQueueRuleUpdateState
 *     EmpSearchEntryDatabase
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 */

__int64 __fastcall EmProviderRegisterEntry(__int64 a1, _QWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _KTHREAD *v8; // rdi
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rbx
  _QWORD *v13; // rbp
  int v14; // ebx
  __int64 i; // rdx
  _QWORD *v16; // r8
  __int64 v17; // rcx
  _KTHREAD *Pool2; // rax
  unsigned int v19; // eax
  struct _LIST_ENTRY *v20; // rax
  __int64 v21; // r8
  struct _KLOCK_ENTRIES *v22; // r9
  void ***v23; // rcx
  void ***v24; // rcx
  _QWORD *v25; // rsi
  struct _LIST_ENTRY *Flink; // rcx

  v8 = 0LL;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpDatabaseLock, 0LL, 0LL, a4);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&EmpDatabaseLock, 0LL);
  v12 = v9;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpDatabaseLock, v9, (struct _KTHREAD *)&EmpDatabaseLock);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v10);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  if ( a2 && a1 && a3 && a4 && *(_QWORD *)a3 && *(_DWORD *)(a3 + 8) )
  {
    v13 = EmpSearchEntryDatabase(a2);
    if ( !v13 )
    {
      v14 = -1073741275;
      goto LABEL_32;
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 16); i = (unsigned int)(i + 1) )
    {
      v16 = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * i);
      v17 = *v16 - *a2;
      if ( *v16 == *a2 )
      {
        v17 = v16[1] - a2[1];
      }
      if ( !v17 )
      {
        Pool2 = (_KTHREAD *)ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'rpME');
        v8 = Pool2;
        if ( Pool2
          && (*(_QWORD *)&Pool2->Header.Lock = v13,
              v19 = *(_DWORD *)(a3 + 8),
              LODWORD(v8->Header.WaitListHead.Blink) = v19,
              v20 = (struct _LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, v19, 'rpME'),
              (v8->Header.WaitListHead.Flink = v20) != 0LL) )
        {
          memmove(v20, *(const void **)a3, LODWORD(v8->Header.WaitListHead.Blink));
          v23 = *(void ****)(a1 + 64);
          if ( *v23 != (void **)(a1 + 56)
            || (v8->StackLimit = v23,
                v8->InitialStack = (void *)(a1 + 56),
                *v23 = &v8->InitialStack,
                *(_QWORD *)(a1 + 64) = &v8->InitialStack,
                v24 = (void ***)v13[6],
                *v24 != v13 + 5) )
          {
            __fastfail(3u);
          }
          v8->QuantumTarget = (unsigned __int64)v24;
          v8->SListFaultAddress = v13 + 5;
          v14 = 0;
          *v24 = &v8->SListFaultAddress;
          v13[6] = &v8->SListFaultAddress;
          v25 = (_QWORD *)v13[9];
          v13[4] = &v8->SListFaultAddress;
          while ( v25 )
          {
            EmpQueueRuleUpdateState(*(v25 - 1), (__int64)v13, v21, v22);
            v25 = (_QWORD *)*v25;
          }
          a4->Thread = v8;
        }
        else
        {
          v14 = -1073741670;
        }
        goto LABEL_32;
      }
    }
  }
  v14 = -1073741811;
LABEL_32:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
  if ( v14 < 0 && v8 )
  {
    Flink = v8->Header.WaitListHead.Flink;
    if ( Flink )
    {
      ExFreePoolWithTag(Flink, 'rpME');
    }
    ExFreePoolWithTag(v8, 'rpME');
  }
  return (unsigned int)v14;
}
