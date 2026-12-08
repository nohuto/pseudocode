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
  int v24; // r9d
  int v25; // r10d
  ULONG v26; // r8d
  int v27; // eax
  unsigned int v28; // ecx
  int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  struct _KLOCK_ENTRIES *v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  _DWORD *v38; // rax
  int inited; // eax
  size_t v40; // r14
  PVOID Pool2; // rax
  void *v42; // rsi
  __int64 v43; // r8
  SIZE_T v44; // r9
  char v45; // dl
  char v46; // al
  char v47; // r8
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rax
  NTSTATUS Message; // eax
  NTSTATUS v51; // eax
  size_t v52; // rdx
  const char *v53; // r8
  NTSTATUS v54; // eax
  NTSTATUS v55; // eax
  NTSTATUS v56; // eax
  NTSTATUS v57; // eax
  NTSTATUS v58; // eax
  PVOID v59; // rax
  void *v60; // rdi
  PVOID v61; // rax
  int v62; // eax
  size_t BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  int dwFlags; // [rsp+28h] [rbp-D8h]
  ULONG ResourceLength; // [rsp+30h] [rbp-D0h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageEntry; // [rsp+38h] [rbp-C8h] BYREF
  size_t pcbRemaining; // [rsp+40h] [rbp-C0h] BYREF
  STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+58h] [rbp-A8h] BYREF
  __int128 ResourceBuffer; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v73[2]; // [rsp+70h] [rbp-90h] BYREF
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
  if ( !KeInitSystem(0) )
  {
    KeBugCheckEx(0x31u, 0xFFFFFFFFC0000001uLL, 0xBuLL, 0LL, 0LL);
  }
  v24 = 0;
  v25 = 24;
  v26 = KeMaximumIncrement % 0x2710;
  do
  {
    v27 = 2 * v24;
    v28 = 2 * v26;
    v24 = (2 * v24) | 1;
    v26 = 2 * v26 - 10000;
    if ( v28 < 0x2710 )
    {
      v24 = v27;
      v26 = v28;
    }
    --v25;
  }
  while ( v25 );
  *(_QWORD *)&ResourceBuffer = 0LL;
  ExpTickCountMultiplier = v24 | ((KeMaximumIncrement / 0x2710) << 24);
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
  v29 = CmNtSpBuildNumber & 0xFFF;
  HIWORD(CmNtCSDVersion) = 0;
  CmNtSpBuildNumber = v29;
  if ( CmNtCSDReleaseType )
  {
    CmNtCSDVersion |= v29 << 16;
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
  if ( *(_QWORD *)(*((_QWORD *)a1 + 30) + 3704LL) )
  {
    if ( (int)IpmiHwInitializeContext() >= 0 )
    {
      WheaSelLogSetNtSchedulerAvailability(v31, v30, v32, v33);
      v34 = *((_QWORD *)a1 + 30);
      if ( _bittest((const signed __int32 *)(v34 + 132), 0x13u) )
      {
        WheaSelLogCheckPoint(5u, (*(_BYTE *)(v34 + 2648) & 4) != 0 ? 3 : 0);
      }
    }
  }
  KeNumaInitialize();
  VerifierInitSystem((__int64)a1);
  InitializeDynamicPartitioningPolicy(v35);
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
  v36 = 0LL;
  v37 = *((_QWORD *)a1 + 30);
  if ( v37 )
  {
    v38 = *(_DWORD **)(v37 + 2904);
    if ( v38 )
    {
      if ( (*v38 & 8) != 0 )
      {
        v36 = *(_QWORD *)(v37 + 4376);
      }
    }
  }
  SymCryptEntropyAccumulatorInit1(KiProcessorBlock[0] + 37504, v36);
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
    v40 = ResourceLength;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ResourceLength, 'cBiK');
    v42 = Pool2;
    if ( !Pool2 )
    {
      KeBugCheck(0x7Du);
    }
    memmove(Pool2, KiBugCodeMessages, v40);
    KiBugCodeMessages = v42;
  }
  if ( a1[3] < 2 )
  {
    IopAutoReboot = 0;
    KeBugCheckEx(0x196u, a1[3], 2uLL, 0LL, 0LL);
  }
  v73[1] = 0LL;
  v73[0] = a1;
  MiEnumerateSystemImages((__int64)InitLoadDebuggerSymbols, (__int64)v73, 0);
  if ( BYTE1(KdDebuggerEnabled) )
  {
    DbgBreakPointWithStatus(1u);
  }
  v45 = KiHaltOnAddressFlags & 0xFD | (KeGetCurrentPrcb()->SchedulerAssist != 0LL ? 2 : 0);
  if ( !_bittest(&KiVelocityFlags, 0x13u) || (v46 = 5, (HvlEnlightenments & 0x40000000) == 0) )
  {
    v46 = 1;
  }
  KiHaltOnAddressFlags = v45 & 0xFB | v46;
  ExpInitializeBootEnvironment((__int64)a1, 1, v43, v44);
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v47 = KeKernelCetWrssEnabledScenarios;
    if ( (KeKernelCetWrssEnabledScenarios & 2) != 0 && (_BYTE)KdDebuggerNotPresent && !KdDebuggerWasEverPresent )
    {
      v47 = KeKernelCetWrssEnabledScenarios & 0xFD;
      BYTE2(Mm64BitPhysicalAddress) = 1;
      LOBYTE(KeKernelCetWrssEnabledScenarios) = KeKernelCetWrssEnabledScenarios & 0xFD;
    }
    v48 = __readmsr(0x6A2u);
    if ( v47 )
    {
      v49 = v48 | 2;
    }
    else
    {
      v49 = v48 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    __writemsr(0x6A2u, v49);
  }
  PsInitializeWin32kServiceTable();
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
    v51 = RtlStringCbPrintfA(pszDest, 0x100uLL, "%Z %u%c", &DestinationString, BugCheckParameter4a);
    if ( v51 < 0 )
    {
      KeBugCheckEx(0x31u, v51, 5uLL, 0LL, 0LL);
    }
    if ( (CmNtCSDVersion & 0xFFFF0000) != 0 )
    {
      MessageEntry = 0LL;
      v54 = RtlStringCbCatExA(pszDest, v52, v53, (NTSTRSAFE_PSTR *)&MessageEntry, &pcbRemaining, dwFlags);
      if ( v54 < 0 )
      {
        KeBugCheckEx(0x31u, v54, 6uLL, 0LL, 0LL);
      }
      v55 = RtlStringCbPrintfA((NTSTRSAFE_PSTR)MessageEntry, pcbRemaining, "v.%u", HIWORD(CmNtCSDVersion));
      if ( v55 < 0 )
      {
        KeBugCheckEx(0x31u, v55, 7uLL, 0LL, 0LL);
      }
    }
  }
  else
  {
    pcbRemaining = 0LL;
    v56 = RtlStringCopyWorkerA(pszDest, 0x100uLL, &pcbRemaining, &byte_140D19660, BugCheckParameter4);
    if ( ((v56 + 0x80000000) & 0x80000000) == 0 && v56 != STATUS_BUFFER_OVERFLOW || v56 < 0 )
    {
      KeBugCheckEx(0x31u, v56, 8uLL, 0LL, 0LL);
    }
    CmCSDVersionString.MaximumLength = pcbRemaining;
  }
  RtlInitAnsiString(&DestinationString, pszDest);
  v57 = RtlAnsiStringToUnicodeString(&CmCSDVersionString, &DestinationString, 1u);
  if ( v57 < 0 )
  {
    KeBugCheckEx(0x31u, v57, 9uLL, 0LL, 0LL);
  }
  v58 = RtlStringCbPrintfA(SourceString, 0x40uLL, "%u.%u", 6, 3);
  if ( v58 < 0 )
  {
    KeBugCheckEx(0x31u, v58, 0xAuLL, 0LL, 0LL);
  }
  if ( !RtlCreateUnicodeStringFromAsciiz(&CmVersionString, SourceString) )
  {
LABEL_125:
    KeBugCheck(0x31u);
  }
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v59 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x800000uLL, 'catS');
    v60 = v59;
    if ( v59 )
    {
      if ( (int)RtlpInitializeStackTraceDatabase((__int64)v59, 0x800000LL, 0x800000uLL) < 0 )
      {
        ExFreePoolWithTag(v60, 'catS');
      }
    }
  }
  if ( (NtGlobalFlag & 0x800000) != 0 )
  {
    v61 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x11620uLL, 'gbdE');
    RtlpExceptionLog2 = (__int64)v61;
    if ( v61 )
    {
      memset_0(v61, 0, 0x11620uLL);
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
  if ( !PsInitSystem(0, a1) || (DbgkInitialize(), v62 < 0) )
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
