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

__int64 __fastcall KiRemoveBoostThread(struct _KPRCB *a1, __int64 a2)
{
  char v2; // r15
  __int64 v3; // r14
  struct _KPRCB *v4; // r13
  __int64 v5; // rdi
  int v6; // esi
  int v7; // r12d
  int v8; // eax
  int v10; // eax
  unsigned __int8 *p_ProcessorCount; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int64 v13; // r14
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  __int64 v15; // r14
  int v16; // edx
  char v17; // r13
  char v18; // r12
  int v19; // r9d
  struct _KPRCB *v20; // rsi
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // r8d
  __int16 v24; // ax
  int IsEnabledNoReportingNoInline; // eax
  int v26; // ecx
  unsigned int v27; // r8d
  char v28; // al
  int v29; // edx
  signed int v30; // eax
  int v31; // r15d
  __int64 v32; // r8
  BOOL v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rax
  _WORD *v36; // rcx
  __int64 v37; // r8
  bool v38; // zf
  struct _KPRCB *v39; // r12
  __int64 v40; // r9
  unsigned int i; // edx
  __int64 v42; // rsi
  int j; // r15d
  _BYTE *v44; // rcx
  _BYTE *v45; // rax
  _QWORD *v46; // rdx
  unsigned int v47; // esi
  unsigned __int8 v48; // al
  __int64 v49; // r14
  unsigned __int8 v50; // al
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v54; // r8d
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rdx
  unsigned int v58; // eax
  unsigned int v59; // r8d
  __int64 v60; // rcx
  int v61; // edx
  _DWORD *SchedulerAssist; // rcx
  __int64 v63; // r15
  int v64; // ecx
  _DWORD *v65; // rcx
  __int64 Number; // rbx
  char v67; // cl
  unsigned int v68; // r8d
  int v69; // edx
  struct _KPRCB *v70; // [rsp+30h] [rbp-39h]
  struct _SINGLE_LIST_ENTRY v71; // [rsp+38h] [rbp-31h] BYREF
  struct _KPRCB *v72; // [rsp+40h] [rbp-29h]
  _QWORD v73[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v74[2]; // [rsp+58h] [rbp-11h] BYREF
  __int128 v75; // [rsp+68h] [rbp-1h]
  int v78; // [rsp+E0h] [rbp+77h]
  int v79; // [rsp+E8h] [rbp+7Fh]

  v2 = 0;
  v3 = a2;
  v4 = a1;
  LODWORD(v5) = 1;
  if ( !*(_WORD *)(a2 + 518) )
  {
    v6 = 0;
    v7 = *(char *)(a2 + 195) + 1;
    v8 = 0;
    goto LABEL_3;
  }
  v21 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 64), 0LL) )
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
    while ( *(_QWORD *)(v3 + 64) );
  }
  if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
  {
    v22 = KiComputeThreadPriorityStacking((struct _KTHREAD *)v3, 1, 0);
  }
  else
  {
    v22 = KiComputeThreadPriorityNonStacking((struct _KTHREAD *)v3, 1);
  }
  v23 = v22;
  v24 = *(_WORD *)(v3 + 518);
  v7 = v23 + 1;
  if ( (v24 & 0xFF0) != 0 )
  {
    v7 = v23;
  }
  *(_WORD *)(v3 + 518) = v24 & 0xF00F;
  IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
  v26 = *(char *)(v3 + 563);
  v6 = v26;
  if ( IsEnabledNoReportingNoInline )
  {
    if ( (char)v26 < 16 )
    {
      v28 = 0;
      v29 = v26 + (*(_WORD *)(v3 + 518) & 0xF);
      if ( v29 <= v26 )
      {
        v29 = *(char *)(v3 + 563);
      }
      if ( *(char *)(v3 + 870) > 0 )
      {
        v28 = *(_BYTE *)(v3 + 870);
      }
      v6 = v29 + v28;
      if ( v6 >= 16 )
      {
        v6 = 15;
      }
      v27 = *(unsigned __int16 *)(v3 + 518);
      if ( (unsigned __int8)(v27 >> 4) > v6 )
      {
        v6 = (unsigned __int8)(v27 >> 4);
      }
    }
    v30 = *(_DWORD *)(v3 + 856);
    if ( !v30 )
    {
      goto LABEL_33;
    }
  }
  else
  {
    if ( (char)v26 < 16 )
    {
      v69 = v26 + (*(_WORD *)(v3 + 518) & 0xF);
      if ( __OFSUB__(v69, v26) || v69 == v26 )
      {
        v69 = *(char *)(v3 + 563);
      }
      v6 = v26 + *(char *)(v3 + 870);
      if ( v6 <= v69 )
      {
        v6 = v69;
      }
      v68 = *(unsigned __int16 *)(v3 + 518);
      if ( (unsigned __int8)(v68 >> 4) > v6 )
      {
        v6 = (unsigned __int8)(v68 >> 4);
      }
      if ( v6 >= 16 && (*(_DWORD *)(v3 + 120) & 0x400000) == 0 )
      {
        v6 = 15;
      }
    }
    v30 = *(_DWORD *)(v3 + 856);
    if ( !v30 )
    {
      goto LABEL_33;
    }
  }
  _BitScanReverse((unsigned int *)&v30, v30);
  if ( v6 < v30 )
  {
    v6 = v30;
  }
