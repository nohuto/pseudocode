/*
 * XREFs of ?KiStartRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KTHREAD@@@Z
 * Callers:
 *     KiAdjustRescheduleContextForProcessorAddition
 * Callees:
 *     KiUpdateVPBackingThreadPriority
 */

void __fastcall KiStartRescheduleContextEntry(
        struct _KI_RESCHEDULE_CONTEXT_ENTRY *a1,
        struct _KPRCB *a2,
        union _KISOLATION_UNIT_LOCK_HANDLE *a3,
        struct _KTHREAD *a4)
{
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rax
  unsigned __int8 IdleState; // cl
  _KTHREAD *NextThread; // rsi
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // dl
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 NonParkedSet; // rcx
  volatile unsigned __int8 State; // cl
  char v15; // al
  char v16; // bp

  a1->Prcb = a2;
  a1->SharedReadyQueue = 0LL;
  SharedReadyQueue = a2->SharedReadyQueue;
  if ( SharedReadyQueue )
  {
    IdleState = a2->IdleState;
    if ( (IdleState & 0x10) == 0
      || ((SchedulerSubNode = a2->SchedulerSubNode, KiForceParkingConfiguration) && (IdleState & 0x20) != 0
        ? (NonParkedSet = ~SchedulerSubNode->ForceParkRequestSet)
        : (NonParkedSet = SchedulerSubNode->NonParkedSet),
          (SharedReadyQueue->Affinity & NonParkedSet) == 0) )
    {
      a1->SharedReadyQueue = a2->SharedReadyQueue;
    }
  }
  NextThread = a2->NextThread;
  a1->CompareThread = NextThread;
  if ( !NextThread )
  {
    NextThread = a2->CurrentThread;
    a1->CompareThread = NextThread;
  }
  if ( a2->NextThread == NextThread )
  {
    a1->AllCompareThreadStateFlags |= 4u;
  }
  else
  {
    AllCompareThreadStateFlags = a1->AllCompareThreadStateFlags;
    if ( a2 == KeGetCurrentPrcb() )
    {
      v10 = AllCompareThreadStateFlags | 4;
    }
    else
    {
      v10 = AllCompareThreadStateFlags & 0xFB;
    }
    a1->AllCompareThreadStateFlags = v10;
  }
  if ( (*((_DWORD *)&NextThread->0 + 1) & 0x400000) != 0 )
  {
    v16 = 0;
    if ( NextThread != a4 )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&NextThread->ThreadLock, 0LL) )
      {
        goto LABEL_11;
      }
      v16 = 1;
    }
    if ( (*((_DWORD *)&NextThread->0 + 1) & 0x400000) != 0 )
    {
      State = NextThread->State;
      if ( NextThread->NextProcessor == a2->Number )
      {
        if ( State == 3
          || State == 2
          || State == 5 && (v15 = NextThread->WaitRegister.Flags & 7, v15 != 1) && (unsigned __int8)(v15 - 3) > 3u )
        {
          KiUpdateVPBackingThreadPriority(NextThread, (__int64)a2, (__int64)a3, 1);
        }
      }
    }
    if ( v16 )
    {
      NextThread->ThreadLock = 0LL;
    }
  }
LABEL_11:
  v11 = ((a2->IdleState & 1) == 0) | a1->AllCompareThreadStateFlags & 0xFE;
  a1->AllCompareThreadStateFlags = v11;
  a1->AllCompareThreadStateFlags = v11 ^ ((a2->PriorityState->AllFields >> 6) ^ v11) & 2;
}
