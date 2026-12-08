/*
 * XREFs of KiUpdateThreadSchedulingProperties
 * Callers:
 *     ?KiRemoveThreadFromSchedulingGroup@@YAXPEAU_KTHREAD@@EPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     KiQueryEffectivePriorityThread
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KiUpdateStandbyStealSummaryForStandbyChange
 *     KiUpdateThreadQosGroupingSummaries
 */

char __fastcall KiUpdateThreadSchedulingProperties(struct _KTHREAD *a1, int a2, __int64 a3)
{
  unsigned __int8 *v5; // rax
  __int64 *v6; // r10
  __int64 v7; // r11
  int v8; // ecx
  unsigned int v9; // esi
  __int64 *v10; // r14
  __int64 v11; // rbp
  int v12; // ecx
  int v13; // edx
  unsigned int v14; // ecx
  _KPRIORITY_STATE *v15; // r9
  char v16; // cl
  _KPRCB *v17; // rdi
  unsigned __int8 *PriorityState; // r15
  char EffectivePriorityThread; // al
  unsigned __int8 v20; // cl
  volatile signed __int32 *SchedulerAssist; // r8
  __int64 v23; // [rsp+20h] [rbp-48h] BYREF

  LOBYTE(v5) = KiUpdateSharedReadyQueueAffinityThread(0LL, a1);
  v7 = *v6;
  if ( a2 == 2 && !*(_QWORD *)(v7 + 16) || a2 == 3 )
  {
    v8 = *((_DWORD *)&a1->0 + 1) >> 1;
    v23 = *v6;
    if ( (v8 & 1) != 0 )
    {
      v5 = *(unsigned __int8 **)(v7 + 36632);
      v9 = *v5;
      v10 = (__int64 *)(v5 + 8);
      if ( !(_BYTE)v9 )
      {
        return (char)v5;
      }
    }
    else
    {
      v10 = &v23;
      v9 = 1;
    }
    v11 = 0LL;
    do
    {
      v17 = (_KPRCB *)v10[v11];
      PriorityState = (unsigned __int8 *)v17->PriorityState;
      if ( (a1->Header.Size & 4) != 0 )
      {
        EffectivePriorityThread = KiQueryEffectivePriorityThread(a1, (struct _KPRCB *)v10[v11]);
      }
      else
      {
        EffectivePriorityThread = a1->Priority;
      }
      v20 = EffectivePriorityThread & 0x7F | ((unsigned __int8)(*((_DWORD *)&a1->0 + 1) >> 1) << 7);
      *PriorityState = v20;
      SchedulerAssist = (volatile signed __int32 *)v17->SchedulerAssist;
      if ( SchedulerAssist )
      {
        v12 = a1 == v17->IdleThread ? KiVpThreadSystemWorkPriority : v20 & 0x7F;
        v13 = (unsigned __int8)BYTE1(*SchedulerAssist);
        if ( v12 != v13 )
        {
          if ( v12 <= v13 )
          {
            v14 = (v12 << 8) - (v13 << 8);
          }
          else
          {
            v14 = (v12 - v13) << 8;
          }
          _InterlockedAdd(SchedulerAssist, v14);
        }
      }
      v15 = v17->PriorityState;
      v16 = v15[64].AllFields ^ (a1->BamQosLevel ^ v15[64].AllFields) & 7;
      v15[64].AllFields = (*(unsigned int *)((char *)&a1->ExpectedRunTime
                                           + (-(__int64)(a1->ExpectedRunTime < a1->CurrentRunTime) & 0xFFFFFFFFFFFFFFFCuLL)) >= KiDynamicHeteroCpuPolicyExpectedCycles
                         ? 0x40
                         : 0) | (v16 ^ (v16 ^ (8 * a1->HardwareFeedbackClass)) & 0x38) & 0xBF;
      KiUpdateThreadQosGroupingSummaries(v17);
      LOBYTE(v5) = KiUpdateStandbyStealSummaryForStandbyChange(v17);
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < v9 );
  }
  return (char)v5;
}
