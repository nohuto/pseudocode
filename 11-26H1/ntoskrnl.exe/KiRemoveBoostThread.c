/*
 * XREFs of KiRemoveBoostThread
 * Callers:
 *     ExpCommitWakeFastResource
 *     ExpCommitWakeResourceShared
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpUpdateTimerConfiguration
 *     KeGenericProcessorCallback
 *     KeSetEventBoostPriorityEx
 *     KeWakeWaitChain
 *     KiCompleteDirectSwitchThread
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     ?KiComputeThreadPriorityStacking@@YAJPEAU_KTHREAD@@KC@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KiAcquireMultiplePrcbLocks
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateThreadPriority
 *     KxWaitForLockChainValid
 */

__int64 __fastcall KiRemoveBoostThread(struct _KPRCB *a1, struct _KTHREAD *a2)
{
  char v2; // r15
  struct _KTHREAD *v3; // r14
  struct _KPRCB *v4; // r13
  __int64 v5; // rdi
  int v6; // esi
  int v7; // r12d
  int v8; // eax
  int Priority; // eax
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int64 v13; // r14
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  __int64 v15; // r14
  __int64 v16; // rdx
  char v17; // r13
  char v18; // r12
  char v19; // r9
  struct _KPRCB *v20; // rsi
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // r8d
  __int16 PriorityDecrement; // ax
  int IsEnabledNoReportingNoInline; // eax
  int BasePriority; // ecx
  unsigned int v27; // r8d
  char DecayBoost; // al
  int v29; // edx
  signed int PriorityFloorSummary; // eax
  int v31; // r15d
  __int64 v32; // r8
  _BOOL8 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  _KAFFINITY_EX *Affinity; // rcx
  unsigned __int64 v37; // r8
  bool v38; // zf
  struct _KPRCB *v39; // r12
  __int64 v40; // r9
  unsigned int i; // edx
  __int64 v42; // rsi
  int j; // r15d
  _KCORE_CONTROL_BLOCK *v44; // rcx
  _BYTE *v45; // rax
  _QWORD *v46; // rdx
  unsigned int v47; // esi
  unsigned __int8 v48; // al
  _KPRCB *Prcb; // r14
  unsigned __int8 v50; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v53; // r8d
  __int64 v54; // rcx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  unsigned int v57; // eax
  unsigned int v58; // r8d
  __int64 v59; // rcx
  int v60; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 Number; // r15
  int v63; // ecx
  _DWORD *v64; // rcx
  __int64 v65; // rbx
  char v66; // cl
  unsigned int v67; // r8d
  int v68; // edx
  struct _KPRCB *v69; // [rsp+30h] [rbp-39h]
  struct _SINGLE_LIST_ENTRY v70; // [rsp+38h] [rbp-31h] BYREF
  struct _KPRCB *v71; // [rsp+40h] [rbp-29h]
  _QWORD v72[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v73[2]; // [rsp+58h] [rbp-11h] BYREF
  __int128 v74; // [rsp+68h] [rbp-1h]
  int v77; // [rsp+E0h] [rbp+77h]
  int v78; // [rsp+E8h] [rbp+7Fh]

  v2 = 0;
  v3 = a2;
  v4 = a1;
  LODWORD(v5) = 1;
  if ( !a2->PriorityDecrement )
  {
    v6 = 0;
    v7 = a2->Priority + 1;
    v8 = 0;
    goto LABEL_3;
  }
  v21 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&v3->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v21 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v21);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( v3->ThreadLock );
  }
  if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
  {
    v22 = KiComputeThreadPriorityStacking(v3, 1, 0);
  }
  else
  {
    v22 = KiComputeThreadPriorityNonStacking(v3, 1);
  }
  v23 = v22;
  PriorityDecrement = v3->PriorityDecrement;
  v7 = v23 + 1;
  if ( (PriorityDecrement & 0xFF0) != 0 )
  {
    v7 = v23;
  }
  v3->PriorityDecrement = PriorityDecrement & 0xF00F;
  IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
  BasePriority = v3->BasePriority;
  v6 = BasePriority;
  if ( IsEnabledNoReportingNoInline )
  {
    if ( (char)BasePriority < 16 )
    {
      DecayBoost = 0;
      v29 = BasePriority + (v3->PriorityDecrement & 0xF);
      if ( v29 <= BasePriority )
      {
        v29 = v3->BasePriority;
      }
      if ( v3->DecayBoost > 0 )
      {
        DecayBoost = v3->DecayBoost;
      }
      v6 = v29 + DecayBoost;
      if ( v6 >= 16 )
      {
        v6 = 15;
      }
      v27 = (unsigned __int16)v3->PriorityDecrement;
      if ( (unsigned __int8)(v27 >> 4) > v6 )
      {
        v6 = (unsigned __int8)(v27 >> 4);
      }
    }
    PriorityFloorSummary = v3->PriorityFloorSummary;
    if ( !PriorityFloorSummary )
    {
      goto LABEL_33;
    }
  }
  else
  {
    if ( (char)BasePriority < 16 )
    {
      v68 = BasePriority + (v3->PriorityDecrement & 0xF);
      if ( __OFSUB__(v68, BasePriority) || v68 == BasePriority )
      {
        v68 = v3->BasePriority;
      }
      v6 = BasePriority + v3->DecayBoost;
      if ( v6 <= v68 )
      {
        v6 = v68;
      }
      v67 = (unsigned __int16)v3->PriorityDecrement;
      if ( (unsigned __int8)(v67 >> 4) > v6 )
      {
        v6 = (unsigned __int8)(v67 >> 4);
      }
      if ( v6 >= 16 && (*((_DWORD *)&v3->0 + 1) & 0x400000) == 0 )
      {
        v6 = 15;
      }
    }
    PriorityFloorSummary = v3->PriorityFloorSummary;
    if ( !PriorityFloorSummary )
    {
      goto LABEL_33;
    }
  }
  _BitScanReverse((unsigned int *)&PriorityFloorSummary, PriorityFloorSummary);
  if ( v6 < PriorityFloorSummary )
  {
    v6 = PriorityFloorSummary;
  }
