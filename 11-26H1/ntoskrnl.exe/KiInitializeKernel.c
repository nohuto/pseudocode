/*
 * XREFs of KiInitializeKernel
 * Callers:
 *     KiSystemStartup
 * Callees:
 *     __security_check_cookie
 *     HalInitSystem
 *     HviGetHypervisorFeatures
 *     HvlEnlightenProcessor
 *     HvlNotifyLongSpinWait
 *     HvlPhase0Initialize
 *     InitBootProcessor
 *     KeBugCheck
 *     KeCompactServiceTable
 *     KeGetTopologyIdForProcessor
 *     KeHaltOnAddress
 *     KeInitializeClockOtherProcessors
 *     KiAddProcessorToCoreControlBlock
 *     KiCheckMicrocode
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteKernelInit
 *     KiConfigureAmdTprLowerInterruptDelayWorkaround
 *     KiConfigureProcessorBlock
 *     KiDetectFpuLeakage
 *     KiEnableXSave
 *     KiFatalFilter
 *     KiInitializeAndStartInitialThread
 *     KiInitializeCoreControlBlock
 *     KiInitializeProcessorCycleAccumulation
 *     KiInitializeTopologyStructures
 *     KiInitSystem
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSetCacheInformation
 *     KiSetControlEnforcement
 *     KiSetHardwareSpeculationControlFeatures
 *     KiSetPageAttributesTable
 *     KiSetUserTbFlushPending
 *     KiStartIdleThread
 *     KiStartPrcbThreads
 *     memset_0
 *     PoInitializePrcb
 *     RtlGetXSaveFeatureFlags
 */

