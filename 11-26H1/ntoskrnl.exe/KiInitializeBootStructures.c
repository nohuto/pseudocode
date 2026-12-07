/*
 * XREFs of KiInitializeBootStructures
 * Callers:
 *     KiSystemStartup
 * Callees:
 *     atoi
 *     CmInitBootFeatureConfigurations
 *     ExInitializeBootStructures
 *     ExInitializeSystemLookasideList
 *     ExRngInitializeSystem
 *     HalInitializeBios
 *     HalInitializeProcessor
 *     HvlEnableVsmCalls
 *     InbvDriverInitialize
 *     InitializeBuildStrings
 *     KeAddProcessorAffinityEx
 *     KiConfigureInitialNodes
 *     KiDetectTsx
 *     KiDetermineImportOptimizationEnablement
 *     KiDetermineRetpolineEnablement
 *     KiEnableKvaShadowing
 *     KiGetProcessorSignature
 *     KiInitializeGlobalState
 *     KiInitializeIdt
 *     KiInitializeNxSupportDiscard
 *     KiInitPrcb
 *     KiSaveInitialProcessorControlState
 *     KiSetFeatureBits
 *     KiSetProcessorSignature
 *     memset_0
 *     MmInitSystem
 *     strstr
 */

__int64 __fastcall KiInitializeBootStructures(ULONG_PTR a1)
{
  KPCR *Pcr; // r14
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 Number; // rbp
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  _KTHREAD *v12; // rcx
  __int64 v13; // rax
  __int64 IdtBase; // r15
  int ProcessorSignature; // r8d
  unsigned int v16; // edx
  unsigned __int16 v17; // cx
  bool v18; // zf
  __int64 v19; // rdx
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // rcx
  const char *v23; // rcx
  char *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // eax
  void (__fastcall *v28)(__int64); // rbx
  __int64 (__fastcall *v29)(__int64, __int64, __int64, __int64); // rsi
  int v30; // ecx
  unsigned __int64 v31; // rdx
  struct _KPRCB *v32; // rbx
  unsigned int v34; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+78h] [rbp+10h] BYREF
  int v36; // [rsp+80h] [rbp+18h] BYREF

  Pcr = KeGetPcr();
  CurrentPrcb = KeGetCurrentPrcb();
  v35 = 0;
  v34 = 0;
  *(_DWORD *)&Pcr->MajorVersion = 65537;
  *(_DWORD *)&CurrentPrcb->MinorVersion = 65537;
  CurrentPrcb->BuildType = 0;
  Number = Pcr->Prcb.Number;
  v36 = 0;
  if ( !(_DWORD)Number )
  {
    KiInitializeGlobalState();
    InitializeBuildStrings(*(_OWORD **)(v5 + 240));
    v6 = *(_QWORD *)(a1 + 240);
    KiFeatureSettings = *(_DWORD *)(v6 + 3492);
    v7 = *(_DWORD *)(v6 + 132);
    v8 = *(unsigned int *)(a1 + 160);
    KiFeatureSimulations = (v7 >> 21) & 0x3F;
    *(_QWORD *)(a1 + 144) = &unk_140FCAF40;
    *(_QWORD *)(a1 + 152) = &unk_140FCC140;
    LODWORD(KeKernelStackSize) = v8;
    KeKernelLargeStackSize = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 3860LL);
    LODWORD(KeExceptionStackSize) = v8;
    KeKernelLargeStackCommit = v8;
    KeDpcStackSize = v8;
    LODWORD(KeIsrStackSize) = v8;
    LODWORD(KeIstStackSize) = v8;
    v9 = *(_QWORD *)(a1 + 128);
    LODWORD(KeMaximumKernelStackExpansionSize) = KeKernelLargeStackSize - 2048;
    v10 = v8 + v9;
    CurrentPrcb->IsrStack = (void *)(v10 + 4096);
    v11 = (unsigned int)KeExceptionStackSize;
    *(_QWORD *)((unsigned int)KeExceptionStackSize + v10 + 8152) = KiExceptionDispatchOnExceptionStackContinue;
    CurrentPrcb->GroupSetMember = 1LL;
    CurrentPrcb->ExceptionStack = (void *)(v10 + v11 + 8112);
    CurrentPrcb->LocalSharedReadyQueue = (_KSHARED_READY_QUEUE *)&KiInitialSharedReadyQueue;
  }
  CurrentPrcb->SharedReadyQueue = CurrentPrcb->LocalSharedReadyQueue;
  if ( !(_DWORD)Number )
  {
    CurrentPrcb->StaticRescheduleContext = (_KI_RESCHEDULE_CONTEXT *)&KiInitialStaticRescheduleContext;
  }
  v12 = *(_KTHREAD **)(a1 + 152);
  CurrentPrcb->CurrentThread = v12;
  CurrentPrcb->IdleThread = v12;
  CurrentPrcb->NextThread = 0LL;
  v12->ApcState.Process = *(_KPROCESS **)(a1 + 144);
  v12->ApcState.ApcListHead[0].Blink = v12->ApcState.ApcListHead;
  v12->ApcState.ApcListHead[0].Flink = v12->ApcState.ApcListHead;
  if ( !(_DWORD)Number )
  {
    CmInitBootFeatureConfigurations(a1);
    KiConfigureInitialNodes((__int64)CurrentPrcb);
  }
  KiProcessorBlock[Number] = (__int64)CurrentPrcb;
  v13 = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(v13 - 40) = KiPlatformSwapStacksAndCallReturn;
  CurrentPrcb->DpcStack = (void *)(v13 - 80);
  if ( !CurrentPrcb->Context )
  {
    CurrentPrcb->ContextFlagsInit = 1048587;
    CurrentPrcb->Context = &CurrentPrcb->ProcessorState.ContextFrame;
  }
  IdtBase = (__int64)Pcr->IdtBase;
  ProcessorSignature = KiGetProcessorSignature((char *)&CurrentPrcb->CpuVendor, (int *)&v35, (int *)&v34, &v36);
  v16 = v35;
  v17 = v36 | ((_WORD)v34 << 8);
  v18 = CurrentPrcb->CpuVendor == 2;
  CurrentPrcb->CpuID = 1;
  CurrentPrcb->CpuType = v16;
  CurrentPrcb->CpuStep = v17;
  if ( v18 && (v16 >= 0xF || v16 == 6 && v34 > 0xD) )
  {
    __writemsr(0x1A0u, __readmsr(0x1A0u) & 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( !(_DWORD)Number )
  {
    KiSetProcessorSignature((__int64)CurrentPrcb, ProcessorSignature);
    *(_QWORD *)(IdtBase + 4208) = Pcr;
    HvlEnableVsmCalls(a1);
    ExInitializeBootStructures(a1, v19, v20, v21);
    ExRngInitializeSystem();
    KiDetermineImportOptimizationEnablement(a1);
    KiDetermineRetpolineEnablement(a1);
    MmInitSystem(-1, a1);
    v22 = *(_QWORD *)(a1 + 240);
    if ( (*(_DWORD *)(v22 + 132) & 8) != 0 )
    {
      KiBootDebuggerActive = 1;
    }
    if ( (*(_DWORD *)(v22 + 3856) & 4) != 0 )
    {
      if ( (KeFeatureBits2 & 0xC000000000LL) == 0xC000000000LL )
      {
        KiTrapFeatures |= 2uLL;
        KiFredEnabled = 1;
      }
      if ( (KeFeatureBits2 & 0x8000000000LL) != 0 )
      {
        KiTrapFeatures |= 4uLL;
      }
    }
    if ( !KiFredEnabled && (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x100) != 0 )
    {
      KiSystemCallSelector = 1;
    }
    KiInitializeIdt(IdtBase, 0);
    HalInitializeBios(-1, (_QWORD *)a1);
    InbvDriverInitialize(0xFFFFFFFF, a1, 0);
    v23 = *(const char **)(a1 + 216);
    if ( v23 )
    {
      v24 = strstr(v23, "GROUPSIZE");
      if ( v24 )
      {
        while ( *v24 && *v24 != 32 && (unsigned __int8)(*v24 - 48) > 9u )
        {
          ++v24;
        }
        LODWORD(KiMaximumGroupSize) = atoi(v24);
        if ( (unsigned int)(KiMaximumGroupSize - 1) > 0x3F )
        {
          LODWORD(KiMaximumGroupSize) = 64;
        }
      }
    }
    if ( (unsigned __int16)KiMaximumSubNodeSize > (unsigned int)KiMaximumGroupSize )
    {
      KiMaximumSubNodeSize = KiMaximumGroupSize;
    }
  }
  *((_WORD *)Pcr->NtTib.StackBase + 51) = 104;
  if ( !KeGetPcr()->Prcb.Number )
  {
    KiInitializeNxSupportDiscard();
  }
  HalInitializeProcessor(Number, a1);
  KiSetFeatureBits((__int64)CurrentPrcb);
  v27 = CurrentPrcb->Number;
  v28 = KiSystemCall32;
  v29 = KiSystemCall64;
  if ( !v27 )
  {
    KiEnableKvaShadowing((__int64)CurrentPrcb, (unsigned __int64)&Pcr->NtTib.ExceptionList[-763], 0LL);
    v27 = CurrentPrcb->Number;
  }
  if ( KiKvaShadow )
  {
    v28 = (void (__fastcall *)(__int64))&KiSystemCall32Shadow;
    v29 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))KiSystemCall64Shadow;
  }
  if ( !v27 )
  {
    KiTsxSupportedAtBoot = KiDetectTsx(v26, v25);
  }
  if ( CurrentPrcb->MsrIa32TsxCtrl )
  {
    __writemsr(0x122u, CurrentPrcb->MsrIa32TsxCtrl);
  }
  if ( !CurrentPrcb->Number )
  {
    v30 = KiDebugTrapIndex;
    qword_140E08620 = (__int64)KiDebugTraps;
    qword_140E08628 = 64LL;
    KiDebugTraps[KiDebugTrapIndex] = (__int64)v29;
    KiDebugTraps[++v30] = (__int64)v28;
    KiDebugTrapIndex = v30 + 1;
  }
  __writemsr(0xC0000081, 0x23001000000000uLL);
  __writemsr(0xC0000083, (unsigned __int64)v28);
  __writemsr(0xC0000082, (unsigned __int64)v29);
  v31 = 18176LL;
  if ( KeSmapEnabled )
  {
    v31 = 280320LL;
  }
  __writemsr(0xC0000084, v31);
  KiInitPrcb((__int64)CurrentPrcb, Number);
  v32 = KeGetCurrentPrcb();
  if ( !v32->Number )
  {
    qword_140EFF7C8 = (__int64)&ExSystemLookasideListHead;
    ExSystemLookasideListHead = (__int64)&ExSystemLookasideListHead;
    ExInitializeSystemLookasideList((__int64)&ExpScratchBufferLookasideList, 512, 1264, 1717723987, 32);
  }
  v32->PPLookasideList[8].L = (_GENERAL_LOOKASIDE *)&ExpScratchBufferLookasideList;
  v32->PPLookasideList[8].P = (_GENERAL_LOOKASIDE *)&ExpScratchBufferLookasideList;
  if ( !(_DWORD)Number )
  {
    LODWORD(KeNumberProcessors_0) = 1;
    KeNumberProcessorsGroup0 = 1;
    *(_QWORD *)&KeActiveProcessors.Count = 2097153LL;
    memset_0(&KeActiveProcessors.8, 0, sizeof(KeActiveProcessors.8));
    KeAddProcessorAffinityEx(&KeActiveProcessors.Count, 0);
  }
  return KiSaveInitialProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
}
