/*
 * XREFs of EtwpStackTraceDispatcher
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 * Callees:
 *     EtwpQueueApc
 *     EtwpTraceStackWalk
 *     KeAreInterruptsEnabled
 *     MmCanThreadFault
 */

void __fastcall EtwpStackTraceDispatcher(int *a1, unsigned int *a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // ebx
  _KTHREAD *CurrentThread; // rcx
  __int64 v7; // rdi
  unsigned __int8 CurrentIrql; // r12
  struct _KTHREAD *v10; // r14
  char v11; // r15
  char v12; // cl
  unsigned __int8 NestingLevel; // cl
  char v14; // al
  unsigned int v15; // r14d

  v5 = a4;
  CurrentThread = KeGetCurrentThread();
  v7 = a3;
  CurrentIrql = KeGetCurrentIrql();
  if ( (a4 & 0x4000) == 0 || KeGetCurrentPrcb()->IdleThread != CurrentThread )
  {
    if ( !a3 )
    {
      v7 = (__int64)CurrentThread;
    }
    if ( (a4 & 0x1000) == 0 || (a4 & 0x2000) != 0 )
    {
      goto LABEL_24;
    }
    v10 = KeGetCurrentThread();
    v11 = 0;
    if ( v10 != (struct _KTHREAD *)v7 )
    {
      v12 = 0;
      goto LABEL_19;
    }
    if ( (v10->MiscFlags & 0x400) != 0 )
    {
      v12 = 0;
      goto LABEL_19;
    }
    if ( (*(_DWORD *)(&v10[1].SwapListEntry + 1) & 1) != 0 && (a4 & 0x4000000) == 0 )
    {
      v12 = 0;
      goto LABEL_19;
    }
    if ( KeAreInterruptsEnabled() && KeGetCurrentIrql() < 2u )
    {
      if ( MmCanThreadFault()
        && !BYTE6(v10[1].Queue)
        && KeGetCurrentThread()->ApcStateIndex != 1
        && (v10->SameThreadTransientFlags & 4) == 0 )
      {
        v12 = 1;
LABEL_19:
        v14 = v11;
        if ( (v5 & 0x1000000) != 0 )
        {
          v14 = 1;
        }
        if ( v12 )
        {
          if ( v14 )
          {
            v5 &= ~0x1000u;
            v15 = HIWORD(a1[204]) & 7 | 0x18;
            if ( !_interlockedbittestandset((volatile signed __int32 *)(v7 + 120), v15)
              && (int)EtwpQueueApc(
                        (unsigned int **)a1 + 104,
                        (struct _KTHREAD *)v7,
                        CurrentIrql,
                        (unsigned int *)EtwpStackWalkApc,
                        (unsigned int *)EtwpCancelStackWalkApc,
                        0LL,
                        (unsigned int *)a2[1],
                        (unsigned int *)*a2) < 0 )
            {
              _interlockedbittestandreset((volatile signed __int32 *)(v7 + 120), v15);
            }
          }
        }
        else
        {
          v5 &= ~0x1000u;
        }
LABEL_24:
        if ( (v5 & 0x1800) != 0 )
        {
          EtwpTraceStackWalk(a1, v5, v7, a2);
        }
        return;
      }
    }
    else
    {
      NestingLevel = KeGetCurrentPrcb()->NestingLevel;
      if ( NestingLevel && (NestingLevel != 1 || (v5 & 0x8000) == 0) )
      {
        v12 = 0;
        goto LABEL_19;
      }
    }
    v12 = 1;
    v11 = 1;
    goto LABEL_19;
  }
}
