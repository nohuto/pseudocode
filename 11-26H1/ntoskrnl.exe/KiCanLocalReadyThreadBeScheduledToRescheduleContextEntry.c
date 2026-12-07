/*
 * XREFs of ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 * Callers:
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline
 *     Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline
 *     KiIsThreadExemptFromForcePark
 *     KiShouldPreemptionBeDeferred
 *     KiWobQosResponseRequired
 */

unsigned __int8 __fastcall KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry(
        struct _KI_RESCHEDULE_CONTEXT_ENTRY *a1,
        __int64 a2,
        struct _KPRCB *a3,
        struct _KSHARED_READY_QUEUE *a4)
{
  _KPRCB *Prcb; // rdi
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v8; // r10
  struct _KSHARED_READY_QUEUE *SharedReadyQueue; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r14
  unsigned __int8 *v11; // rcx
  int v12; // r9d
  $7A206FF94A069734F174292F91DA1082 v13; // r15d
  unsigned int v14; // ecx
  unsigned __int64 AvailableMask; // rcx
  int v17; // edx
  _KSCHEDULING_GROUP *volatile v18; // rcx
  char *v19; // rdx

  Prcb = a1->Prcb;
  v8 = a1;
  if ( KiForceParkingConfiguration && (Prcb->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
  {
    return 0;
  }
  if ( !a4 && Prcb == a3 )
  {
    return 1;
  }
  SharedReadyQueue = v8->SharedReadyQueue;
  if ( SharedReadyQueue && SharedReadyQueue == a4 )
  {
    SchedulerSubNode = Prcb->SchedulerSubNode;
    if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
    {
      v12 = *(unsigned __int8 *)(a2 + 516);
      goto LABEL_16;
    }
    v11 = *(unsigned __int8 **)(a2 + 1616);
    if ( v11 )
    {
      if ( !KiWobQosResponseRequired(v11[516], *(unsigned __int8 *)(a2 + 516), (__int64)a3, v11[516]) )
      {
        v12 = v17;
      }
      goto LABEL_16;
    }
    if ( *(_BYTE *)(a2 + 124) == 1 )
    {
      v12 = 3;
      goto LABEL_16;
    }
    if ( *(_BYTE *)(a2 + 124) == 2 )
    {
      v12 = 4;
      goto LABEL_16;
    }
    v12 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(a2 + 958)];
    if ( v12 == 7 )
    {
      v13 = *($7A206FF94A069734F174292F91DA1082 *)(*(_QWORD *)(a2 + 544) + 136LL);
      if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
        && !KiVariableQuantumEnabled
        && (*(_WORD *)&v13 & 0x780) != 0x400 )
      {
        v12 = 0;
        goto LABEL_16;
      }
      if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (*(_WORD *)&v13 & 0x780) != 0x400
          && (*(_WORD *)&v13 & 0x780) != 0x480
          && (KiDynamicHeteroCpuPolicyMask & 1) != 0
          && (*(_DWORD *)(*(_QWORD *)(a2 + 544) + 136LL) & 0x2000) != 0 )
        {
          v12 = 0;
          goto LABEL_16;
        }
      }
      else if ( (*(_WORD *)&v13 & 0x780) != 0x400
             && (KiDynamicHeteroCpuPolicyMask & 1) != 0
             && (*(_DWORD *)(*(_QWORD *)(a2 + 544) + 136LL) & 0x2000) != 0 )
      {
        v12 = 0;
        goto LABEL_16;
      }
      v12 = KiProcessPolicyToQosMappingTable[(*(unsigned int *)&v13 >> 7) & 0xF];
      if ( v12 == 7 )
      {
        if ( *(char *)(a2 + 195) >= 15 )
        {
          v12 = 0;
          goto LABEL_16;
        }
        if ( (KiDynamicHeteroCpuPolicyMask & 2) == 0 )
        {
          goto LABEL_28;
        }
        if ( *(char *)(a2 + 195) >= KiDynamicHeteroCpuPolicyImportantPriority )
        {
          v12 = 0;
          goto LABEL_16;
        }
        if ( !(unsigned int)Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
          && (*(_DWORD *)(a2 + 116) & 0x400) != 0
          && *(char *)(a2 + 195) >= 8 )
        {
          v12 = 0;
        }
        else
        {
LABEL_28:
          v12 = 6;
        }
      }
    }
LABEL_16:
    v14 = *(_DWORD *)(a2 + 80);
    if ( v14 <= *(_DWORD *)(a2 + 84) )
    {
      v14 = *(_DWORD *)(a2 + 84);
    }
    AvailableMask = SchedulerSubNode->HeteroSets[*(unsigned __int8 *)(a2 + 517)
                                               + SchedulerSubNode->WorkloadClasses
                                               * ((unsigned int)(v14 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v12)].AvailableMask;
    if ( (AvailableMask & Prcb->GroupSetMember) == 0
      && (SchedulerSubNode->NonParkedSet & a4->Affinity & AvailableMask) != 0 )
    {
      return 0;
    }
    if ( Prcb != a3 )
    {
      v18 = *(_KSCHEDULING_GROUP *volatile *)(a2 + 104);
      if ( v18 )
      {
        v19 = (char *)v18 + Prcb->ScbOffset;
        if ( v19 )
        {
          if ( *(char *)(a2 + 195) < 16 && (*(_DWORD *)(a2 + 120) & 0x200) == 0 )
          {
            while ( (v19[128] & 2) == 0 )
            {
              v19 = (char *)*((_QWORD *)v19 + 55);
              if ( !v19 )
              {
                return 1;
              }
            }
            if ( !KiShouldPreemptionBeDeferred(a2) )
            {
              return 0;
            }
          }
        }
      }
    }
    return 1;
  }
  return 0;
}
