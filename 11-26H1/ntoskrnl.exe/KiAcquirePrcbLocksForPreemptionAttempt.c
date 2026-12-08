/*
 * XREFs of KiAcquirePrcbLocksForPreemptionAttempt
 * Callers:
 *     KiEnterLongDpcProcessing
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 */

void __fastcall KiAcquirePrcbLocksForPreemptionAttempt(struct _KPRCB *a1, int a2, unsigned __int64 *a3)
{
  _KPRIORITY_STATE *PriorityState; // rbx
  int v5; // r9d
  unsigned int AllFields; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  unsigned int ProcessorCount; // r14d
  struct _KPRCB **Prcbs; // r15
  __int64 v11; // rsi
  struct _KPRCB *v12; // rdi
  unsigned int v13; // ebp
  __int64 i; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  struct _KPRCB *v17; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 *v18; // [rsp+70h] [rbp+18h]

  v18 = a3;
  PriorityState = a1->PriorityState;
  v5 = a2;
  v17 = a1;
  AllFields = PriorityState->AllFields;
  if ( a2 < (int)(AllFields >> 7) )
  {
    v5 = AllFields >> 7;
  }
  *a3 = v5 ^ ((unsigned __int64)a1 ^ v5) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( !v5 )
  {
    Prcbs = &v17;
    ProcessorCount = 1;
    goto LABEL_7;
  }
  if ( v5 == 1 )
  {
    CoreControlBlock = a1->CoreControlBlock;
    ProcessorCount = CoreControlBlock->ProcessorCount;
    Prcbs = CoreControlBlock->Prcbs;
  }
  else
  {
    Prcbs = 0LL;
    ProcessorCount = 0;
  }
  if ( ProcessorCount )
  {
LABEL_7:
    v11 = 0LL;
    while ( 1 )
    {
      v12 = Prcbs[v11];
      v13 = 0;
LABEL_9:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&v12->PrcbLock, 0LL) )
      {
        break;
      }
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 >= ProcessorCount )
      {
        a3 = v18;
        goto LABEL_12;
      }
    }
    while ( 1 )
    {
      if ( (++v13 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_27:
          HvlNotifyLongSpinWait(v13);
          goto LABEL_16;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v15 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v15 + 35) & 1) != 0 )
          {
            v16 = *(_QWORD *)(v15 + 36728);
            if ( !v16 || !*(_BYTE *)(v16 + 65) || !*(_BYTE *)(v16 + 64) )
            {
              goto LABEL_27;
            }
          }
        }
      }
      _mm_pause();
LABEL_16:
      if ( !v12->PrcbLock )
      {
        goto LABEL_9;
      }
    }
  }
LABEL_12:
  if ( (unsigned __int8)AllFields >> 7 != a1->PriorityState->AllFields >> 7 )
  {
    KiAcquirePrcbLocksForPreemptionAttemptSlowPath((__int64)a1, a2, a3);
  }
}