void __fastcall KiInitializeKernel(struct _KPROCESS *a1, __int64 a2, __int64 a3, struct _KPRCB *a4, int a5, void *a6)
{
  unsigned __int64 FeatureBits; // rdi
  int v8; // eax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int v16; // r13d
  int v17; // eax
  __int64 v18; // rdi
  char XSaveFeatureFlags; // al
  _BOOL8 v20; // r8
  struct _KLOCK_ENTRIES *v26; // r9
  ULONG_PTR v31; // rbx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // r8
  __int64 v35; // r10
  __int64 v36; // r9
  int TopologyIdForProcessor; // eax
  __int64 v38; // rcx
  int v39; // r9d
  int v40; // r11d
  __int64 v41; // rdi
  __int64 v42; // rbx
  int v43; // edi
  unsigned int v44; // ebx
  ULONG_PTR BugCheckParameter1[3]; // [rsp+30h] [rbp-2B8h] BYREF
  __int64 v46; // [rsp+48h] [rbp-2A0h]
  __int64 v47; // [rsp+50h] [rbp-298h]
  __int64 v48; // [rsp+58h] [rbp-290h]
  unsigned __int8 *p_CpuVendor; // [rsp+60h] [rbp-288h]
  struct _KPROCESS *v50; // [rsp+68h] [rbp-280h]
  __int64 v51; // [rsp+70h] [rbp-278h]
  struct _KPRCB *v52; // [rsp+78h] [rbp-270h]
  void *v53; // [rsp+80h] [rbp-268h]
  __int128 v54; // [rsp+88h] [rbp-260h] BYREF
  _DWORD v55[7]; // [rsp+A0h] [rbp-248h] BYREF
  int v56; // [rsp+BCh] [rbp-22Ch]

  v46 = a3;
  v47 = a2;
  v50 = a1;
  v51 = a2;
  v52 = a4;
  v48 = (__int64)a6;
  v53 = a6;
  v54 = 0LL;
  memset_0(v55, 0, 0x200uLL);
  if ( !a5 )
  {
    HvlPhase0Initialize(a6);
    if ( KiSystemCallSelector == 1 && (HvlEnlightenments & 0x80000) != 0 )
    {
      *(_DWORD *)(MmWriteableSharedUserData + 776) = 1;
    }
  }
  FeatureBits = a4->FeatureBits;
  BugCheckParameter1[0] = FeatureBits;
  p_CpuVendor = &a4->CpuVendor;
  if ( (unsigned __int8)(a4->CpuVendor - 1) <= 2u )
  {
    KiSetHardwareSpeculationControlFeatures((__int64)a4, FeatureBits);
  }
  KiCheckMicrocode((__int64)a4);
  memset_0(v55, 0, 0x200uLL);
  _fxsave(v55);
  if ( a5 )
  {
    if ( KiFpuLeakage )
    {
      FeatureBits |= 0x20000000000uLL;
      BugCheckParameter1[0] = FeatureBits;
    }
    KiSetPageAttributesTable();
    KiInitializeTopologyStructures((__int64)a4);
    v16 = 65471;
  }
  else
  {
    KiDetectFpuLeakage();
    KiFpuLeakage = v8;
    if ( v8 )
    {
      FeatureBits |= 0x20000000000uLL;
    }
    if ( KiFlushPcid )
    {
      v9 = __readcr3();
      __writecr3(v9);
      if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        KiSetUserTbFlushPending();
      }
    }
    else
    {
      v10 = __readcr4();
      if ( (v10 & 0x20080) != 0 )
      {
        __writecr4(v10 ^ 0x80);
        __writecr4(v10);
      }
      else
      {
        v11 = __readcr3();
        __writecr3(v11);
      }
    }
    KiSetPageAttributesTable();
    if ( SharedUserData.ProcessorFeatures[12] )
    {
      FeatureBits |= 0x80000000uLL;
    }
    else
    {
      FeatureBits = FeatureBits & 0xFFFFFFFF3FFFFFFFuLL | 0x40000000;
    }
    BugCheckParameter1[0] = FeatureBits;
    v12 = __readcr4();
    __writecr4(v12 | 0x18);
    if ( KiFlushPcid )
    {
      v13 = __readcr3();
      __writecr3(v13);
      if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        KiSetUserTbFlushPending();
      }
    }
    else
    {
      v14 = __readcr4();
      if ( (v14 & 0x20080) != 0 )
      {
        __writecr4(v14 ^ 0x80);
        __writecr4(v14);
      }
      else
      {
        v15 = __readcr3();
        __writecr3(v15);
      }
    }
    KiConfigureProcessorBlock((__int64)a4);
    KiInitializeTopologyStructures((__int64)a4);
    v16 = 65471;
    v17 = 65471;
    if ( v56 )
    {
      v17 = v56;
    }
    KiMxCsrMask = v17;
    KeCompactServiceTable((__int64)KiServiceTable, (__int64)&KiArgumentTable, KiServiceLimit, 0, 0x40000000);
  }
  KiInitializeCoreControlBlock((__int64)&a4->LocalCoreControlBlock, &a4->LocalCoreControlBlockShadow.Lock);
  KiAddProcessorToCoreControlBlock(&a4->LocalCoreControlBlock.ProcessorCount, (ULONG_PTR)a4);
  KiSetCacheInformation();
  PoInitializePrcb((char *)a4);
  a4->ProcessorProfileControlArea = 0LL;
  a4->ProfileEventIndexAddress = &a4->ProfileEventIndexAddress;
  if ( SharedUserData.XState.EnabledFeatures )
  {
    v18 = FeatureBits | 0x800000;
    BugCheckParameter1[0] = v18;
    XSaveFeatureFlags = RtlGetXSaveFeatureFlags();
    if ( (XSaveFeatureFlags & 8) != 0 )
    {
      v18 |= 0x8000uLL;
      BugCheckParameter1[0] = v18;
    }
    if ( (XSaveFeatureFlags & 0x10) != 0 )
    {
      v18 |= 0x4000000000uLL;
      BugCheckParameter1[0] = v18;
    }
    if ( (XSaveFeatureFlags & 0x40) != 0 )
    {
      BugCheckParameter1[0] = v18 | 0x80000000000000LL;
    }
  }
  KiSetControlEnforcement((__int64)a4, BugCheckParameter1);
  LOBYTE(v20) = 0;
  _RAX = 0LL;
  __asm { cpuid }
  v26 = (struct _KLOCK_ENTRIES *)p_CpuVendor;
  LOBYTE(v26) = *p_CpuVendor;
  if ( *p_CpuVendor == 2 && (unsigned int)_RAX >= 7 )
  {
    _RAX = 7LL;
    __asm { cpuid }
    v20 = (_RCX & 0x20000000) != 0;
  }
  v31 = BugCheckParameter1[0];
  if ( v20 && (BugCheckParameter1[0] & 0x800000) != 0 && (KeEnabledSupervisorXStateFeatures & 0x400) != 0 )
  {
    v31 = BugCheckParameter1[0] | 0x100000000000000LL;
  }
  if ( a5 )
  {
    if ( v56 )
    {
      v16 = v56;
    }
    v34 = KeFeatureBits & 0xFFFFFFFF37FFFFFFuLL | 0x8000000;
    if ( (v31 & 0x8000000) == 0 )
    {
      v34 = KeFeatureBits & 0xFFFFFFFF37FFFFFFuLL;
    }
    if ( (_BYTE)v26 == 2 && a4->CpuType == 6 && a4->CpuModel == 23 && a4->CpuStepping == 10 )
    {
      KeGetTopologyIdForProcessor((__int64)a4, 4, v34);
      v36 = 0LL;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        while ( 1 )
        {
          TopologyIdForProcessor = KeGetTopologyIdForProcessor(KiProcessorBlock[v36], 4, v34);
          if ( v40 == TopologyIdForProcessor )
          {
            break;
          }
          v36 = (unsigned int)(v39 + 1);
          if ( (unsigned int)v36 >= (unsigned int)KeNumberProcessors_0 )
          {
            goto LABEL_63;
          }
        }
        v35 = v38;
      }
LABEL_63:
      v31 &= ~0x100000uLL;
      if ( (*(_DWORD *)(v35 + 36960) & 0x100000) != 0 )
      {
        v31 |= 0x100000uLL;
      }
    }
    if ( v31 != v34
      || v16 != KiMxCsrMask
      || *(_DWORD *)(KiProcessorBlock[0] + 232) != a4->CFlushSize
      || *(_DWORD *)(KiProcessorBlock[0] + 160) != a4->CoresPerPhysicalProcessor
      || *(_DWORD *)(KiProcessorBlock[0] + 164) != a4->LogicalProcessorsPerCore )
    {
      KeBugCheckEx(0x3Eu, v31, v34, 0LL, 0LL);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
    }
    __writecr8(2uLL);
    HvlEnlightenProcessor(0);
  }
  else
  {
    KeProcessorArchitecture = 9;
    KeProcessorLevel = a4->CpuType;
    KeProcessorRevision = a4->CpuStep;
    KeFeatureBits = v31;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
    }
    __writecr8(1uLL);
    KiFreezeExecutionLock = 0LL;
    KiInitSystem(v50, _RDX, v20, v26);
    v32 = __rdtsc();
    KiWaitNever = __ROR8__(v32 ^ __ROL8__(v32, 43), v32 & 0xF);
    v33 = __rdtsc();
    KiWaitAlways = __ROL8__(v33 ^ __ROR8__(v33, 47), v33 & 0xF);
    HviGetHypervisorFeatures(&v54);
    if ( (WORD6(v54) & 0x1000) != 0 )
    {
      KiNPIEPEnabled = 1;
    }
  }
  if ( KiNPIEPEnabled )
  {
    __writemsr(0x40000040u, 0xFuLL);
  }
  KiEnableXSave(0LL);
  *(_QWORD *)(MmWriteableSharedUserData + 760) = 195LL;
  *(_BYTE *)(MmWriteableSharedUserData + 630) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 631) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 634) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 636) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 637) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 638) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 642) = 1;
  if ( (v31 & 0x80000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 641) = 1;
  }
  if ( (v31 & 0x4000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 635) = 1;
  }
  if ( (v31 & 0x800000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 645) = 1;
  }
  if ( (v31 & 0x10000000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 650) = 1;
  }
  if ( (v31 & 0x4000000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 648) = 1;
  }
  if ( (v31 & 0x8000000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 649) = 1;
  }
  if ( (v31 & 0x100000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 656) = 1;
  }
  if ( (v31 & 0x400000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 660) = 1;
  }
  if ( (v31 & 0x800000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 664) = 1;
  }
  if ( (v31 & 0x1000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 665) = 1;
  }
  if ( (v31 & 0x2000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 666) = 1;
  }
  if ( (v31 & 0x4000000000000LL) != 0 && (SharedUserData.XState.EnabledFeatures & 4) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 667) = 1;
  }
  if ( (v31 & 0x8000000000000LL) != 0 && (SharedUserData.XState.EnabledFeatures & 4) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 668) = 1;
  }
  if ( (v31 & 0x10000000000000LL) != 0 && (SharedUserData.XState.EnabledFeatures & 0xE0) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 669) = 1;
  }
  if ( (v31 & 0x40000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 670) = 1;
  }
  if ( (v31 & 0x200000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 688) = 1;
  }
  if ( (v31 & 0x400000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 689) = 1;
  }
  if ( _bittest64((const signed __int64 *)&KeFeatureBits2, 0x2Eu)
    && (SharedUserData.XState.EnabledFeatures & 0x80000) != 0 )
  {
    *(_BYTE *)(qword_140FC2620 + 3) |= 4u;
  }
  *(_BYTE *)(MmWriteableSharedUserData + 749) = KiVirtFlags;
  v41 = v47;
  if ( a5 )
  {
    KiStartIdleThread(v47, a4, v46);
    v42 = v48;
  }
  else
  {
    v42 = v48;
    KiInitializeAndStartInitialThread(v47, v46, a4, v48);
  }
  if ( a5 )
  {
    KiStartPrcbThreads((__int64)a4);
    if ( !HalInitSystem(1uLL, 0LL) )
    {
      KeBugCheck(0x5Cu);
    }
  }
  else
  {
    InitBootProcessor((unsigned int *)v42);
  }
  if ( *p_CpuVendor == 1 )
  {
    KiConfigureAmdTprLowerInterruptDelayWorkaround((ULONG_PTR)a4, a5);
  }
  KiCompleteKernelInit((__int64)a4, v41, a5);
  v43 = KiBootProcessorsStarted;
  *(_QWORD *)(v42 + 136) = 0LL;
  v44 = 0;
  while ( 1 )
  {
    LODWORD(BugCheckParameter1[0]) = KiBarrierWait;
    if ( !KiBarrierWait )
    {
      break;
    }
    if ( (++v44 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      if ( v43 )
      {
        HvlNotifyLongSpinWait(v44);
      }
      else
      {
        KeHaltOnAddress((unsigned __int64)&KiBarrierWait, BugCheckParameter1, 4LL);
      }
    }
    else
    {
      _mm_pause();
    }
  }
  if ( a5 )
  {
    KiInitializeProcessorCycleAccumulation((__int64)a4);
  }
  if ( KiClockTimerPerCpuTickScheduling )
  {
    if ( a5 )
    {
      KeInitializeClockOtherProcessors((__int64)a4);
    }
  }
}