LABEL_33:
  v8 = 1;
LABEL_3:
  if ( v7 >= 16 )
  {
    v7 = 15;
  }
  v78 = v7;
  if ( !v8 )
  {
    return (unsigned int)v7;
  }
  Priority = v3->Priority;
  StaticRescheduleContext = 0LL;
  v70.Next = 0LL;
  if ( v6 == Priority )
  {
    goto LABEL_84;
  }
  v73[0] = 0LL;
  v74 = 0LL;
  if ( v4 )
  {
    CurrentPrcb = v4;
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
  }
  v69 = CurrentPrcb;
  v72[1] = CurrentPrcb;
  v13 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
  CoreControlBlock = CurrentPrcb->CoreControlBlock;
  v15 = v13 | 1;
  v73[1] = 0LL;
  v73[0] = v15;
  KiAcquireMultiplePrcbLocks((__int64)CoreControlBlock->Prcbs, CoreControlBlock->ProcessorCount);
  v17 = 0;
  v18 = 0;
  v71 = KeGetCurrentPrcb();
  v19 = v6;
  v77 = 0;
  if ( v69->NextThread )
  {
    v20 = v69;
    KiUpdateThreadPriority(v69, v16, (__int64)a2, v19, 0);
    goto LABEL_45;
  }
  v31 = a2->Priority;
  KiUpdateThreadPriority(v69, v16, (__int64)a2, v6, 1);
  if ( v6 >= v31 )
  {
    if ( v6 > v31 && a2->WaitBlockFill6[68] == 2 )
    {
      v77 = v6;
    }
  }
  else
  {
    if ( a2->WaitBlockFill6[68] != 2 )
    {
      v66 = v6 + 1;
      v20 = v69;
      if ( (v69->ReadySummary | v69->SharedReadyQueue->ReadySummary) >> v66 )
      {
        a2->WaitRegister.Flags |= 0x10u;
      }
      goto LABEL_44;
    }
    v18 = 1;
  }
  v20 = v69;
