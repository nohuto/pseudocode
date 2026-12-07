/*
 * XREFs of InitBootProcessor
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _strupr
 *     atol
 *     BootApplicationPersistentDataInitialize
 *     CmFcInitSystem1
 *     CmpGetSystemControlValues
 *     DbgBreakPointWithStatus
 *     DbgkInitialize
 *     EtwInitialize
 *     ExAllocatePool2
 *     ExBurnMemory
 *     ExFreePoolWithTag
 *     ExInitSystem
 *     ExpInitializeBootEnvironment
 *     ExpInitLicensing
 *     ExPreInitializeNls
 *     HalInitializeBios
 *     HalInitSystem
 *     HalQueryMaximumProcessorCount
 *     HeadlessInit
 *     HvlPhase1Initialize
 *     InbvDriverInitialize
 *     InitializeDynamicPartitioningPolicy
 *     IpmiHwInitializeContext
 *     KeAdjustInterruptTime
 *     KeBugCheck
 *     KeInitializeClock
 *     KeInitializeXSaveStructures
 *     KeInitSystem
 *     KeNumaInitialize
 *     KeQueryPerformanceCounter
 *     KeSetPagePrivilege
 *     LdrAccessResource
 *     LdrFindResource_U
 *     memmove
 *     memset_0
 *     MiEnumerateSystemImages
 *     MmInitSystem
 *     ObInitSystem
 *     PpInitSystem
 *     PsInitializeQuotaSystem
 *     PsInitializeWin32kKernelExports
 *     PsInitializeWin32kServiceTable
 *     PsInitSystem
 *     RtlAnsiStringToUnicodeString
 *     RtlCreateUnicodeStringFromAsciiz
 *     RtlFindMessage
 *     RtlInitAnsiString
 *     RtlNlsInitState
 *     RtlpInitializeStackTraceDatabase
 *     RtlStringCbCatExA
 *     RtlStringCbPrintfA
 *     RtlStringCopyWorkerA
 *     SeInitSystem
 *     strstr
 *     VerifierInitSystem
 *     VmInitSystem
 *     VslGetNestedPageProtectionFlags
 *     WheaInitializeServices
 *     WheaSelLogCheckPoint
 *     WheaSelLogSetNtSchedulerAvailability
 */

