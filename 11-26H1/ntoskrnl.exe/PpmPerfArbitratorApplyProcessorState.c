/*
 * XREFs of PpmPerfArbitratorApplyProcessorState
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KiCheckForPendingQosUpdate
 *     PoSetProcessorQos
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

char __fastcall PpmPerfArbitratorApplyProcessorState(struct _KPRCB *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  _PROC_PERF_CONSTRAINT *Constraint; // rcx
  unsigned __int8 v7; // r9
  _PROC_PERF_DOMAIN *Domain; // rbx
  _KHETERO_CPU_QOS RequestedQosClass; // esi
  volatile unsigned int SelectionGeneration; // edx
  int QosEquivalencyMask; // eax
  char v12; // r15
  char *v13; // r8
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // ax
  volatile signed __int32 *SchedulerSubNode; // r8
  unsigned __int64 GroupIndex; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 SmtSet; // rdx
  unsigned __int64 SingleCoreSet; // r9
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rbx
  _KQOS_GROUPING_SETS v28; // rt0
  unsigned __int8 v29; // tt
  bool v30; // zf
  const EVENT_DESCRIPTOR *v31; // r11
  __int64 *p_Keyword; // r8
  unsigned __int8 *p_Level; // rax
  unsigned __int64 CoreProcessorSet; // r8
  __int64 v36; // rcx
  unsigned __int8 v37; // dl
  __int64 v38; // r9
  _PROC_PERF_CONSTRAINT *v39; // rcx
  unsigned int ProcessorId; // ecx
  unsigned int v41; // [rsp+40h] [rbp-C0h] BYREF
  int SelectedState; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int SelectedFrequency; // [rsp+48h] [rbp-B8h] BYREF
  int Autonomous; // [rsp+4Ch] [rbp-B4h] BYREF
  int v45; // [rsp+50h] [rbp-B0h] BYREF
  _KHETERO_CPU_QOS ResolvedQosClass; // [rsp+58h] [rbp-A8h] BYREF
  _KQOS_GROUPING_SETS PpmQosGroupingSets; // [rsp+60h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *p_SelectedFrequency; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  unsigned int *v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  unsigned int *p_SelectedPercent; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  unsigned int *p_TolerancePercent; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  unsigned int *p_MinPercent; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+C8h] [rbp-38h]
  unsigned int *p_MaxPercent; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  unsigned int *p_EppPercent; // [rsp+E0h] [rbp-20h]
  __int64 v62; // [rsp+E8h] [rbp-18h]
  unsigned int *p_AutonomousActivityWindow; // [rsp+F0h] [rbp-10h]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  int *p_Autonomous; // [rsp+100h] [rbp+0h]
  __int64 v66; // [rsp+108h] [rbp+8h]
  int *v67; // [rsp+110h] [rbp+10h]
  __int64 v68; // [rsp+118h] [rbp+18h]
  _KHETERO_CPU_QOS *p_ResolvedQosClass; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]
  unsigned __int64 *p_SelectedResourcePriority; // [rsp+130h] [rbp+30h]
  __int64 v72; // [rsp+138h] [rbp+38h]
  unsigned int *p_ResourcePriorityPercent; // [rsp+140h] [rbp+40h]
  __int64 v74; // [rsp+148h] [rbp+48h]

  Constraint = a1->PowerState.CheckContext.Constraint;
  v7 = a3;
  Domain = a1->PowerState.CheckContext.Domain;
  if ( PpmPerfQosEnabled )
  {
    RequestedQosClass = a1->PowerState.RequestedQosClass;
  }
  else
  {
    RequestedQosClass = KHeteroCpuQosDefault;
  }
  SelectionGeneration = Domain->SelectionGeneration;
  if ( RequestedQosClass == a1->PowerState.ResolvedQosClass )
  {
    v12 = 0;
    if ( Constraint->DomainSelectionGeneration == SelectionGeneration )
    {
      goto LABEL_9;
    }
    if ( RequestedQosClass )
    {
      if ( Domain->AffinitizeControl && a1 != KeGetCurrentPrcb() )
      {
        return 0;
      }
      a2 = 1;
    }
    Constraint->DomainSelectionGeneration = SelectionGeneration;
    goto LABEL_14;
  }
  if ( !Domain->AffinitizeControl || a1 == KeGetCurrentPrcb() )
  {
    QosEquivalencyMask = a1->PowerState.QosEquivalencyMask;
    if ( !_bittest(&QosEquivalencyMask, RequestedQosClass)
      || Constraint->DomainSelectionGeneration != SelectionGeneration )
    {
      v7 = 1;
      Constraint->DomainSelectionGeneration = SelectionGeneration;
      a2 = 1;
    }
    a1->PowerState.ResolvedQosClass = RequestedQosClass;
    v12 = 1;
LABEL_9:
    if ( !v7 )
    {
LABEL_48:
      if ( !v12 )
      {
        return 1;
      }
LABEL_49:
      v30 = a1->PowerState.CheckContext.NtProcessor == 0;
      ResolvedQosClass = a1->PowerState.ResolvedQosClass;
      v45 = a2;
      Autonomous = 0;
      SelectedFrequency = 0;
      SelectedState = 0;
      v41 = 0;
      if ( v30 )
      {
        v31 = (const EVENT_DESCRIPTOR *)&PPM_ETW_PROCESSOR_PERF_STATE_CHANGE_HV;
        p_Keyword = &qword_140014508;
        ProcessorId = a1->PowerState.CheckContext.Constraint->ProcessorId;
        v51 = &v41;
        p_Level = (unsigned __int8 *)&dword_140014504;
        v41 = ProcessorId;
        v52 = 4LL;
      }
      else
      {
        v31 = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE;
        LOWORD(v41) = a1->Group;
        p_Keyword = (__int64 *)&PPM_ETW_PROCESSOR_PERF_STATE_CHANGE.Keyword;
        BYTE2(v41) = a1->GroupIndex;
        v51 = &v41;
        p_Level = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE.Level;
        v52 = 3LL;
      }
      if ( PpmEtwRegistered && PpmEtwHandle )
      {
        if ( (v36 = *(_QWORD *)(PpmEtwHandle + 32), *(_DWORD *)(v36 + 96))
          && ((v37 = *(_BYTE *)(v36 + 100), *p_Level <= v37) || !v37)
          && ((v38 = *p_Keyword, (*(_DWORD *)(v36 + 104) & 0x40) != 0) && !v38
           || (v38 & *(_QWORD *)(v36 + 112)) != 0 && (v38 & *(_QWORD *)(v36 + 120)) == *(_QWORD *)(v36 + 120))
          || *(_WORD *)(PpmEtwHandle + 102)
          && EtwpLevelKeywordEnabled(*(_QWORD *)(PpmEtwHandle + 40) + 96LL, *p_Level, *p_Keyword) )
        {
          v39 = a1->PowerState.CheckContext.Constraint;
          SelectedState = v39->Selection.SelectedState;
          SelectedFrequency = v39->Selection.SelectedFrequency;
          UserData.Ptr = (ULONGLONG)&SelectedState;
          p_SelectedFrequency = &SelectedFrequency;
          p_SelectedPercent = &v39->Selection.SelectedPercent;
          p_TolerancePercent = &v39->Selection.TolerancePercent;
          p_MinPercent = &v39->Selection.MinPercent;
          p_MaxPercent = &v39->Selection.MaxPercent;
          p_EppPercent = &v39->Selection.EppPercent;
          p_AutonomousActivityWindow = &v39->Selection.AutonomousActivityWindow;
          *(_QWORD *)&UserData.Size = 4LL;
          v50 = 4LL;
          v54 = 4LL;
          v56 = 4LL;
          v58 = 4LL;
          v60 = 4LL;
          v62 = 4LL;
          v64 = 4LL;
          Autonomous = v39->Selection.Autonomous;
          p_Autonomous = &Autonomous;
          v67 = &v45;
          p_ResolvedQosClass = &ResolvedQosClass;
          v66 = 4LL;
          p_ResourcePriorityPercent = &v39->Selection.ResourcePriorityPercent;
          v68 = 4LL;
          v70 = 4LL;
          p_SelectedResourcePriority = &v39->Selection.SelectedResourcePriority;
          v72 = 8LL;
          v74 = 4LL;
          EtwWriteEx(PpmEtwHandle, v31, 0LL, 0, 0LL, 0LL, 0xEu, &UserData);
        }
      }
      return 1;
    }
LABEL_14:
    if ( a3 )
    {
      Constraint->DomainSelectionGeneration = 0;
    }
    Constraint->PreviousPercent = Constraint->Selection.SelectedPercent;
    Constraint->PreviousFrequency = Constraint->Selection.SelectedFrequency;
    v13 = (char *)Domain + 80 * RequestedQosClass;
    if ( v13[944] )
    {
      Constraint->CurrentFrequencyPercent = -1;
    }
    else
    {
      Constraint->CurrentFrequencyPercent = Domain->QosSelection[RequestedQosClass].SelectedPercent;
    }
    *(_OWORD *)&Constraint->Selection.SelectedState = *(_OWORD *)(v13 + 872);
    *(_OWORD *)&Constraint->Selection.SelectedPercent = *(_OWORD *)(v13 + 888);
    *(_OWORD *)&Constraint->Selection.TolerancePercent = *(_OWORD *)(v13 + 904);
    *(_OWORD *)&Constraint->Selection.TranslatedDesired = *(_OWORD *)(v13 + 920);
    *(_OWORD *)&Constraint->Selection.TranslatedEpp = *(_OWORD *)(v13 + 936);
    guard_dispatch_icall_no_overrides(Constraint->PerfContext, &Constraint->Selection, a2, a3);
    if ( PopHeteroSystem )
    {
      v14 = Domain->QosEquivalencyMasks[RequestedQosClass];
      v15 = a1->PowerState.QosEquivalencyMask;
      if ( v14 != v15 )
      {
        a1->PowerState.QosEquivalencyMask = v14;
        SchedulerSubNode = (volatile signed __int32 *)a1->SchedulerSubNode;
        if ( (v14 & 1) != (v15 & 1) )
        {
          GroupIndex = a1->GroupIndex;
          if ( (v14 & 1) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 64, GroupIndex);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 64, GroupIndex);
          }
        }
        if ( ((v14 & 2) != 0) != ((v15 & 2) != 0) )
        {
          v18 = a1->GroupIndex;
          if ( (v14 & 2) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 66, v18);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 66, v18);
          }
        }
        if ( ((v14 & 4) != 0) != ((v15 & 4) != 0) )
        {
          v19 = a1->GroupIndex;
          if ( (v14 & 4) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 68, v19);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 68, v19);
          }
        }
        if ( ((v14 & 8) != 0) != ((v15 & 8) != 0) )
        {
          v20 = a1->GroupIndex;
          if ( (v14 & 8) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 70, v20);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 70, v20);
          }
        }
        if ( ((v14 & 0x10) != 0) != ((v15 & 0x10) != 0) )
        {
          v21 = a1->GroupIndex;
          if ( (v14 & 0x10) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 72, v21);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 72, v21);
          }
        }
        if ( ((v14 & 0x20) != 0) != ((v15 & 0x20) != 0) )
        {
          v22 = a1->GroupIndex;
          if ( (v14 & 0x20) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 74, v22);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 74, v22);
          }
        }
        if ( ((v14 & 0x40) != 0) != ((v15 & 0x40) != 0) )
        {
          v23 = a1->GroupIndex;
          if ( (v14 & 0x40) != 0 )
          {
            _interlockedbittestandset64(SchedulerSubNode + 76, v23);
          }
          else
          {
            _interlockedbittestandreset64(SchedulerSubNode + 76, v23);
          }
        }
      }
    }
    PpmQosGroupingSets = a1->SchedulerSubNode->PpmQosGroupingSets;
    SmtSet = PpmQosGroupingSets.SmtSet;
    SingleCoreSet = PpmQosGroupingSets.SingleCoreSet;
    do
    {
      v26 = SmtSet;
      if ( (unsigned int)(RequestedQosClass - 5) <= 1
        || RequestedQosClass == KHeteroCpuQosLow
        || RequestedQosClass == KHeteroCpuQosMedium && !KiDisableMediumQosGrouping )
      {
        CoreProcessorSet = a1->CoreProcessorSet;
        v27 = a1->GroupSetMember | SingleCoreSet;
        if ( (v27 & CoreProcessorSet) == CoreProcessorSet )
        {
          v26 = CoreProcessorSet | SmtSet;
        }
      }
      else
      {
        v27 = ~a1->GroupSetMember & SingleCoreSet;
        v26 = ~a1->CoreProcessorSet & SmtSet;
      }
      v28.SingleCoreSet = SingleCoreSet;
      v28.SmtSet = SmtSet;
      v29 = _InterlockedCompareExchange128(
              (volatile signed __int64 *)&a1->SchedulerSubNode->PpmQosGroupingSets,
              v26,
              v27,
              (signed __int64 *)&v28);
      SmtSet = v28.SmtSet;
      SingleCoreSet = v28.SingleCoreSet;
      PpmQosGroupingSets = v28;
    }
    while ( !v29 );
    if ( !a3 )
    {
      goto LABEL_49;
    }
    goto LABEL_48;
  }
  return 0;
}
