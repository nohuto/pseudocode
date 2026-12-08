/*
 * XREFs of KiEvaluateGroupSchedulingPreemption
 * Callers:
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     KiGetComparisonRanks
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiShouldPreemptionBeDeferred
 */

bool __fastcall KiEvaluateGroupSchedulingPreemption(
        struct _KI_RESCHEDULE_CONTEXT_ENTRY *a1,
        struct _KTHREAD *a2,
        char a3,
        __int64 *a4)
{
  unsigned __int8 AllCompareThreadStateFlags; // r11
  int v5; // eax
  _KPRCB *Prcb; // r10
  _KSCHEDULING_GROUP *volatile v11; // r8
  __int64 v12; // rdx
  unsigned int v14; // edx
  _KTHREAD *CompareThread; // rdi
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // r8
  __int64 v17; // rbp
  unsigned int v18; // r8d
  _KSCHEDULING_GROUP *volatile v19; // r9
  __int64 v20; // r10
  char Priority; // dl
  char *v22; // rcx
  char *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  char *v28; // rcx
  char *v29; // rcx
  int v30; // eax
  unsigned int v31[10]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v32; // [rsp+50h] [rbp+8h] BYREF

  AllCompareThreadStateFlags = a1->AllCompareThreadStateFlags;
  v5 = 0;
  Prcb = a1->Prcb;
  if ( (AllCompareThreadStateFlags & 1) == 0 )
  {
    v14 = 0;
    CompareThread = a1->CompareThread;
    v31[0] = 0;
    SchedulingGroup = CompareThread->SchedulingGroup;
    if ( SchedulingGroup )
    {
      v17 = (__int64)SchedulingGroup + Prcb->ScbOffset;
      if ( v17 )
      {
        if ( CompareThread->Priority < 16
          && (*((_DWORD *)&CompareThread->0 + 1) & 0x200) == 0
          && ((AllCompareThreadStateFlags & 4) == 0
           || !CompareThread->WaitBlock[3].SpareLong && CompareThread->WaitIrql != 1) )
        {
          v22 = (char *)SchedulingGroup + Prcb->ScbOffset;
          do
          {
            if ( (v22[128] & 2) != 0 )
            {
              v14 = -1;
              goto LABEL_27;
            }
            v22 = (char *)*((_QWORD *)v22 + 55);
          }
          while ( v22 );
          v23 = (char *)SchedulingGroup + Prcb->ScbOffset;
          do
          {
            v14 = *((_DWORD *)v23 + 35);
            if ( v14 )
            {
              break;
            }
            v23 = (char *)*((_QWORD *)v23 + 55);
          }
          while ( v23 );
        }
LABEL_27:
        v31[0] = v14;
      }
    }
    else
    {
      v17 = 0LL;
    }
    *a4 = 0LL;
    v18 = 0;
    v19 = a2->SchedulingGroup;
    v32 = 0;
    if ( v19 )
    {
      v20 = (__int64)v19 + Prcb->ScbOffset;
      if ( v20 )
      {
        if ( a2->Priority < 16
          && (*((_DWORD *)&a2->0 + 1) & 0x200) == 0
          && !a2->WaitBlock[3].SpareLong
          && a2->WaitIrql != 1 )
        {
          v24 = v20;
          while ( (*(_BYTE *)(v24 + 128) & 2) == 0 )
          {
            v24 = *(_QWORD *)(v24 + 440);
            if ( !v24 )
            {
              v25 = v20;
              do
              {
                v18 = *(_DWORD *)(v25 + 140);
                if ( v18 )
                {
                  break;
                }
                v25 = *(_QWORD *)(v25 + 440);
              }
              while ( v25 );
              v32 = v18;
              if ( !v18 )
              {
                goto LABEL_42;
              }
LABEL_70:
              *a4 = v20;
              goto LABEL_10;
            }
          }
          v18 = -1;
          v32 = -1;
          goto LABEL_70;
        }
LABEL_42:
        if ( (a3 & 2) == 0 )
        {
          v26 = v20;
          do
          {
            v5 += *(_DWORD *)(v26 + 140);
            v26 = *(_QWORD *)(v26 + 440);
          }
          while ( v26 );
          if ( v5
            && KiIsThreadConstrainedBySchedulingGroup((__int64)a2)
            && (*((_DWORD *)&a2->0 + 1) & 0xC00) == 0
            && KiShouldPreemptionBeDeferred(v27) )
          {
            _interlockedbittestandset((volatile signed __int32 *)&a2->116 + 1, 0xBu);
          }
        }
      }
    }
    else
    {
      v20 = 0LL;
    }
LABEL_10:
    if ( v17 && v20 && v14 && v18 )
    {
      KiGetComparisonRanks(v17, v20, v31, &v32);
      v18 = v32;
      v14 = v31[0];
    }
    if ( v18 < v14 )
    {
      return 1;
    }
    if ( v18 == v14 )
    {
      Priority = a2->Priority;
      if ( Priority > CompareThread->Priority
        || Priority == CompareThread->Priority && ((a3 & 1) != 0 || (a1->AllCompareThreadStateFlags & 0x18) != 0) )
      {
        return 1;
      }
      if ( (a1->AllCompareThreadStateFlags & 0x10) != 0 )
      {
        return Priority != 0;
      }
    }
    else if ( (a1->AllCompareThreadStateFlags & 0x10) != 0 && (a2->Priority || !CompareThread->Priority) )
    {
      return 1;
    }
    return 0;
  }
  v11 = a2->SchedulingGroup;
  *a4 = 0LL;
  if ( v11 )
  {
    v12 = (__int64)v11 + Prcb->ScbOffset;
    if ( v12 )
    {
      if ( a2->Priority < 16
        && (*((_DWORD *)&a2->0 + 1) & 0x200) == 0
        && !a2->WaitBlock[3].SpareLong
        && a2->WaitIrql != 1 )
      {
        v28 = (char *)v11 + Prcb->ScbOffset;
        do
        {
          if ( (v28[128] & 2) != 0 )
          {
            goto LABEL_65;
          }
          v28 = (char *)*((_QWORD *)v28 + 55);
        }
        while ( v28 );
        v29 = (char *)v11 + Prcb->ScbOffset;
        do
        {
          v30 = *((_DWORD *)v29 + 35);
          if ( v30 )
          {
            break;
          }
          v29 = (char *)*((_QWORD *)v29 + 55);
        }
        while ( v29 );
        if ( v30 )
        {
LABEL_65:
          *a4 = v12;
        }
      }
    }
  }
  return 1;
}
