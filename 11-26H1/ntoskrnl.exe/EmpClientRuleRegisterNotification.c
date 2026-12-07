/*
 * XREFs of EmpClientRuleRegisterNotification
 * Callers:
 *     EmClientRuleRegisterNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EmpQueueRuleUpdateState
 *     EmpSearchRuleDatabase
 *     EmpSearchTargetRuleList
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsReferenceSiloContext
 */

__int64 __fastcall EmpClientRuleRegisterNotification(
        PVOID SiloContext,
        __int64 a2,
        unsigned int a3,
        struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  _KTHREAD *Pool2; // rdi
  unsigned int v12; // ebx
  struct _LIST_ENTRY *v13; // rax
  __int64 i; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  volatile signed __int32 *v17; // rax
  __int64 v18; // r10
  __int64 v19; // r11
  volatile signed __int32 *v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  struct _LIST_ENTRY ***v22; // rdx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY **v24; // rcx
  struct _LIST_ENTRY *v25; // r8
  __int64 v26; // rdx
  volatile signed __int32 *v27; // rax

  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpDatabaseLock, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&EmpDatabaseLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&EmpDatabaseLock, v8, (struct _KTHREAD *)&EmpDatabaseLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( a4 && a3 && a2 )
  {
    Pool2 = (_KTHREAD *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'lcME');
    if ( Pool2 )
    {
      v13 = (struct _LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, 40 * a3, 'lcME');
      Pool2->Header.WaitListHead.Flink = v13;
      if ( v13 )
      {
        LODWORD(Pool2->Header.WaitListHead.Blink) = a3;
        for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
        {
          v15 = *(_QWORD **)(a2 + 24 * i);
          if ( !v15 || !*(_QWORD *)(a2 + 24 * i + 8) )
          {
            v12 = -1073741811;
            goto LABEL_27;
          }
          v16 = EmpSearchRuleDatabase(v15);
          if ( !v16 || (v17 = (volatile signed __int32 *)EmpSearchTargetRuleList((__int64)v16), (v20 = v17) == 0LL) )
          {
            v12 = -1073741275;
            goto LABEL_27;
          }
          v21 = (struct _KLOCK_ENTRIES *)(5 * i);
          *((_QWORD *)&Pool2->Header.WaitListHead.Flink->Flink + (_QWORD)v21) = v17;
          *((_QWORD *)&Pool2->Header.WaitListHead.Flink->Blink + (_QWORD)v21) = *(_QWORD *)(a2 + 8 * v19 + 8);
          *((_QWORD *)&Pool2->Header.WaitListHead.Flink[1].Flink + (_QWORD)v21) = *(_QWORD *)(a2 + 8 * v19 + 16);
          v22 = *(struct _LIST_ENTRY ****)(v18 + 88);
          if ( *v22 != (struct _LIST_ENTRY **)(v18 + 80) )
          {
            __fastfail(3u);
          }
          Flink = Pool2->Header.WaitListHead.Flink;
          *((_QWORD *)&Flink[2].Flink + 5 * i) = v22;
          v24 = &Flink[1].Blink + 5 * i;
          *v24 = (struct _LIST_ENTRY *)(v18 + 80);
          *v22 = v24;
          *(_QWORD *)(v18 + 88) = v24;
          if ( _InterlockedIncrement(v20) == 1 )
          {
            EmpQueueRuleUpdateState(v18, 0LL, (__int64)v20, v21);
          }
        }
        v12 = 0;
        if ( SiloContext )
        {
          PsReferenceSiloContext(SiloContext);
        }
        *(_QWORD *)&Pool2->Header.Lock = SiloContext;
        a4->Thread = Pool2;
      }
      else
      {
        v12 = -1073741670;
LABEL_27:
        v25 = Pool2->Header.WaitListHead.Flink;
        if ( v25 )
        {
          v26 = 0LL;
          do
          {
            v27 = (volatile signed __int32 *)*((_QWORD *)&v25->Flink + 5 * v26);
            if ( v27 )
            {
              _InterlockedAdd(v27, 0xFFFFFFFF);
              v25 = Pool2->Header.WaitListHead.Flink;
            }
            v26 = (unsigned int)(v26 + 1);
          }
          while ( (unsigned int)v26 < a3 );
          ExFreePoolWithTag(v25, 'lcME');
        }
        ExFreePoolWithTag(Pool2, 'lcME');
      }
    }
    else
    {
      v12 = -1073741670;
    }
  }
  else
  {
    v12 = -1073741811;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
  return v12;
}
