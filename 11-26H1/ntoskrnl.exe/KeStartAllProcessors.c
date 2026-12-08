/*
 * XREFs of KeStartAllProcessors
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwDeleteProcessor
 *     EtwInitializeProcessor
 *     ExAllocatePool2
 *     ExCreatePoolTagTable
 *     ExDeletePoolTagTable
 *     HalStartNextProcessor
 *     HvlDeleteProcessor
 *     HvlInitializeProcessor
 *     HvlStartBootLogicalProcessors
 *     KeBugCheck
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeInitializeTimerTable
 *     KeQueryActiveProcessorCountEx
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAllocateProcessorLookupStructures
 *     KiAllocateProcessorSchedulerStructures
 *     KiAllocateProcessorStateInitializationParameters
 *     KiCompleteBootProcessorContextInitialization
 *     KiComputeEstimatedMaximumProcessors
 *     KiComputeProcessorDataSize
 *     KiConfigureAllSchedulingInformation
 *     KiConfigureProcessorBlock
 *     KiCreateCpuSetForProcessor
 *     KiFreeProcessorSchedulerStructures
 *     KiFreeProcessorStateInitializationParameters
 *     KiInitializePrcbContext
 *     KiInitializeProcessorState
 *     KiInitializeThreadCycleTable
 *     KiQueryProcessorNode
 *     KiRcuProcessorInitialize
 *     KiUnshadowProcessorAllocation
 *     KiUpdateProcessorCount
 *     memmove
 *     memset_0
 *     MmAllocateIndependentPagesEx
 *     MmDeleteProcessor
 *     MmInitializeProcessor
 *     PoInitHeteroDetection
 *     VmInitializeProcessor
 */

