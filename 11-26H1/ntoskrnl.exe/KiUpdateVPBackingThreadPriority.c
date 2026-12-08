/*
 * XREFs of KiUpdateVPBackingThreadPriority
 * Callers:
 *     ?KiStartRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KTHREAD@@@Z
 *     KiAttemptToStealStandbyThread
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiSearchForNewThread
 *     KiSetPriorityThread
 *     KiStartRescheduleContext
 *     KiSwapThread
 * Callees:
 *     EtwTraceXSchedulerPriorityUpdate
 *     KiComputeThreadPriority
 *     KiReadGuestSchedulerAssistPriority
 *     KiUpdateThreadPriority
 *     KiUpdateThreadQosGroupingSummaries
 */

char __fastcall KiUpdateVPBackingThreadPriority(struct _KTHREAD *a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // r12d
  bool v6; // zf
  int v10; // eax
  int SchedulerAssistPriorityFloor; // edx
  int v12; // ebp
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // al
  int Priority; // r14d
  int v16; // eax
  __int64 v17; // rdx
  int v18; // esi
  int BamQosLevelFromAssistPage; // edx
  _DWORD *SchedulerAssist; // rcx
  volatile unsigned __int8 v21; // cl
  unsigned __int8 v22; // al
  int v23; // ecx
  _BYTE *v24; // rax
  unsigned int v25; // edi
  __int64 *v26; // r15
  _KPRCB *v27; // rcx
  __int64 v28; // [rsp+60h] [rbp+8h] BYREF
  __int64 v29; // [rsp+70h] [rbp+18h] BYREF

  v29 = a3;
  v4 = 0;
  v6 = (*((_DWORD *)&a1->0 + 1) & 0x400000) == 0;
  v29 = 0LL;
  if ( v6 )
  {
    return 0;
  }
  _InterlockedOr((volatile signed __int32 *)a1->SchedulerAssist, 0x100000u);
  v10 = KiReadGuestSchedulerAssistPriority(a1, &v29);
  SchedulerAssistPriorityFloor = a1->SchedulerAssistPriorityFloor;
  v12 = v10;
  if ( v10 != SchedulerAssistPriorityFloor )
  {
    v13 = a1->PriorityFloorCounts[(char)v10];
    if ( v13 == 0xFF )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)a1, (char)v10, 1uLL, 0LL);
    }
    a1->PriorityFloorCounts[(char)v10] = v13 + 1;
    a1->PriorityFloorSummary |= 1 << v10;
    if ( SchedulerAssistPriorityFloor != 32 )
    {
      v22 = a1->PriorityFloorCounts[(char)SchedulerAssistPriorityFloor];
      if ( !v22 )
      {
        KeBugCheckEx(0x157u, (ULONG_PTR)a1, (char)SchedulerAssistPriorityFloor, 2uLL, 0LL);
      }
      v14 = v22 - 1;
      a1->PriorityFloorCounts[(char)SchedulerAssistPriorityFloor] = v14;
      if ( !v14 )
      {
        a1->PriorityFloorSummary ^= 1 << SchedulerAssistPriorityFloor;
      }
    }
    a1->SchedulerAssistPriorityFloor = v12;
  }
  Priority = a1->Priority;
  if ( !a4 )
  {
    a1->DecayBoost = 0;
    a1->PriorityDecrement &= 0xF00Fu;
  }
  v16 = KiComputeThreadPriority(a1, 0, 0);
  v18 = v16;
  if ( v16 != Priority )
  {
    KiUpdateThreadPriority((struct _KPRCB *)a2, v17, (__int64)a1, v16, a2 != 0);
  }
  BamQosLevelFromAssistPage = a1->BamQosLevelFromAssistPage;
  if ( (_BYTE)BamQosLevelFromAssistPage
    && (SchedulerAssist = a1->SchedulerAssist) != 0LL
    && (SchedulerAssist[7]
     || SchedulerAssist[8]
     || (SchedulerAssist[5] & 0x4000) != 0
     || (*SchedulerAssist & 0x200000) != 0) )
  {
    BamQosLevelFromAssistPage = 0;
    v21 = 0;
  }
  else
  {
    v21 = a1->BamQosLevelFromAssistPage;
  }
  if ( BamQosLevelFromAssistPage != (unsigned __int8)a1->BamQosLevel )
  {
    a1->BamQosLevel = v21;
    if ( a2 )
    {
      v23 = *((_DWORD *)&a1->0 + 1) >> 1;
      v28 = a2;
      if ( (v23 & 1) != 0 )
      {
        v24 = *(_BYTE **)(a2 + 36632);
        v25 = (unsigned __int8)*v24;
        v26 = (__int64 *)(v24 + 8);
        if ( !*v24 )
        {
          goto LABEL_22;
        }
      }
      else
      {
        v26 = &v28;
        v25 = 1;
      }
      do
      {
        v27 = (_KPRCB *)v26[v4];
        v27->PriorityState[64].AllFields ^= (a1->BamQosLevel ^ v27->PriorityState[64].AllFields) & 7;
        KiUpdateThreadQosGroupingSummaries(v27);
        ++v4;
      }
      while ( v4 < v25 );
    }
  }
LABEL_22:
  if ( (*((_DWORD *)&a1->0 + 1) & 0x400000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)a1->SchedulerAssist, 0xFFEFFFFF);
  }
  if ( Priority != v18 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
  {
    EtwTraceXSchedulerPriorityUpdate((__int64)a1, Priority, v12, v18, (char *)&v29);
  }
  return 1;
}