LABEL_33:
  v8 = 1;
LABEL_3:
  if ( v7 >= 16 )
  {
    v7 = 15;
  }
  v79 = v7;
  if ( !v8 )
  {
    return (unsigned int)v7;
  }
  v10 = *(char *)(v3 + 195);
  p_ProcessorCount = 0LL;
  v71.Next = 0LL;
  if ( v6 == v10 )
  {
    goto LABEL_84;
  }
  v74[0] = 0LL;
  v75 = 0LL;
  if ( v4 )
  {
    CurrentPrcb = v4;
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
  }
  v70 = CurrentPrcb;
  v73[1] = CurrentPrcb;
  v13 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
  CoreControlBlock = CurrentPrcb->CoreControlBlock;
  v15 = v13 | 1;
  v74[1] = 0LL;
  v74[0] = v15;
  KiAcquireMultiplePrcbLocks((__int64)CoreControlBlock->Prcbs, CoreControlBlock->ProcessorCount);
  v17 = 0;
  v18 = 0;
  v72 = KeGetCurrentPrcb();
  v19 = v6;
  v78 = 0;
  if ( v70->NextThread )
  {
    v20 = v70;
    KiUpdateThreadPriority((_DWORD)v70, v16, a2, v19, 0);
    goto LABEL_45;
  }
  v31 = *(char *)(a2 + 195);
  KiUpdateThreadPriority((_DWORD)v70, v16, a2, v6, 1);
  if ( v6 >= v31 )
  {
    if ( v6 > v31 && *(_BYTE *)(a2 + 388) == 2 )
    {
      v78 = v6;
    }
  }
  else
  {
    if ( *(_BYTE *)(a2 + 388) != 2 )
    {
      v67 = v6 + 1;
      v20 = v70;
      if ( (v70->ReadySummary | v70->SharedReadyQueue->ReadySummary) >> v67 )
      {
        *(_BYTE *)(a2 + 112) |= 0x10u;
      }
      goto LABEL_44;
    }
    v18 = 1;
  }
  v20 = v70;
LABEL_44:
  v2 = 0;