LABEL_44:
  v2 = 0;
LABEL_45:
  v32 = KiProcessorBlock[a2->IdealProcessor];
  LODWORD(v33) = 0;
  v34 = *(_QWORD *)(v32 + 36608);
  if ( v34 )
  {
    v35 = *(unsigned __int8 *)(v32 + 208);
    Affinity = a2->Affinity;
    if ( (unsigned __int16)v35 >= Affinity->Count )
    {
      v37 = 0LL;
    }
    else
    {
      v37 = Affinity->Bitmap[v35];
    }
    v33 = (v37 & v34) == v34;
  }
  if ( v33 != ((*((_DWORD *)&a2->0 + 1) >> 13) & 1) )
  {
    _InterlockedXor((volatile signed __int32 *)&a2->116 + 1, 0x2000u);
  }
  v38 = v18 == 0;
  v39 = v71;
  if ( !v38 )
  {
    StaticRescheduleContext = v71->StaticRescheduleContext;
    KiStartRescheduleContext(StaticRescheduleContext, v73, 0LL);
    v40 = 0LL;
    for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
    {
      if ( StaticRescheduleContext->ProcessorEntries[i].Prcb == v20 )
      {
        v40 = (__int64)&StaticRescheduleContext->ProcessorEntries[i];
        break;
      }
    }
    *(_BYTE *)(v40 + 34) |= 2u;
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v70);
    v42 = 0LL;
    for ( j = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
          (unsigned int)v42 < StaticRescheduleContext->ProcessorCount;
          v42 = (unsigned int)(v42 + 1) )
    {
      v17 |= KiCommitRescheduleContextEntry(
               (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                     + 32 * v42
                                                     + 8 * (unsigned int)v42),
               v39,
               j,
               &v70);
    }
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      v44 = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
      if ( ++v44->ScanStartIndex >= v44->ProcessorCount )
      {
        v44->ScanStartIndex = 0;
      }
    }
    v20 = v69;
    v2 = 0;
  }
  v72[0] = (unsigned __int64)v20 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v15 & 1) == 0 )
  {
    v46 = v72;
    do
    {
LABEL_64:
      v5 = (unsigned int)(v5 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v46[v5] + 48LL), 0LL);
    }
    while ( (_DWORD)v5 );
    goto LABEL_65;
  }
  v45 = *(_BYTE **)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
  LODWORD(v5) = (unsigned __int8)*v45;
  v46 = v45 + 8;
  if ( *v45 )
  {
    goto LABEL_64;
  }
LABEL_65:
  v73[0] = 0LL;
  if ( !v17 )
  {
    goto LABEL_81;
  }
  v47 = 0;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_80;
  }
  do
  {
    v48 = StaticRescheduleContext->ProcessorEntries[v47].___u6[0];
    Prcb = StaticRescheduleContext->ProcessorEntries[v47].Prcb;
    if ( (v48 & 0x10) != 0 )
    {
      TargetType = v39->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
LABEL_71:
        v39->DeferredDispatchInterrupts.TargetType = 1;
        v39->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
        goto LABEL_72;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = v39->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == Prcb->Number )
        {
          goto LABEL_72;
        }
        v39->DeferredDispatchInterrupts.TargetType = 2;
        v53 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
        v54 = v53 >> 6;
        if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v54 )
        {
          goto LABEL_96;
        }
        if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v54 )
        {
          v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v54 + 1;
LABEL_96:
          v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v54] = v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v54] | (1LL << (v53 & 0x3F));
        }
      }
      Group = Prcb->Group;
      GroupSetMember = Prcb->GroupSetMember;
      if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
      {
LABEL_105:
        v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
        goto LABEL_72;
      }
