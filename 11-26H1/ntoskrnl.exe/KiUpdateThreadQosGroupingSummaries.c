/*
 * XREFs of KiUpdateThreadQosGroupingSummaries
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KeSetThreadPpmPolicy
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KiCompleteKernelInit
 *     KiQuantumEnd
 *     KiSetPriorityThread
 *     KiUpdateProcessThreadQos
 *     KiUpdateThreadPriority
 *     KiUpdateThreadSchedulingProperties
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     PspUpdateContainerImpersonation
 * Callees:
 *     <none>
 */

bool __fastcall KiUpdateThreadQosGroupingSummaries(_KPRCB *a1)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r11
  unsigned __int64 GroupSetMember; // r8
  int v3; // r9d
  bool result; // al
  unsigned __int64 v5; // r9
  unsigned __int8 v6; // bl
  unsigned __int64 v7; // rdi
  __int64 v8; // r10
  unsigned int k; // r8d
  unsigned __int64 v10; // r8
  unsigned __int8 v11; // r10
  unsigned __int64 v12; // rbx
  __int64 v13; // r9
  unsigned int m; // eax
  unsigned __int64 CoreProcessorSet; // r9
  unsigned __int8 v16; // bl
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r10
  unsigned int i; // r8d
  unsigned __int64 GroupModuleProcessorSet; // r8
  unsigned __int8 v21; // r10
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // r9
  unsigned int j; // edx

  SchedulerSubNode = a1->SchedulerSubNode;
  GroupSetMember = a1->GroupSetMember;
  if ( (a1->IdleState & 1) != 0 )
  {
    v3 = a1->PriorityState[64].AllFields & 7;
    result = (unsigned int)(v3 - 5) <= 1 || v3 == 2 || v3 == 1 && !KiDisableMediumQosGrouping;
  }
  else
  {
    result = 0;
  }
  if ( ((SchedulerSubNode->ThreadQosGroupingSet & GroupSetMember) != 0) != result )
  {
    if ( result )
    {
      _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->ThreadQosGroupingSet, GroupSetMember);
      if ( (*(_BYTE *)&SchedulerSubNode->Flags & 2) != 0 )
      {
        CoreProcessorSet = a1->CoreProcessorSet;
        v16 = 0;
        if ( CoreProcessorSet )
        {
          do
          {
            v17 = CoreProcessorSet;
            if ( (_BYTE)CoreProcessorSet )
            {
              v18 = 0LL;
              for ( i = 0; i != 8; ++i )
              {
                if ( _bittest64((const __int64 *)&CoreProcessorSet, i) )
                {
                  v18 += 1LL << (8 * (unsigned __int8)i);
                }
              }
              result = v16;
              _InterlockedAdd64(
                (volatile signed __int64 *)&SchedulerSubNode->ThreadQosGroupingCoreShareCounts + v16,
                v18);
            }
            ++v16;
            CoreProcessorSet >>= 8;
          }
          while ( v17 >= 0x100 );
        }
      }
      if ( (*(_BYTE *)&SchedulerSubNode->Flags & 4) != 0 )
      {
        GroupModuleProcessorSet = a1->GroupModuleProcessorSet;
        v21 = 0;
        if ( GroupModuleProcessorSet )
        {
          do
          {
            v22 = GroupModuleProcessorSet;
            if ( (_BYTE)GroupModuleProcessorSet )
            {
              v23 = 0LL;
              for ( j = 0; j != 8; ++j )
              {
                if ( _bittest64((const __int64 *)&GroupModuleProcessorSet, j) )
                {
                  v23 += 1LL << (8 * (unsigned __int8)j);
                }
              }
              result = v21;
              _InterlockedAdd64(
                (volatile signed __int64 *)&SchedulerSubNode->ThreadQosGroupingModuleShareCounts + v21,
                v23);
            }
            ++v21;
            GroupModuleProcessorSet >>= 8;
          }
          while ( v22 >= 0x100 );
        }
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->ThreadQosGroupingSet, ~GroupSetMember);
      if ( (*(_BYTE *)&SchedulerSubNode->Flags & 2) != 0 )
      {
        v5 = a1->CoreProcessorSet;
        v6 = 0;
        if ( v5 )
        {
          do
          {
            v7 = v5;
            if ( (_BYTE)v5 )
            {
              v8 = 0LL;
              for ( k = 0; k != 8; ++k )
              {
                if ( _bittest64((const __int64 *)&v5, k) )
                {
                  v8 += 1LL << (8 * (unsigned __int8)k);
                }
              }
              result = v6;
              _InterlockedAdd64(
                (volatile signed __int64 *)&SchedulerSubNode->ThreadQosGroupingCoreShareCounts + v6,
                -v8);
            }
            ++v6;
            v5 >>= 8;
          }
          while ( v7 >= 0x100 );
        }
      }
      if ( (*(_BYTE *)&SchedulerSubNode->Flags & 4) != 0 )
      {
        v10 = a1->GroupModuleProcessorSet;
        v11 = 0;
        if ( v10 )
        {
          do
          {
            v12 = v10;
            if ( (_BYTE)v10 )
            {
              v13 = 0LL;
              for ( m = 0; m != 8; ++m )
              {
                if ( _bittest64((const __int64 *)&v10, m) )
                {
                  v13 += 1LL << (8 * (unsigned __int8)m);
                }
              }
              result = v11;
              _InterlockedAdd64(
                (volatile signed __int64 *)&SchedulerSubNode->ThreadQosGroupingModuleShareCounts + v11,
                -v13);
            }
            ++v11;
            v10 >>= 8;
          }
          while ( v12 >= 0x100 );
        }
      }
    }
  }
  return result;
}
