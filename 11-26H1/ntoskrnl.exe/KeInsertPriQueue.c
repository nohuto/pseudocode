/*
 * XREFs of KeInsertPriQueue
 * Callers:
 *     ExpQueueWorkItemToQueue
 *     ExpTryQueueWorkItem
 * Callees:
 *     EtwTracePriQEnqueueFailed
 *     EtwTracePriQEnqueueWork
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWakePriQueueWaiter
 */

__int64 __fastcall KeInsertPriQueue(__int64 a1, __int64 *a2, int a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  _QWORD *v6; // rsi
  __int64 *v7; // r15
  unsigned __int8 v9; // r12
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r13
  __int64 CurrentThread; // rbp
  char v13; // r9
  int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // ecx
  char v17; // si
  char v18; // cl
  __int64 v20; // rdx
  __int64 **v21; // rcx

  v5 = a3;
  v6 = (_QWORD *)(a1 + 8);
  v7 = a2;
  v9 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    v13 = *(_BYTE *)(CurrentThread + 388) == 2 && *(_DWORD *)(CurrentThread + 536) == KeGetPcr()->Prcb.Number;
    EtwTracePriQEnqueueWork((__int64)CurrentPrcb->CurrentThread, (__int64)v7, v5, v13);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  if ( (_QWORD *)*v6 != v6 && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v14 = 32;
    v15 = 0;
    while ( 1 )
    {
      v15 += *(_DWORD *)(a1 + 4LL * --v14 + 536);
      v16 = *(_DWORD *)(a1 + 664);
      if ( v15 >= v16 )
      {
        break;
      }
      if ( v14 <= (int)v5 )
      {
        if ( v15 < v16 )
        {
          v9 = KiWakePriQueueWaiter(CurrentPrcb, a1, (__int64)v7, v5);
          if ( v9 )
          {
            v17 = a5;
            goto LABEL_17;
          }
        }
        break;
      }
    }
  }
  v17 = a5;
  if ( (a5 & 2) != 0 )
  {
LABEL_17:
    v18 = 0;
  }
  else
  {
    ++*(_DWORD *)(a1 + 4);
    v20 = 16 * v5 + a1 + 24;
    v21 = *(__int64 ***)(16 * v5 + a1 + 32);
    if ( *v21 != (__int64 *)v20 )
    {
      __fastfail(3u);
    }
    v7[1] = (__int64)v21;
    *v7 = v20;
    *v21 = v7;
    v18 = 1;
    *(_QWORD *)(16 * v5 + a1 + 32) = v7;
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 && !v9 && !v18 )
  {
    EtwTracePriQEnqueueFailed(CurrentThread, (__int64)v7);
  }
  KiExitDispatcher(CurrentPrcb, (v17 & 1) != 0 ? (struct _KTHREAD *)3 : 0, 1, 0, CurrentIrql);
  return v9;
}