LABEL_98:
      if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)Group )
      {
        goto LABEL_72;
      }
      v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
      goto LABEL_105;
    }
    if ( (v48 & 8) != 0 && Prcb->IdleHalt )
    {
      v50 = v39->DeferredDispatchInterrupts.TargetType;
      if ( !v50 )
      {
        goto LABEL_71;
      }
      if ( v50 == 1 )
      {
        v57 = v39->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v57 == Prcb->Number )
        {
          goto LABEL_72;
        }
        v39->DeferredDispatchInterrupts.TargetType = 2;
        v58 = *((_DWORD *)KiGlobalState + v57);
        v59 = v58 >> 6;
        if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v59 )
        {
          goto LABEL_103;
        }
        if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v59 )
        {
          v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v59 + 1;
LABEL_103:
          v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v59] = v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v59] | (1LL << (v58 & 0x3F));
        }
      }
      Group = Prcb->Group;
      GroupSetMember = Prcb->GroupSetMember;
      if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
      {
        goto LABEL_105;
      }
      goto LABEL_98;
    }
LABEL_72:
    if ( (StaticRescheduleContext->ProcessorEntries[v47].___u6[0] & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v47].NewThread, Prcb, 0LL);
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v47].___u6[0] & 4) != 0 )
    {
      if ( Prcb->SchedulerAssist )
      {
        if ( v39->SchedulerAssist )
        {
          if ( v39 != Prcb )
          {
            v60 = *(_DWORD *)Prcb->SchedulerAssist;
            if ( (v60 & 0x100000) != 0
              || (v60 & 0x40000) != 0
              && (unsigned __int8)v60 < StaticRescheduleContext->ProcessorEntries[v47].KickPriority )
            {
              v38 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = v39->SchedulerAssist;
              SchedulerAssist[3] = 2;
              Number = Prcb->Number;
              if ( v38 )
              {
                v39 = v71;
                LODWORD(Number) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
              }
              SchedulerAssist[2] = Number;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
              }
              __writemsr(0x400000C2u, (unsigned int)Number);
            }
          }
        }
      }
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v47].___u6[0] & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v47].NewThread->KeReferenceCount);
    }
    ++v47;
  }
  while ( v47 < StaticRescheduleContext->ProcessorCount );
  v2 = 0;
LABEL_80:
  KiFlushSoftwareInterruptBatch(&v39->DeferredDispatchInterrupts);
  v20 = v69;
LABEL_81:
  if ( v77 > 0 )
  {
    if ( v20->SchedulerAssist )
    {
      if ( v39->SchedulerAssist )
      {
        if ( v39 != v20 )
        {
          v63 = *(_DWORD *)v20->SchedulerAssist;
          if ( (v63 & 0x100000) != 0 || (v63 & 0x40000) != 0 && (unsigned __int8)v63 < v77 )
          {
            v38 = HvlpVirtualProcessorsIdentityMapped == 0;
            v64 = v39->SchedulerAssist;
            v64[3] = 2;
            v65 = v20->Number;
            if ( v38 )
            {
              LODWORD(v65) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v65] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v65] << 6);
            }
            v64[2] = v65;
            if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
            {
              EtwTraceXSchedulerPriorityKickSend(v20->Number, 2);
            }
            __writemsr(0x400000C2u, (unsigned int)v65);
          }
        }
      }
    }
  }
  v4 = a1;
  v7 = v78;
  v3 = a2;
  StaticRescheduleContext = (struct _KI_RESCHEDULE_CONTEXT *)v70.Next;
LABEL_84:
  v3->ThreadLock = 0LL;
  if ( StaticRescheduleContext )
  {
    v70.Next = *(struct _SINGLE_LIST_ENTRY **)&StaticRescheduleContext->ProcessorCount;
    do
    {
      KiDeferredReadySingleThread(
        v4,
        (struct _SINGLE_LIST_ENTRY *)&StaticRescheduleContext[-1].ProcessorEntries[0].SharedReadyQueue,
        &v70,
        0LL);
      StaticRescheduleContext = (struct _KI_RESCHEDULE_CONTEXT *)v70.Next;
      ++v2;
      if ( v70.Next )
      {
        v70.Next = v70.Next->Next;
      }
      if ( (v2 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&v4->DeferredDispatchInterrupts);
      }
    }
    while ( StaticRescheduleContext );
    KiFlushSoftwareInterruptBatch(&v4->DeferredDispatchInterrupts);
  }
  return (unsigned int)v7;
}
