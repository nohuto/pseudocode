/*
 * XREFs of ExCreateHandleTable
 * Callers:
 *     AlpcpAllocateMessageFromExtendedTables
 *     AlpcpInitSystem
 *     ExDupHandleTable
 *     ObInitProcess
 *     ObInitSystem
 *     PspInitializeJobStructures
 *     PspInitPhase0
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAllocateHandleTable
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 */

char *__fastcall ExCreateHandleTable(ULONG_PTR a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  char *result; // rax
  struct _KLOCK_ENTRIES *v5; // r9
  char *v6; // rbx
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  _QWORD *v11; // rcx
  _QWORD *v12; // rax

  CurrentThread = KeGetCurrentThread();
  result = ExpAllocateHandleTable(a1, 1);
  v6 = result;
  if ( result )
  {
    if ( a2 )
    {
      --CurrentThread->KernelApcDisable;
      v7 = (AutoBoost *)KeAbPreAcquire((__int64)&HandleTableListLock, 0LL, 0LL, v5);
      v9 = _interlockedbittestandset64((volatile signed __int32 *)&HandleTableListLock, 0LL);
      v10 = v7;
      if ( v9 )
      {
        ExfAcquirePushLockExclusiveEx(&HandleTableListLock, v7, (struct _KTHREAD *)&HandleTableListLock);
      }
      if ( v10 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v10, v8);
        }
        else
        {
          *((_BYTE *)v10 + 10) = 1;
        }
      }
      v11 = (_QWORD *)qword_140FD9000;
      if ( *(__int64 **)qword_140FD9000 != &HandleTableListHead )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v6 + 4) = qword_140FD9000;
      *((_QWORD *)v6 + 3) = &HandleTableListHead;
      *v11 = v6 + 24;
      qword_140FD9000 = (__int64)(v6 + 24);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HandleTableListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&HandleTableListLock);
      }
      KeAbPostRelease((ULONG_PTR)&HandleTableListLock);
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    }
    else
    {
      v12 = result + 24;
      *((_QWORD *)v6 + 4) = v12;
      *v12 = v12;
    }
    return v6;
  }
  return result;
}
