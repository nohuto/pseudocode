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
  int v17; // edx
  __int64 v18; // r9
  int v19; // esi
  int BamQosLevelFromAssistPage; // edx
  _DWORD *SchedulerAssist; // rcx
  volatile unsigned __int8 v22; // cl
  unsigned __int8 v23; // al
  int v24; // ecx
  _BYTE *v25; // rax
  unsigned int v26; // edi
  __int64 *v27; // r15
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // [rsp+60h] [rbp+8h] BYREF
  __int64 v32; // [rsp+70h] [rbp+18h] BYREF

  v32 = a3;
  v4 = 0;
  v6 = (*((_DWORD *)&a1->0 + 1) & 0x400000) == 0;
  v32 = 0LL;
  if ( v6 )
  {
    return 0;
  }
  _InterlockedOr((volatile signed __int32 *)a1->SchedulerAssist, 0x100000u);
  v10 = KiReadGuestSchedulerAssistPriority((__int64)a1, &v32);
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
      v23 = a1->PriorityFloorCounts[(char)SchedulerAssistPriorityFloor];
      if ( !v23 )
      {
        KeBugCheckEx(0x157u, (ULONG_PTR)a1, (char)SchedulerAssistPriorityFloor, 2uLL, 0LL);
      }
      v14 = v23 - 1;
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
  v19 = v16;
  if ( v16 != Priority )
  {
    KiUpdateThreadPriority(a2, v17, (_DWORD)a1, v16, a2 != 0);
  }
  BamQosLevelFromAssistPage = a1->BamQosLevelFromAssistPage;
  if ( (_BYTE)BamQosLevelFromAssistPage
    && (SchedulerAssist = a1->SchedulerAssist) != 0LL
    && ((v18 = (unsigned int)SchedulerAssist[5], SchedulerAssist[7])
     || SchedulerAssist[8]
     || (v18 & 0x4000) != 0
     || (*SchedulerAssist & 0x200000) != 0) )
  {
    BamQosLevelFromAssistPage = 0;
    v22 = 0;
  }
  else
  {
    v22 = a1->BamQosLevelFromAssistPage;
  }
  if ( BamQosLevelFromAssistPage != (unsigned __int8)a1->BamQosLevel )
  {
    a1->BamQosLevel = v22;
    if ( a2 )
    {
      v24 = *((_DWORD *)&a1->0 + 1) >> 1;
      v31 = a2;
      if ( (v24 & 1) != 0 )
      {
        v25 = *(_BYTE **)(a2 + 36632);
        v26 = (unsigned __int8)*v25;
        v27 = (__int64 *)(v25 + 8);
        if ( !*v25 )
        {
          goto LABEL_22;
        }
      }
      else
      {
        v27 = &v31;
        v26 = 1;
      }
      do
      {
        v28 = v27[v4];
        v29 = *(_QWORD *)(v28 + 56);
        v30 = *(_BYTE *)(v29 + 64) ^ (a1->BamQosLevel ^ *(_BYTE *)(v29 + 64)) & 7u;
        *(_BYTE *)(v29 + 64) = v30;
        KiUpdateThreadQosGroupingSummaries(v28, v30, v29, v18);
        ++v4;
      }
      while ( v4 < v26 );
    }
  }
LABEL_22:
  if ( (*((_DWORD *)&a1->0 + 1) & 0x400000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)a1->SchedulerAssist, 0xFFEFFFFF);
  }
  if ( Priority != v19 && (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
  {
    EtwTraceXSchedulerPriorityUpdate((__int64)a1, Priority, v12, v19, (char *)&v32);
  }
  return 1;
}
