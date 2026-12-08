/*
 * XREFs of KiBeginThreadWait
 * Callers:
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KiWaitForAllObjects
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiClearPriorityFloor
 *     KiDeliverApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiBeginThreadWait(struct _KTHREAD *BugCheckParameter1, char a2, int a3, char a4, char a5)
{
  unsigned __int64 WaitIrql; // r15
  unsigned int v7; // r14d
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v12; // bp
  unsigned int v13; // esi
  char v14; // bl
  __int64 result; // rax
  int Alerted; // ecx
  unsigned int i; // ecx
  __int64 v18; // rdx
  __int64 v19; // r8
  struct _SINGLE_LIST_ENTRY v20; // [rsp+60h] [rbp+8h] BYREF
  int v21; // [rsp+70h] [rbp+18h]

  v21 = a3;
  WaitIrql = BugCheckParameter1->WaitIrql;
  v20.Next = 0LL;
  v7 = a2;
  while ( 1 )
  {
    v9 = BugCheckParameter1->MiscFlags & 0xFFFFFFEF;
    BugCheckParameter1->WaitRegister.Flags = 0;
    BugCheckParameter1->WaitMode = v7;
    BugCheckParameter1->MiscFlags = v9;
    if ( a4 )
    {
      BugCheckParameter1->MiscFlags = v9 | 0x10;
    }
    v10 = 0;
LABEL_5:
    if ( _interlockedbittestandset64((volatile signed __int32 *)&BugCheckParameter1->ThreadLock, 0LL) )
    {
      while ( 1 )
      {
        if ( (++v10 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
          {
LABEL_45:
            HvlNotifyLongSpinWait(v10);
            goto LABEL_8;
          }
          for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
          {
            v18 = KiProcessorBlock[i];
            if ( (*(_BYTE *)(v18 + 35) & 1) != 0 )
            {
              v19 = *(_QWORD *)(v18 + 36728);
              if ( !v19 || !*(_BYTE *)(v19 + 65) || !*(_BYTE *)(v19 + 64) )
              {
                goto LABEL_45;
              }
            }
          }
        }
        _mm_pause();
LABEL_8:
        if ( !BugCheckParameter1->ThreadLock )
        {
          goto LABEL_5;
        }
      }
    }
    if ( !BugCheckParameter1->ApcState.KernelApcPending || BugCheckParameter1->SpecialApcDisable || (_BYTE)WaitIrql )
    {
      break;
    }
    BugCheckParameter1->ThreadLock = 0LL;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
    }
    __writecr8(1uLL);
    KiDeliverApc(0, 0LL, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    BugCheckParameter1->WaitIrql = 0;
  }
  v12 = v21;
  if ( a4 )
  {
    Alerted = BugCheckParameter1->Alerted;
    if ( _bittest(&Alerted, v7) )
    {
      v13 = 257;
      BugCheckParameter1->Alerted = Alerted & ~(1 << v7);
    }
    else if ( !(_BYTE)v7
           || (unsigned __int8 *)BugCheckParameter1->ApcState.ApcListHead[1].Flink == &BugCheckParameter1->ApcStateFill[16] )
    {
      if ( (Alerted & 1) != 0 )
      {
        v13 = 257;
        BugCheckParameter1->Alerted = Alerted & 0xFE;
      }
      else
      {
        v13 = 0;
      }
    }
    else
    {
      BugCheckParameter1->ApcState.UserApcPendingAll |= 2u;
      v13 = 192;
    }
    if ( v13 )
    {
      goto LABEL_24;
    }
LABEL_35:
    BugCheckParameter1->WaitBlockFill6[68] = 5;
    BugCheckParameter1->WaitReason = v12;
    BugCheckParameter1->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    result = 0LL;
    BugCheckParameter1->ThreadLock = 0LL;
    return result;
  }
  if ( (BugCheckParameter1->ApcState.UserApcPendingAll & 2) == 0 || !(_BYTE)v7 )
  {
    goto LABEL_35;
  }
  v13 = 192;
LABEL_24:
  v14 = a5;
  v20.Next = 0LL;
  if ( (a5 & 2) != 0 )
  {
    KiClearPriorityFloor((ULONG_PTR)BugCheckParameter1, &v20, BugCheckParameter1->WobPriority, 1);
    BugCheckParameter1->WobPriority = 32;
  }
  BugCheckParameter1->ThreadLock = 0LL;
  if ( (v14 & 1) != 0 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v20, WaitIrql);
    return v13;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
    }
    __writecr8(WaitIrql);
    return v13;
  }
}
