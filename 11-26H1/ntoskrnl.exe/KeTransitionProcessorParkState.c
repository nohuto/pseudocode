/*
 * XREFs of KeTransitionProcessorParkState
 * Callers:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     PpmParkReportForceParkChange
 *     PpmParkReportParkedCore
 *     PpmParkReportSoftParkChange
 *     PpmParkReportUnparkedCore
 * Callees:
 *     EtwTraceParkTransition
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAcquireSpinLockAtDpcLevel
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiParkCurrentProcessor
 *     KiUnparkCurrentProcessor
 *     KiUpdateSystemAvailableCpuState
 *     KxReleaseSpinLock
 */

void __fastcall KeTransitionProcessorParkState(struct _KPRCB *a1, int a2)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
  unsigned __int64 GroupSetMember; // rbx
  int v6; // ebp
  LONG *p_ParkLock; // r15
  unsigned __int8 IdleState; // al
  char v9; // r8
  char v10; // di
  char v11; // bl
  char v12; // al
  unsigned __int64 v13; // rdx
  unsigned __int8 *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // r9
  unsigned __int8 v17; // al
  unsigned __int8 v18; // al
  unsigned __int64 v19; // rcx
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  SchedulerSubNode = a1->SchedulerSubNode;
  GroupSetMember = a1->GroupSetMember;
  v20 = 0LL;
  if ( (GroupSetMember & SchedulerSubNode->ParkRequestSet) != 0 )
  {
    if ( (GroupSetMember & SchedulerSubNode->SoftParkRequestSet) != 0 )
    {
      v6 = 2;
    }
    else
    {
      v6 = (SchedulerSubNode->ForceParkRequestSet & GroupSetMember) != 0 ? 3 : 1;
    }
  }
  else
  {
    v6 = 0;
  }
  p_ParkLock = &SchedulerSubNode->ParkLock;
  ExAcquireSpinLockExclusiveAtDpcLevel(&SchedulerSubNode->ParkLock);
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, &v20);
  if ( v6 != 3 )
  {
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        v19 = ~GroupSetMember;
        SchedulerSubNode->SoftParkRequestSet &= ~GroupSetMember;
        if ( !a2 )
        {
LABEL_39:
          SchedulerSubNode->ParkRequestSet &= v19;
          goto LABEL_7;
        }
LABEL_50:
        if ( a2 != 3 )
        {
          goto LABEL_7;
        }
        goto LABEL_51;
      }
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
        {
          SchedulerSubNode->ParkRequestSet &= ~GroupSetMember;
          goto LABEL_7;
        }
LABEL_51:
        SchedulerSubNode->ForceParkRequestSet |= GroupSetMember;
        goto LABEL_7;
      }
    }
    else
    {
      SchedulerSubNode->ParkRequestSet |= GroupSetMember;
      if ( a2 != 2 )
      {
        goto LABEL_50;
      }
    }
LABEL_30:
    SchedulerSubNode->SoftParkRequestSet |= GroupSetMember;
    goto LABEL_7;
  }
  KiDisarmForceParkDutyCyclingIfNecessary((__int64)a1, 1);
  v19 = ~GroupSetMember;
  SchedulerSubNode->ForceParkRequestSet &= ~GroupSetMember;
  if ( !a2 )
  {
    goto LABEL_39;
  }
  if ( a2 == 2 )
  {
    goto LABEL_30;
  }
LABEL_7:
  IdleState = a1->IdleState;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v17 = IdleState & 0xF1 | 2;
        break;
      case 2:
        v17 = IdleState & 0xF1 | 6;
        break;
      case 3:
        a1->IdleState = IdleState & 0xF1 | 0xA;
LABEL_28:
        KiParkCurrentProcessor(a1, (__int64)SchedulerSubNode, (int *)&v20, v6, a2, 0);
        v9 = 0;
        v10 = 1;
        goto LABEL_13;
      default:
        a1->IdleState = IdleState;
LABEL_12:
        v9 = 1;
        v10 = 0;
LABEL_13:
        v11 = 0;
        goto LABEL_14;
    }
    a1->IdleState = v17;
    if ( (v17 & 0x10) == 0 )
    {
      goto LABEL_28;
    }
    if ( v6 != 3 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    v18 = IdleState & 0xF1;
    a1->IdleState = v18;
    if ( (v18 & 0x10) == 0 )
    {
      goto LABEL_12;
    }
  }
  KiUnparkCurrentProcessor((__int64)a1, (__int64)SchedulerSubNode, &v20, v6, a2);
  v9 = 0;
  v11 = 1;
  v10 = 0;
LABEL_14:
  v12 = v20;
  if ( !v20 )
  {
    goto LABEL_18;
  }
  v13 = v20 & 0xFFFFFFFFFFFFFFFEuLL;
  v20 &= ~1uLL;
  if ( (v12 & 1) != 0 )
  {
    v14 = *(unsigned __int8 **)(v13 + 36632);
    LODWORD(v15) = *v14;
    v16 = (__int64 *)(v14 + 8);
    if ( !(_BYTE)v15 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v16 = &v20;
    LODWORD(v15) = 1;
  }
  do
  {
    v15 = (unsigned int)(v15 - 1);
    _InterlockedAnd64((volatile signed __int64 *)(v16[v15] + 48), 0LL);
  }
  while ( (_DWORD)v15 );
LABEL_18:
  if ( v9 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(p_ParkLock);
  }
  if ( v6 == 3 || a2 == 3 )
  {
    _InterlockedIncrement64(&KiForceParkingSequence);
    KiUpdateSystemAvailableCpuState();
    KeAcquireSpinLockAtDpcLevel(&KiCpuPartitionAssignmentLock);
    KiAvailableCpusSubscriptionQueueWorkItem(&a1->CpuPartition->AvailableCpusNotificationWorkItem.ExWorkItem);
    KxReleaseSpinLock(&KiCpuPartitionAssignmentLock);
  }
  if ( !v10 && !v11 && (WORD2(xmmword_140FC1C10) & 0x2000) != 0 )
  {
    EtwTraceParkTransition((__int64)a1, a2, v6);
  }
}