LABEL_45:
  v32 = KiProcessorBlock[*(unsigned int *)(a2 + 588)];
  v33 = 0;
  v34 = *(_QWORD *)(v32 + 36608);
  if ( v34 )
  {
    v35 = *(unsigned __int8 *)(v32 + 208);
    v36 = *(_WORD **)(a2 + 576);
    if ( (unsigned __int16)v35 >= *v36 )
    {
      v37 = 0LL;
    }
    else
    {
      v37 = *(_QWORD *)&v36[4 * v35 + 4];
    }
    v33 = (v37 & v34) == v34;
  }
  if ( v33 != ((*(_DWORD *)(a2 + 120) >> 13) & 1) )
  {
    _InterlockedXor((volatile signed __int32 *)(a2 + 120), 0x2000u);
  }
  v38 = v18 == 0;
  v39 = v72;
  if ( !v38 )
  {
    p_ProcessorCount = &v72->StaticRescheduleContext->ProcessorCount;
    KiStartRescheduleContext((__int64)p_ProcessorCount, v74, 0LL);
    v40 = 0LL;
    for ( i = 0; i < *p_ProcessorCount; ++i )
    {
      if ( *(struct _KPRCB **)&p_ProcessorCount[40 * i + 16] == v20 )
      {
        v40 = (__int64)&p_ProcessorCount[40 * i + 16];
        break;
      }
    }
    *(_BYTE *)(v40 + 34) |= 2u;
    KiSearchForNewThreadsForRescheduleContext(p_ProcessorCount, (__int64 *)&v71);
    v42 = 0LL;
    for ( j = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
          (unsigned int)v42 < *p_ProcessorCount;
          v42 = (unsigned int)(v42 + 1) )
    {
      v17 |= KiCommitRescheduleContextEntry(
               (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&p_ProcessorCount[32 * v42 + 16 + 8 * (unsigned int)v42],
               v39,
               j,
               &v71);
    }
    if ( *((_DWORD *)p_ProcessorCount + 2) == 1 )
    {
      v44 = *(_BYTE **)(*((_QWORD *)p_ProcessorCount + 2) + 36632LL);
      if ( ++v44[1] >= *v44 )
      {
        v44[1] = 0;
      }
    }
    v20 = v70;
    v2 = 0;
  }
  v73[0] = (unsigned __int64)v20 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v15 & 1) == 0 )
  {
    v46 = v73;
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
  v74[0] = 0LL;
  if ( !v17 )
  {
    goto LABEL_81;
  }
  v47 = 0;
  if ( !*p_ProcessorCount )
  {
    goto LABEL_80;
  }
  do
  {
    v48 = p_ProcessorCount[40 * v47 + 51];
    v49 = *(_QWORD *)&p_ProcessorCount[40 * v47 + 16];
    if ( (v48 & 0x10) != 0 )
    {
      TargetType = v39->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
LABEL_71:
        v39->DeferredDispatchInterrupts.TargetType = 1;
        v39->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v49 + 36);
        goto LABEL_72;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = v39->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == *(_DWORD *)(v49 + 36) )
        {
          goto LABEL_72;
        }
        v39->DeferredDispatchInterrupts.TargetType = 2;
        v54 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
        v55 = v54 >> 6;
        if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v55 )
        {
          goto LABEL_96;
        }
        if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v55 )
        {
          v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v55 + 1;
LABEL_96:
          v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v55] = v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v55] | (1LL << (v54 & 0x3F));
        }
      }
      v56 = *(unsigned __int8 *)(v49 + 208);
      v57 = *(_QWORD *)(v49 + 200);
      if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v56 )
      {
LABEL_105:
        v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v56] |= v57;
        goto LABEL_72;
      }