__int64 KeStartAllProcessors()
{
  KPCR *Pcr; // rax
  void *Base; // rbx
  unsigned int v2; // eax
  PVOID Pool2; // rax
  unsigned int Value; // esi
  int v5; // r15d
  unsigned int v6; // ebx
  char *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // r13d
  int v10; // ebx
  unsigned __int64 v11; // r12
  unsigned int v12; // r14d
  unsigned int v13; // edi
  __int64 IndependentPages; // rax
  __int64 v15; // rax
  struct _KPRCB *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int started; // eax
  SIZE_T v21; // rdx
  MEMORY_CACHING_TYPE v22; // r8d
  __int64 GroupIndex; // r8
  unsigned int Group; // edx
  int v25; // ebx
  struct _KPRCB *CurrentPrcb; // rax
  char v27; // dl
  __int64 v28; // rcx
  __int64 j; // rbx
  int v30; // eax
  __int64 v31; // rcx
  int v33; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v35; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h]
  _BYTE v38[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h]
  int v40; // [rsp+60h] [rbp-A0h]
  int v41; // [rsp+64h] [rbp-9Ch]
  unsigned int v42; // [rsp+68h] [rbp-98h]
  int v43; // [rsp+6Ch] [rbp-94h]
  unsigned int v44; // [rsp+74h] [rbp-8Ch]
  int v45; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter1[212]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v47; // [rsp+7F0h] [rbp+6F0h] BYREF
  ULONG_PTR v48; // [rsp+7F8h] [rbp+6F8h] BYREF
  __int64 i; // [rsp+800h] [rbp+700h] BYREF
  _KSCHEDULING_GROUP_POLICY v50; // [rsp+808h] [rbp+708h] BYREF

  v33 = 0;
  v35 = 0;
  v50.Value = 0;
  v47 = 0;
  LODWORD(v48) = 0;
  memset_0(BugCheckParameter1, 0, 0x660uLL);
  v34 = 0;
  LODWORD(i) = 0;
  if ( (int)KiCompleteBootProcessorContextInitialization() < 0 )
  {
    goto LABEL_58;
  }
  Pcr = KeGetPcr();
  Base = Pcr->Prcb.ProcessorState.SpecialRegisters.Idtr.Base;
  v2 = KiFredEnabled ? 4096 : Pcr->Prcb.ProcessorState.SpecialRegisters.Idtr.Limit + 1;
  LODWORD(KiBootProcessorIdtSize) = v2;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2, '  eK');
  KiBootProcessorIdt = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_58;
  }
  memmove(Pool2, Base, (unsigned int)KiBootProcessorIdtSize);
  if ( (unsigned int)KeRegisteredProcessors > 0x800 )
  {
    KeRegisteredProcessors = 2048;
  }
  KiBarrierWait = 1;
  memset_0(BugCheckParameter1, 0, 0x660uLL);
  KiComputeEstimatedMaximumProcessors(&v35, (unsigned int *)&v33, &v50);
  Value = v50.Value;
  if ( (int)KiAllocateProcessorLookupStructures(v50.Value) < 0 )
  {
    goto LABEL_58;
  }
  v5 = v33;
  KeMaximumProcessors = Value;
  v6 = KiMaximumGroups == 1 ? v33 : (unsigned __int16)KiMaximumGroups << 6;
  v7 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * v6, '  eK');
  if ( !v7 )
  {
    goto LABEL_58;
  }
  KiCpuSetAffinities = v7;
  KiCpuSetAffinitiesShadow = &v7[8 * v6];
  LODWORD(KiCpuSetAffinitySize) = 8 * v6;
  KiCpuSetData = (__int64)&v7[16 * v6];
  KiCreateCpuSetForProcessor(KiProcessorBlock[0]);
  v8 = KiComputeProcessorDataSize(v5, &v34, &i);
  v9 = v34;
  v10 = i;
  v36 = v34;
  v37 = (unsigned int)i;
  v11 = v8;
  if ( (int)HvlStartBootLogicalProcessors() < 0 )
  {
    goto LABEL_58;
  }
  v12 = 0;
  v13 = 0;
  while ( v12 < 0x7FF && (unsigned int)KeNumberProcessors_0 < v35 )
  {
    v47 = -1;
    ++v12;
    LODWORD(v48) = -1;
    if ( !(unsigned int)KiQueryProcessorNode(v12, (int *)&v48, &v47) )
    {
      ++v13;
      memset_0(v38, 0, 0xE8uLL);
      if ( !ExCreatePoolTagTable(v13, v47) )
      {
        goto LABEL_58;
      }
      IndependentPages = MmAllocateIndependentPagesEx(v11, v47, (__int64)&v36, 2u);
      if ( !IndependentPages )
      {
        goto LABEL_58;
      }
      v41 = v47;
      v39 = IndependentPages;
      v40 = v11;
      v42 = v13;
      v43 = v5;
      v44 = v9;
      v45 = v10;
      if ( (int)KiAllocateProcessorStateInitializationParameters((__int64)v38, v47) < 0 )
      {
        goto LABEL_58;
      }
      v15 = KiInitializeProcessorState(BugCheckParameter1, (_QWORD *)KeLoaderBlock_0, (__int64)v38);
      v16 = (struct _KPRCB *)v15;
      if ( !v15 )
      {
        goto LABEL_58;
      }
      KiRcuProcessorInitialize(v15, 1);
      if ( (unsigned int)HvlInitializeProcessor((__int64)v16, v13, v48)
        || !(unsigned int)MmInitializeProcessor(v16)
        || (int)KiInitializePrcbContext(v16, v47) < 0
        || (int)KeInitializeTimerTable(v16) < 0
        || (int)EtwInitializeProcessor(v16) < 0
        || (int)KiAllocateProcessorSchedulerStructures(v16, v17, v18, v19) < 0
        || (int)VmInitializeProcessor(v16) < 0 )
      {
        goto LABEL_58;
      }
      started = HalStartNextProcessor(BugCheckParameter1, v13, v48);
      if ( started == 3 )
      {
        KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v13, (unsigned int)v48);
      }
      if ( started != 4 )
      {
        KiRcuProcessorInitialize((__int64)v16, 0);
        KiFreeProcessorSchedulerStructures(v16);
        HvlDeleteProcessor(v16, v21, v22);
        MmDeleteProcessor((__int64)v16);
        EtwDeleteProcessor((__int64)v16);
        ExDeletePoolTagTable(v13);
        KiUnshadowProcessorAllocation((__int64)v16, (__int64)BugCheckParameter1, (__int64)v38);
        GroupIndex = v16->GroupIndex;
        Group = v16->Group;
        *((_DWORD *)KiGlobalState + v16->Number) = 0;
        *((_DWORD *)qword_140F27D28 + 64 * (unsigned __int64)Group + GroupIndex) = 0;
        v16->SchedulerSubNode = 0LL;
        KiFreeProcessorStateInitializationParameters((__int64)v38);
        break;
      }
      v50.Value = 0;
      while ( *(_QWORD *)(KeLoaderBlock_0 + 136) )
      {
        KeYieldProcessorEx(&v50);
      }
      KiConfigureProcessorBlock(v16);
      KiUpdateProcessorCount(v13, v16->Group);
      v10 = i;
    }
  }
  if ( KeNumberNodes == 1 )
  {
    v25 = 0;
    v37 = 0LL;
    v36 = KeNodeBlock[0];
    for ( i = 0LL;
          !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((unsigned int *)&v36, &i);
          v25 += __popcnt(*(_QWORD *)(i + 128)) )
    {
      ;
    }
    if ( v25 != (_DWORD)KeNumberProcessors_0 )
    {
LABEL_58:
      KeBugCheckEx(0x32u, 0LL, 0LL, 0x14uLL, 0LL);
    }
  }
  if ( KeMaxprocSpecified )
  {
    KeMaximumProcessors = 2048;
  }
  else if ( KeDynamicPartitioningSupported )
  {
    KeMaximumProcessors = Value;
    CurrentPrcb = KeGetCurrentPrcb();
    if ( Value > KeRegisteredProcessors * CurrentPrcb->CoresPerPhysicalProcessor * CurrentPrcb->LogicalProcessorsPerCore )
    {
      KeMaximumProcessors = KeRegisteredProcessors
                          * CurrentPrcb->CoresPerPhysicalProcessor
                          * CurrentPrcb->LogicalProcessorsPerCore;
    }
  }
  else
  {
    KeMaximumProcessors = KeNumberProcessors_0;
  }
  if ( !KeDynamicPartitioningSupported )
  {
    KiMaximumGroups = KiActiveGroups;
  }
  if ( !PoInitHeteroDetection() )
  {
    KeBugCheck(0xA0u);
  }
  for ( j = 0LL; (unsigned int)j < (unsigned int)KeNumberProcessors_0; j = (unsigned int)(j + 1) )
  {
    v30 = KiInitializeThreadCycleTable(KiProcessorBlock[j]);
    if ( v30 < 0 )
    {
      KeBugCheckEx(0x32u, v30, 0xCuLL, 0LL, 0LL);
    }
  }
  KiConfigureAllSchedulingInformation(v28, v27);
  LOBYTE(v31) = 1;
  guard_dispatch_icall_no_overrides(v31, 0LL);
  KiBootProcessorsStarted = 1;
  KiBootProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KiBarrierWait = 0;
  return KeWakeAddressAll((unsigned __int64)&KiBarrierWait);
}