__int64 __fastcall InitBootProcessor(unsigned int *a1)
{
  ULONG_PTR v2; // r10
  unsigned int *v3; // rcx
  unsigned int *v4; // rdx
  unsigned int *v5; // r8
  ULONG_PTR v6; // rax
  __int64 v7; // rcx
  unsigned int *v8; // rdi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  char *v11; // rdi
  char *v12; // rax
  char *v13; // rax
  unsigned __int64 v14; // rdx
  ULONG_PTR v15; // rax
  unsigned int *v16; // rdx
  ULONG_PTR v17; // r8
  ULONG_PTR v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 ***v22; // rax
  __int64 **v23; // rdi
  __int64 v24; // rdx
  int v25; // r9d
  int v26; // r10d
  ULONG v27; // r8d
  int v28; // eax
  unsigned int v29; // ecx
  int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  struct _KLOCK_ENTRIES *v36; // r9
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  _DWORD *v42; // rax
  int inited; // eax
  size_t v44; // r14
  PVOID Pool2; // rax
  void *v46; // rsi
  __int64 v47; // r8
  SIZE_T v48; // r9
  char v49; // dl
  char v50; // al
  __int64 v51; // rdx
  __int64 v52; // rcx
  char v53; // r8
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  NTSTATUS Message; // eax
  NTSTATUS v57; // eax
  size_t v58; // rdx
  const char *v59; // r8
  NTSTATUS v60; // eax
  NTSTATUS v61; // eax
  NTSTATUS v62; // eax
  NTSTATUS v63; // eax
  NTSTATUS v64; // eax
  PVOID v65; // rax
  void *v66; // rdi
  PVOID v67; // rax
  int v68; // eax
  size_t BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  int dwFlags; // [rsp+28h] [rbp-D8h]
  ULONG ResourceLength; // [rsp+30h] [rbp-D0h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageEntry; // [rsp+38h] [rbp-C8h] BYREF
  size_t pcbRemaining; // [rsp+40h] [rbp-C0h] BYREF
  STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+58h] [rbp-A8h] BYREF
  __int128 ResourceBuffer; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v79[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 ResourcePath[4]; // [rsp+80h] [rbp-80h] BYREF
  CHAR SourceString[64]; // [rsp+A0h] [rbp-60h] BYREF
  char pszDest[256]; // [rsp+E0h] [rbp-20h] BYREF

  dword_140FCAE3C = 259;
  dword_140FCBEB4 = -1;
  qword_140FCAE08 = (__int64)&PspTimeZoneStateBuffer;
  dword_140FCAE38 = 1;
  word_140FCAD48 = -535;
  word_140FCAD88 = -535;
  dword_140FCAE78 = (unsigned __int16)NtBuildNumber;
  v2 = *a1;
  MessageEntry = 0LL;
  ResourceDataEntry = 0LL;
  pcbRemaining = 0LL;
  DestinationString = 0LL;
  if ( (_DWORD)v2 != 10 || (v3 = a1 + 1, a1[1]) || (v4 = a1 + 2, a1[2] != 368) )
  {
    v6 = 0LL;
    v4 = a1 + 2;
    v3 = a1 + 1;
    goto LABEL_127;
  }
  v5 = (unsigned int *)*((_QWORD *)a1 + 30);
  v6 = *v5;
  if ( (_DWORD)v6 != 4432 || v5[746] != 167772178 )
  {
LABEL_127:
    KeBugCheckEx(0x100u, v2, *v3, *v4, v6);
  }
  *(_DWORD *)(MmWriteableSharedUserData + 708) = v5[725];
  ExpInitLicensing((__int64)&PspHostSiloGlobals);
  RtlNlsInitState(v7);
  if ( (VslGetNestedPageProtectionFlags(0LL) & 6) == 6 )
  {
    v8 = (unsigned int *)*((_QWORD *)a1 + 4);
    ResourceBuffer = 0uLL;
    while ( v8 != a1 + 8 )
    {
      if ( v8[6] == 4 )
      {
        v9 = *((_QWORD *)v8 + 4);
        v10 = *((_QWORD *)v8 + 5) + v9 - 1;
        while ( v9 <= v10 )
        {
          KeSetPagePrivilege(v9++, 0LL, &ResourceBuffer, 16);
        }
      }
      v8 = *(unsigned int **)v8;
    }
  }
  v11 = (char *)*((_QWORD *)a1 + 27);
  LODWORD(InitializationPhase) = 0;
  if ( v11 )
  {
    strupr(v11);
    v12 = strstr(v11, "BURNMEMORY");
    if ( v12 )
    {
      v13 = strstr(v12, "=");
      if ( v13 )
      {
        v14 = (__int64)atol(v13 + 1) << 8;
        if ( v14 )
        {
          ExBurnMemory((__int64)a1, v14);
        }
      }
    }
    if ( strstr(v11, "FORCEGROUPAWARE") )
    {
      KeForceGroupAwareness = 1;
    }
  }
  v15 = 0LL;
  v16 = (unsigned int *)*((_QWORD *)a1 + 4);
  while ( v16 != a1 + 8 )
  {
    v17 = *((_QWORD *)v16 + 4);
    v18 = *((_QWORD *)v16 + 5);
    if ( v17 < v15 )
    {
      KeBugCheckEx(0x31u, (ULONG_PTR)v16, v17, v18, v15);
    }
    v16 = *(unsigned int **)v16;
    v15 = v18 + v17;
  }
  v19 = *((_QWORD *)a1 + 28);
  if ( v19 )
  {
    InitNlsTableBase = *(_QWORD *)(v19 + 16);
    ExPreInitializeNls();
  }
  ExLeapSecondData = *(PVOID *)(*((_QWORD *)a1 + 30) + 2976LL);
  WheaInitializeServices();
  guard_dispatch_icall_no_overrides(HalIommuDispatch);
  qword_140FFD938 = __rdtsc();
  if ( !HalInitSystem((unsigned int)InitializationPhase, (__int64)a1) )
  {
    KeBugCheck(0x5Cu);
  }
  qword_140FFD940 = __rdtsc();
  KeInitializeClock((unsigned int)InitializationPhase, (__int64)a1);
  PsInitializeQuotaSystem(1);
  CmpGetSystemControlValues(*((_DWORD **)a1 + 21), v20, 0);
  v22 = (__int64 ***)(*((_QWORD *)a1 + 30) + 312LL);
  v23 = *v22;
  while ( v23 != (__int64 **)v22 )
  {
    if ( ((_DWORD)v23[3] & 0x40) != 0 )
    {
      CmpGetSystemControlValues(v23[4], v21, 1);
    }
    v23 = (__int64 **)*v23;
    v22 = (__int64 ***)(*((_QWORD *)a1 + 30) + 312LL);
  }
  CmFcInitSystem1();
  if ( !PopEnergyEstimationEnabled )
  {
    _interlockedbittestandreset(*(volatile signed __int32 **)(KiProcessorBlock[0] + 24), 0x15u);
  }
  if ( !KeInitSystem(0, v24) )
  {
    KeBugCheckEx(0x31u, 0xFFFFFFFFC0000001uLL, 0xBuLL, 0LL, 0LL);
  }
  v25 = 0;
  v26 = 24;
  v27 = KeMaximumIncrement % 0x2710;
  do
  {
    v28 = 2 * v25;
    v29 = 2 * v27;
    v25 = (2 * v25) | 1;
    v27 = 2 * v27 - 10000;
    if ( v29 < 0x2710 )
    {
      v25 = v28;
      v27 = v29;
    }
    --v26;
  }
  while ( v26 );
  *(_QWORD *)&ResourceBuffer = 0LL;
  ExpTickCountMultiplier = v25 | ((KeMaximumIncrement / 0x2710) << 24);
  *(_DWORD *)(MmWriteableSharedUserData + 4) = ExpTickCountMultiplier;
  ResourceLength = 0;
  *(_DWORD *)(MmWriteableSharedUserData + 572) = 0;
  ResourcePath[0] = 11LL;
  ResourcePath[1] = 1LL;
  ResourcePath[2] = 0LL;
  if ( LdrFindResource_U((PVOID)0x140000000LL, ResourcePath, 3u, &ResourceDataEntry) >= 0
    && LdrAccessResource((PVOID)0x140000000LL, ResourceDataEntry, (PVOID *)&ResourceBuffer, &ResourceLength) >= 0 )
  {
    KiBugCodeMessages = (void *)ResourceBuffer;
  }
  CmNtGlobalFlag2 &= 0x201Fu;
  *(_DWORD *)(MmWriteableSharedUserData + 600) = CmGlobalValidationRunlevel;
  *(_BYTE *)(MmWriteableSharedUserData + 651) = 1;
  v30 = CmNtSpBuildNumber & 0xFFF;
  HIWORD(CmNtCSDVersion) = 0;
  CmNtSpBuildNumber = v30;
  if ( CmNtCSDReleaseType )
  {
    CmNtCSDVersion |= v30 << 16;
  }
  if ( InitTickRolloverDelayLength != 4 || InitTickRolloverDelayType != 4 )
  {
    InitTickRolloverDelay = 0;
  }
  if ( InitTickRolloverDelay )
  {
    KeAdjustInterruptTime(10000LL * (unsigned int)-InitTickRolloverDelay, 1);
    *(LARGE_INTEGER *)(MmWriteableSharedUserData + 840) = KeQueryPerformanceCounter(0LL);
    KiSystemTimeErrorAccumulator = 0LL;
  }
  NtGlobalFlag |= CmNtGlobalFlag;
  NtGlobalFlag2 |= CmNtGlobalFlag2;
  *(_DWORD *)(MmWriteableSharedUserData + 960) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 964) = 1;
  *(_WORD *)(MmWriteableSharedUserData + 874) = 1;
  if ( !ExInitSystem(0LL) )
  {
    goto LABEL_125;
  }
  WheaIpmiContextLock = 0LL;
  v32 = *(_QWORD *)(*((_QWORD *)a1 + 30) + 3704LL);
  if ( v32 )
  {
    if ( (int)IpmiHwInitializeContext(v32, v31) >= 0 )
    {
      WheaSelLogSetNtSchedulerAvailability(v34, v33, v35, v36);
      v38 = *((_QWORD *)a1 + 30);
      if ( _bittest((const signed __int32 *)(v38 + 132), 0x13u) )
      {
        WheaSelLogCheckPoint(5LL, (*(_BYTE *)(v38 + 2648) & 4) != 0 ? 3 : 0, v37);
      }
    }
  }
  KeNumaInitialize();
  VerifierInitSystem((__int64)a1);
  InitializeDynamicPartitioningPolicy(v39);
  KeInitializeXSaveStructures();
  KiCallbackRegistrationTreeLock = 0LL;
  *(_QWORD *)&KiSystemAvailableCpus.Count = 2097153LL;
  KiCallbackRegistrationTree = 0LL;
  memset_0(&KiSystemAvailableCpus.8, 0, sizeof(KiSystemAvailableCpus.8));
  KiSystemAvailableCpusSubscriptionLock = 0LL;
  qword_140F27BF8 = (__int64)&KiSystemAvailableCpusSubscriptionList;
  KiSystemAvailableCpusSubscriptionList = (__int64)&KiSystemAvailableCpusSubscriptionList;
  EtwBootPerfData = KeQueryPerformanceCounter(0LL).QuadPart;
  MmInitSystem(0, (ULONG_PTR)a1);
  qword_140FFD8E8 = KeQueryPerformanceCounter(0LL).QuadPart;
  v40 = 0LL;
  v41 = *((_QWORD *)a1 + 30);
  if ( v41 )
  {
    v42 = *(_DWORD **)(v41 + 2904);
    if ( v42 )
    {
      if ( (*v42 & 8) != 0 )
      {
        v40 = *(_QWORD *)(v41 + 4376);
      }
    }
  }
  SymCryptEntropyAccumulatorInit1(KiProcessorBlock[0] + 37504, v40);
  EtwInitialize(0, (__int64)a1);
  KiHwPolicyDriverImageBase = 0LL;
  inited = VmInitSystem(0);
  if ( inited < 0 )
  {
    KeBugCheckEx(0x31u, inited, 0x13uLL, 0LL, 0LL);
  }
  HalInitializeBios(0, a1);
  InbvDriverInitialize(0, (__int64)a1, 0);
  if ( KiBugCodeMessages )
  {
    v44 = ResourceLength;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ResourceLength, 'cBiK');
    v46 = Pool2;
    if ( !Pool2 )
    {
      KeBugCheck(0x7Du);
    }
    memmove(Pool2, KiBugCodeMessages, v44);
    KiBugCodeMessages = v46;
  }
  if ( a1[3] < 2 )
  {
    IopAutoReboot = 0;
    KeBugCheckEx(0x196u, a1[3], 2uLL, 0LL, 0LL);
  }
  v79[1] = 0LL;
  v79[0] = a1;
  MiEnumerateSystemImages((__int64)InitLoadDebuggerSymbols, (__int64)v79, 0);
  if ( BYTE1(KdDebuggerEnabled) )
  {
    DbgBreakPointWithStatus(1u);
  }
  v49 = KiHaltOnAddressFlags & 0xFD | (KeGetCurrentPrcb()->SchedulerAssist != 0LL ? 2 : 0);
  if ( !_bittest(&KiVelocityFlags, 0x13u) || (v50 = 5, (HvlEnlightenments & 0x40000000) == 0) )
  {
    v50 = 1;
  }
  KiHaltOnAddressFlags = v49 & 0xFB | v50;
  ExpInitializeBootEnvironment((__int64)a1, 1, v47, v48);
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v53 = KeKernelCetWrssEnabledScenarios;
    if ( (KeKernelCetWrssEnabledScenarios & 2) != 0 && (_BYTE)KdDebuggerNotPresent && !KdDebuggerWasEverPresent )
    {
      v53 = KeKernelCetWrssEnabledScenarios & 0xFD;
      BYTE2(Mm64BitPhysicalAddress) = 1;
      LOBYTE(KeKernelCetWrssEnabledScenarios) = KeKernelCetWrssEnabledScenarios & 0xFD;
    }
    v52 = 1698LL;
    v54 = __readmsr(0x6A2u);
    if ( v53 )
    {
      v55 = v54 | 2;
    }
    else
    {
      v55 = v54 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    v51 = HIDWORD(v55);
    __writemsr(0x6A2u, v55);
  }
  PsInitializeWin32kServiceTable(v52, v51);
  PsInitializeWin32kKernelExports();
  if ( (MiFlags & 0x100000) != 0 )
  {
    MiEnumerateSystemImages((__int64)MiProtectKernelCfgData, 0LL, 0);
  }
  HvlPhase1Initialize((__int64)a1);
  if ( **((_DWORD **)a1 + 30) >= 0x1150u )
  {
    HeadlessInit((__int64)a1);
  }
  BootApplicationPersistentDataInitialize((__int64)a1);
  *(_DWORD *)(MmWriteableSharedUserData + 692) = 2147418111;
  *(_DWORD *)(MmWriteableSharedUserData + 696) = 0x80000000;
  if ( CmNtCSDVersion )
  {
    Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000087u, &MessageEntry);
    if ( Message < 0 )
    {
      KeBugCheckEx(0x31u, Message, 4uLL, 0LL, 0LL);
    }
    RtlInitAnsiString(&DestinationString, (PCSZ)MessageEntry->Text);
    DestinationString.Length -= 2;
    dwFlags = (unsigned __int8)CmNtCSDVersion != 0 ? (unsigned __int8)CmNtCSDVersion + 64 : 0;
    LODWORD(BugCheckParameter4a) = BYTE1(CmNtCSDVersion);
    v57 = RtlStringCbPrintfA(pszDest, 0x100uLL, "%Z %u%c", &DestinationString, BugCheckParameter4a);
    if ( v57 < 0 )
    {
      KeBugCheckEx(0x31u, v57, 5uLL, 0LL, 0LL);
    }
    if ( (CmNtCSDVersion & 0xFFFF0000) != 0 )
    {
      MessageEntry = 0LL;
      v60 = RtlStringCbCatExA(pszDest, v58, v59, (NTSTRSAFE_PSTR *)&MessageEntry, &pcbRemaining, dwFlags);
      if ( v60 < 0 )
      {
        KeBugCheckEx(0x31u, v60, 6uLL, 0LL, 0LL);
      }
      v61 = RtlStringCbPrintfA((NTSTRSAFE_PSTR)MessageEntry, pcbRemaining, "v.%u", HIWORD(CmNtCSDVersion));
      if ( v61 < 0 )
      {
        KeBugCheckEx(0x31u, v61, 7uLL, 0LL, 0LL);
      }
    }
  }
  else
  {
    pcbRemaining = 0LL;
    v62 = RtlStringCopyWorkerA(pszDest, 0x100uLL, &pcbRemaining, &byte_140D19660, BugCheckParameter4);
    if ( ((v62 + 0x80000000) & 0x80000000) == 0 && v62 != STATUS_BUFFER_OVERFLOW || v62 < 0 )
    {
      KeBugCheckEx(0x31u, v62, 8uLL, 0LL, 0LL);
    }
    CmCSDVersionString.MaximumLength = pcbRemaining;
  }
  RtlInitAnsiString(&DestinationString, pszDest);
  v63 = RtlAnsiStringToUnicodeString(&CmCSDVersionString, &DestinationString, 1u);
  if ( v63 < 0 )
  {
    KeBugCheckEx(0x31u, v63, 9uLL, 0LL, 0LL);
  }
  v64 = RtlStringCbPrintfA(SourceString, 0x40uLL, "%u.%u", 6, 3);
  if ( v64 < 0 )
  {
    KeBugCheckEx(0x31u, v64, 0xAuLL, 0LL, 0LL);
  }
  if ( !RtlCreateUnicodeStringFromAsciiz(&CmVersionString, SourceString) )
  {
LABEL_125:
    KeBugCheck(0x31u);
  }
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v65 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x800000uLL, 'catS');
    v66 = v65;
    if ( v65 )
    {
      if ( (int)RtlpInitializeStackTraceDatabase((__int64)v65, 0x800000LL, 0x800000uLL) < 0 )
      {
        ExFreePoolWithTag(v66, 'catS');
      }
    }
  }
  if ( (NtGlobalFlag & 0x800000) != 0 )
  {
    v67 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x11620uLL, 'gbdE');
    RtlpExceptionLog2 = (__int64)v67;
    if ( v67 )
    {
      memset_0(v67, 0, 0x11620uLL);
      RtlpExceptionLogSize = 50;
    }
  }
  HandleTableListLock = 0LL;
  qword_140FD9000 = (__int64)&HandleTableListHead;
  HandleTableListHead = (__int64)&HandleTableListHead;
  ExpFreeListCount = HalQueryMaximumProcessorCount();
  if ( !ObInitSystem(0) )
  {
    KeBugCheck(0x5Eu);
  }
  SymCryptModuleInit(103LL, 12LL);
  if ( !SeInitSystem() )
  {
    KeBugCheck(0x5Fu);
  }
  if ( !PsInitSystem(0, a1) || (DbgkInitialize(), v68 < 0) )
  {
    KeBugCheck(0x60u);
  }
  if ( !PpInitSystem() )
  {
    KeBugCheck(0x8Fu);
  }
  *(_DWORD *)(MmWriteableSharedUserData + 620) = 10;
  *(_DWORD *)(MmWriteableSharedUserData + 624) = 0;
  *(_DWORD *)(MmWriteableSharedUserData + 608) = 28000;
  *(_WORD *)(MmWriteableSharedUserData + 618) = KeProcessorArchitecture;
  *(_WORD *)(MmWriteableSharedUserData + 44) = -31132;
  *(_WORD *)(MmWriteableSharedUserData + 46) = -31132;
  *(_DWORD *)(MmWriteableSharedUserData + 932) = 0;
  return 0LL;
}