LABEL_98:
      if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v56 )
      {
        goto LABEL_72;
      }
      v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v56 + 1;
      goto LABEL_105;
    }
    if ( (v48 & 8) != 0 && *(_BYTE *)(v49 + 7) )
    {
      v50 = v39->DeferredDispatchInterrupts.TargetType;
      if ( !v50 )
      {
        goto LABEL_71;
      }
      if ( v50 == 1 )
      {
        v58 = v39->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v58 == *(_DWORD *)(v49 + 36) )
        {
          goto LABEL_72;
        }
        v39->DeferredDispatchInterrupts.TargetType = 2;
        v59 = *((_DWORD *)KiGlobalState + v58);
        v60 = v59 >> 6;
        if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v60 )
        {
          goto LABEL_103;
        }
        if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v60 )
        {
          v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v60 + 1;
LABEL_103:
          v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v60] = v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v60] | (1LL << (v59 & 0x3F));
        }
      }
      v56 = *(unsigned __int8 *)(v49 + 208);
      v57 = *(_QWORD *)(v49 + 200);
      if ( v39->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v56 )
      {
        goto LABEL_105;
      }
      goto LABEL_98;
    }
LABEL_72:
    if ( (p_ProcessorCount[40 * v47 + 51] & 2) != 0 )
    {
      EtwTraceScheduleThread(*(_QWORD *)&p_ProcessorCount[40 * v47 + 40], v49, 0LL);
    }
    if ( (p_ProcessorCount[40 * v47 + 51] & 4) != 0 )
    {
      if ( *(_QWORD *)(v49 + 36728) )
      {
        if ( v39->SchedulerAssist )
        {
          if ( v39 != (struct _KPRCB *)v49 )
          {
            v61 = **(_DWORD **)(v49 + 36728);
            if ( (v61 & 0x100000) != 0
              || (v61 & 0x40000) != 0 && (unsigned __int8)v61 < (char)p_ProcessorCount[40 * v47 + 52] )
            {
              v38 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = v39->SchedulerAssist;
              SchedulerAssist[3] = 2;
              v63 = *(unsigned int *)(v49 + 36);
              if ( v38 )
              {
                v39 = v72;
                LODWORD(v63) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v63] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v63] << 6);
              }
              SchedulerAssist[2] = v63;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v49 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v63);
            }
          }
        }
      }
    }
    if ( (p_ProcessorCount[40 * v47 + 51] & 1) != 0 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)&p_ProcessorCount[40 * v47 + 40] + 868LL));
    }
    ++v47;
  }
  while ( v47 < *p_ProcessorCount );
  v2 = 0;
LABEL_80:
  KiFlushSoftwareInterruptBatch((char *)&v39->DeferredDispatchInterrupts);
  v20 = v70;
LABEL_81:
  if ( v78 > 0 )
  {
    if ( v20->SchedulerAssist )
    {
      if ( v39->SchedulerAssist )
      {
        if ( v39 != v20 )
        {
          v64 = *(_DWORD *)v20->SchedulerAssist;
          if ( (v64 & 0x100000) != 0 || (v64 & 0x40000) != 0 && (unsigned __int8)v64 < v78 )
          {
            v38 = HvlpVirtualProcessorsIdentityMapped == 0;
            v65 = v39->SchedulerAssist;
            v65[3] = 2;
            Number = v20->Number;
            if ( v38 )
            {
              LODWORD(Number) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
            }
            v65[2] = Number;
            if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
            {
              EtwTraceXSchedulerPriorityKickSend(v20->Number, 2);
            }
            __writemsr(0x400000C2u, (unsigned int)Number);
          }
        }
      }
    }
  }
  v4 = a1;
  v7 = v79;
  v3 = a2;
  p_ProcessorCount = (unsigned __int8 *)v71.Next;
LABEL_84:
  *(_QWORD *)(v3 + 64) = 0LL;
  if ( p_ProcessorCount )
  {
    v71.Next = *(struct _SINGLE_LIST_ENTRY **)p_ProcessorCount;
    do
    {
      KiDeferredReadySingleThread(v4);
      Next = v71.Next;
      ++v2;
      if ( v71.Next )
      {
        v71.Next = v71.Next->Next;
      }
      if ( (v2 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&v4->DeferredDispatchInterrupts);
      }
    }
    while ( Next );
    KiFlushSoftwareInterruptBatch((char *)&v4->DeferredDispatchInterrupts);
  }
  return (unsigned int)v7;
}
