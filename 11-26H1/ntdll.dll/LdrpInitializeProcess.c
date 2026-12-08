/*
 * XREFs of LdrpInitializeProcess
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfInitializeVerifier
 *     EtwEventRegister
 *     Feature_Arm64VcRedistRedirect__private_IsEnabledDeviceUsageNoInline
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_DisallowSharedLockImplicitUpgrade__private_IsEnabledNoReportingNoInline
 *     Feature_Servicing_LoaderSnapsBuffer__private_IsEnabledDeviceUsageNoInline
 *     InterlockedPushListSList
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrpAcquireLoaderLock
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateModuleEntry
 *     LdrpAllocateSchedulerSharedData
 *     LdrpCallTlsInitializers
 *     LdrpCaptureCriticalThunks
 *     LdrpCheckAppDirType
 *     LdrpCorFixupImage
 *     LdrpCorInitialize
 *     LdrpCorProcessImports
 *     LdrpCorValidateImage
 *     LdrpDoDebuggerBreak
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpEnableParallelLoading
 *     LdrpEnableUMGLTracingStateSync
 *     LdrpFreeLoadContextOfNode
 *     LdrpHandleUserCopyAttributeList
 *     LdrpIncludeAlternateForwarders
 *     LdrpInitializeCfgScpHelpers
 *     LdrpInitializeDllPath
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeGraphRecurse
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeKernel32Functions
 *     LdrpInitializeNlsInfo
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializePatchData
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializePolicy
 *     LdrpInitializeProcessHeap
 *     LdrpInitializeSmtDelayedSleep
 *     LdrpInitializeSnapsBuffer
 *     LdrpInitializeTeb
 *     LdrpInitializeTls
 *     LdrpInitParallelLoadingSupport
 *     LdrpInitShimEngine
 *     LdrpInsertDataTableEntry
 *     LdrpInsertModuleToIndex
 *     LdrpLoadWow64
 *     LdrpLogDllState
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogInternal
 *     LdrpMapAndSnapDependency
 *     LdrpPrepareModuleForExecution
 *     LdrpProcessMappedModule
 *     LdrpProtectAndRelocateImage
 *     LdrpReleaseDllPath
 *     LdrpReleaseLoaderLock
 *     LdrProtectMrdata
 *     LdrpThreadTokenSetMainThreadToken
 *     LdrpThreadTokenUnsetMainThreadToken
 *     LdrQueryImageFileExecutionOptions
 *     LdrUnloadDll
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtQuerySymbolicLinkObject
 *     NtQuerySystemInformation
 *     RtlAcquireSRWLockExclusive
 *     RtlActivateActivationContextUnsafeFast
 *     RtlAllocateHeap_0
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlControlStackTraceDataBase
 *     RtlCreateTagHeap
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlEncodePointer
 *     RtlFreeAnsiString
 *     RtlFreeHeap_0
 *     RtlGetNtSystemRoot
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     RtlInitializeCriticalSectionEx
 *     RtlInitializeExceptionLog
 *     RtlInitializeHeapManager
 *     RtlInitializeHistoryTable
 *     RtlInitUnicodeStringEx
 *     RtlInsertInvertedFunctionTable
 *     RtlIsProcessorFeaturePresent
 *     RtlNormalizeProcessParams
 *     RtlpInitCurrentDir
 *     RtlpInitEnvironmentBlock
 *     RtlpInitFeatureConfiguration
 *     RtlpInitializeNonVolatileFlush
 *     RtlpInitializeThreadActivationContextStack
 *     RtlpInitParameterBlock
 *     RtlpxLookupFunctionTable
 *     RtlQueryApplicationKeyOption
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 *     RtlRemoveInvertedFunctionTable
 *     RtlSetBits
 *     RtlSetHeapInformation
 *     SbObtainTraceHandle
 *     SymCryptDetectCpuFeaturesByCpuid
 *     TpInitializePackage
 *     TpSetDefaultPoolCpuSets
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     ZwOpenDirectoryObject
 *     ZwOpenSymbolicLinkObject
 */

int __fastcall LdrpInitializeProcess(__int64 a1, void *a2)
{
  int v3; // r15d
  struct _TEB *v4; // r13
  __int64 ProcessEnvironmentBlock; // rdi
  bool v6; // cc
  __int64 v7; // rcx
  wchar_t *v8; // rdx
  unsigned __int16 Length; // bx
  PIMAGE_NT_HEADERS v10; // r12
  int result; // eax
  __int64 i; // rdx
  _QWORD *v13; // rax
  unsigned int SizeOfImage; // ebx
  char v15; // al
  int v16; // eax
  int v17; // r14d
  int WowTebOffset; // ecx
  _BYTE *v19; // rax
  PRTL_USER_PROCESS_PARAMETERS v20; // r13
  _DWORD *Config; // r15
  _QWORD *v22; // r8
  char v23; // al
  unsigned __int64 v24; // r14
  void *v25; // r12
  unsigned int DefaultThreadpoolCpuSetMaskCount; // edx
  int DefaultThreadpoolThreadMaximum; // r14d
  PIMAGE_NT_HEADERS v28; // r15
  const WCHAR *NtSystemRoot; // rax
  unsigned __int16 v30; // r14
  wchar_t *Heap_0; // rax
  SIZE_T v32; // r14
  __int64 v33; // rdx
  NTSTATUS v34; // eax
  NTSTATUS SymbolicLinkObject; // eax
  wchar_t *v36; // rax
  wchar_t *v37; // r15
  int v38; // r13d
  _UNICODE_STRING v39; // xmm1
  _WORD *v40; // xmm0_8
  wchar_t *v41; // r14
  PWSTR v42; // rax
  unsigned __int64 v43; // r14
  bool v44; // r12
  SIZE_T v45; // r15
  unsigned __int16 v46; // dx
  wchar_t *v47; // rcx
  __int64 v48; // rdx
  unsigned __int64 v49; // rcx
  _WORD *v50; // rax
  _WORD *v51; // r9
  __int16 v52; // cx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  int inited; // eax
  char *ModuleEntry; // rax
  __int64 v58; // rcx
  char v59; // r12
  char *v60; // rcx
  PIMAGE_NT_HEADERS v61; // r15
  __int64 v62; // rcx
  int v63; // eax
  char *v64; // rax
  __int64 v65; // r14
  _WORD *v66; // r14
  __int64 v67; // r13
  int v68; // eax
  int v69; // eax
  int v70; // eax
  int v71; // eax
  __int64 v72; // r15
  PIMAGE_NT_HEADERS v73; // rax
  int v74; // eax
  __int64 v75; // rcx
  void (*v76)(void); // rax
  int v82; // eax
  BOOLEAN IsProcessorFeaturePresent; // al
  const char *j; // rcx
  PULONG ReturnedLength; // [rsp+28h] [rbp-350h]
  PULONG ReturnedLengtha; // [rsp+28h] [rbp-350h]
  PULONG ReturnedLengthb; // [rsp+28h] [rbp-350h]
  PULONG ReturnedLengthc; // [rsp+28h] [rbp-350h]
  __int64 v94; // [rsp+30h] [rbp-348h]
  __int64 v95; // [rsp+30h] [rbp-348h]
  int ApplicationKeyOption; // [rsp+50h] [rbp-328h] BYREF
  _BYTE v97[4]; // [rsp+54h] [rbp-324h] BYREF
  PIMAGE_NT_HEADERS Buffer; // [rsp+58h] [rbp-320h] BYREF
  ULONG v99[2]; // [rsp+60h] [rbp-318h] BYREF
  int v100; // [rsp+68h] [rbp-310h]
  __int64 v101; // [rsp+70h] [rbp-308h] BYREF
  PVOID ProcedureAddress; // [rsp+78h] [rbp-300h] BYREF
  _UNICODE_STRING v103; // [rsp+80h] [rbp-2F8h] BYREF
  HANDLE v104; // [rsp+90h] [rbp-2E8h] BYREF
  __m128i ImagePathName; // [rsp+A0h] [rbp-2D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-2C8h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C0h] [rbp-2B8h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-2B0h] BYREF
  _UNICODE_STRING Destination; // [rsp+D0h] [rbp-2A8h] BYREF
  UNICODE_STRING SubKey; // [rsp+E0h] [rbp-298h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+F0h] [rbp-288h] BYREF
  PVOID BaseOfImage; // [rsp+100h] [rbp-278h]
  __int64 v113; // [rsp+108h] [rbp-270h]
  HANDLE LinkHandle; // [rsp+110h] [rbp-268h] BYREF
  __m128i v115; // [rsp+120h] [rbp-258h] BYREF
  __int128 v116; // [rsp+130h] [rbp-248h] BYREF
  unsigned __int64 v117; // [rsp+140h] [rbp-238h]
  __int64 SystemInformation; // [rsp+148h] [rbp-230h] BYREF
  PIMAGE_NT_HEADERS v119; // [rsp+150h] [rbp-228h] BYREF
  __int64 v120; // [rsp+158h] [rbp-220h]
  _QWORD v121[2]; // [rsp+160h] [rbp-218h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+170h] [rbp-208h] BYREF
  _QWORD v123[2]; // [rsp+1A0h] [rbp-1D8h] BYREF
  __int128 v124; // [rsp+1B0h] [rbp-1C8h]
  __int128 v125; // [rsp+1C0h] [rbp-1B8h]
  __int128 v126; // [rsp+1D0h] [rbp-1A8h]
  __int64 v127; // [rsp+1E0h] [rbp-198h]
  __m128i v128; // [rsp+1F0h] [rbp-188h] BYREF
  __int64 *v129; // [rsp+200h] [rbp-178h]
  int v130; // [rsp+210h] [rbp-168h]
  int *p_ApplicationKeyOption; // [rsp+218h] [rbp-160h]
  __int64 v132[16]; // [rsp+2C0h] [rbp-B8h] BYREF

  BaseOfImage = a2;
  v113 = a1;
  v3 = 0;
  ApplicationKeyOption = 0;
  UnicodeString = 0LL;
  ImagePathName = 0LL;
  v115 = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  OutHeaders = 0LL;
  DestinationString = 0LL;
  SubKey = 0LL;
  v119 = 0LL;
  LinkHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v121[0] = 1441812LL;
  v121[1] = L"\\KnownDlls";
  Handle = 0LL;
  v104 = 0LL;
  v101 = 0LL;
  memset_thunk_772440563353939046(&v128, 0, 0xD0uLL);
  v103 = 0LL;
  memset_thunk_772440563353939046(v132, 0, 0x80uLL);
  SystemInformation = 0LL;
  RtlpUnhandledExceptionFilter = RtlEncodePointer(0LL);
  v4 = NtCurrentTeb();
  ProcedureAddress = v4;
  ProcessEnvironmentBlock = (__int64)v4->ProcessEnvironmentBlock;
  LdrpInitializeTeb((__int64)v4);
  PebLdr = 88;
  byte_1801C88E4 = 1;
  qword_1801C88F8 = (__int64)&qword_1801C88F0;
  qword_1801C88F0 = (__int64)&qword_1801C88F0;
  qword_1801C8908 = (__int64)&qword_1801C8900;
  qword_1801C8900 = (__int64)&qword_1801C8900;
  qword_1801C8918 = (__int64)&qword_1801C8910;
  qword_1801C8910 = (__int64)&qword_1801C8910;
  byte_1801C8928 = 0;
  qword_1801C8930 = 0LL;
  *(_QWORD *)(ProcessEnvironmentBlock + 24) = &PebLdr;
  LdrpInitializeNlsInfo(ProcessEnvironmentBlock);
  SRWLockSpinCycleCount = 0;
  v6 = *(_DWORD *)(ProcessEnvironmentBlock + 184) <= 1u;
  if ( *(_DWORD *)(ProcessEnvironmentBlock + 184) > 1u )
  {
    SRWLockSpinCycleCount = 10240;
  }
  ConditionVariableSpinCycleCount = 0;
  if ( !v6 )
  {
    ConditionVariableSpinCycleCount = 10240;
  }
  RtlpWaitOnAddressSpinCycleCount = 0;
  if ( !v6 )
  {
    RtlpWaitOnAddressSpinCycleCount = 10240;
  }
  RtlpInitFeatureConfiguration(1);
  RtlpSrwLockAllowImplicitUpgrade = Feature_Servicing_DisallowSharedLockImplicitUpgrade__private_IsEnabledNoReportingNoInline() == 0;
  RtlpInitializeNonVolatileFlush();
  v7 = *(_QWORD *)(ProcessEnvironmentBlock + 32);
  v8 = (wchar_t *)(v7 + *(_QWORD *)(v7 + 104));
  if ( (*(_BYTE *)(v7 + 8) & 1) != 0 )
  {
    v8 = *(wchar_t **)(v7 + 104);
  }
  SubKey.Buffer = v8;
  SubKey.Length = *(_WORD *)(v7 + 96);
  Length = SubKey.Length;
  SubKey.MaximumLength = SubKey.Length + 2;
  if ( SubKey.Length >= 8u && *v8 == 92 && v8[1] == 63 && v8[2] == 63 && v8[3] == 92 )
  {
    SubKey.Length -= 8;
    SubKey.MaximumLength = Length - 6;
    SubKey.Buffer = v8 + 4;
    *(_WORD *)(v7 + 96) -= 8;
    *(_WORD *)(v7 + 98) -= 8;
    *(_QWORD *)(v7 + 104) += 8LL;
  }
  UseCOR = 0;
  v99[0] = 0;
  RtlImageNtHeaderEx(3u, *(PVOID *)(ProcessEnvironmentBlock + 16), 0LL, &OutHeaders);
  v10 = OutHeaders;
  LdrpAppHeaders = (__int64)OutHeaders;
  if ( LdrpIsSecureProcess && (OutHeaders->FileHeader.Characteristics & 0x20) == 0 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      5842LL,
      "LdrpInitializeProcess",
      0,
      "Secure processes must be large address aware\n");
    return -1073741637;
  }
  for ( i = 0LL; i != 32; ++i )
  {
    v13 = &LdrpHashTable[2 * i];
    v13[1] = v13;
    *v13 = v13;
  }
  if ( !(unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline()
    || LdrpIsSecureProcess
    || (result = LdrpHandleUserCopyAttributeList(), ApplicationKeyOption = result, result >= 0) )
  {
    Buffer = 0LL;
    RtlImageNtHeaderEx(3u, a2, 0LL, &Buffer);
    SizeOfImage = Buffer->OptionalHeader.SizeOfImage;
    RtlInsertInvertedFunctionTable((unsigned __int64)a2, SizeOfImage);
    v116 = 0LL;
    v117 = 0LL;
    RtlpxLookupFunctionTable(a2, (__int64)&v116);
    LdrProtectMrdata(0);
    xmmword_1801DD450 = v116;
    HIDWORD(qword_1801DD460) = HIDWORD(v117);
    LODWORD(qword_1801DD460) = SizeOfImage;
    RtlRemoveInvertedFunctionTable((__int64)a2);
    LdrProtectMrdata(1);
    LdrpCaptureCriticalThunks();
    LdrProtectMrdata(1);
    if ( LdrControlFlowGuardEnforcedWithExportSuppression() )
    {
      LdrpSuppressedExportOverrideListPtr = (__int64)&LdrpSuppressedExportOverrideList;
    }
    v15 = (LOBYTE(LdrSystemDllInitBlock.MitigationOptionsMap.Map[1]) >> 4) & 3;
    LdrpEnforceIntegrityContinuity = v15 == 1;
    LdrpAuditIntegrityContinuity = ((v15 - 1) & 0xFD) == 0;
    v16 = LdrpInitializeExecutionOptions(&SubKey.Length, ProcessEnvironmentBlock, (__int64)a2, &Handle, &v104, &v101);
    ApplicationKeyOption = v16;
    if ( v16 < 0 )
    {
      LODWORD(ReturnedLength) = v4->ClientId.UniqueProcess;
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        6019LL,
        "LdrpInitializeProcess",
        0,
        "Initializing the execution options for the process %lx failed with status 0x%08lx\n",
        ReturnedLength,
        v16);
      return ApplicationKeyOption;
    }
    v100 = 0;
    v17 = 0;
    if ( LdrpImageExpansionMitigation == 2 )
    {
      LdrpIsHotPatchingEnabled = 0;
    }
    if ( (*(_BYTE *)(ProcessEnvironmentBlock + 188) & 2) != 0 )
    {
      LdrpDebugFlags |= 1u;
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      6077LL,
      "LdrpInitializeProcess",
      2,
      "Initializing process 0x%p\n",
      v4->ClientId.UniqueProcess);
    WowTebOffset = v4->WowTebOffset;
    UseWOW64 = WowTebOffset > 0;
    if ( v10 && v10->OptionalHeader.Magic == 267 && WowTebOffset <= 0 )
    {
      UseCOR = 1;
      result = LdrpCorFixupImage(*(PVOID *)(ProcessEnvironmentBlock + 16));
      ApplicationKeyOption = result;
      if ( result < 0 )
      {
        return result;
      }
      v17 = 1;
      LOBYTE(v3) = 1;
      v100 = v3;
    }
    v120 = 0LL;
    if ( !UseWOW64 && !UseCOR )
    {
      v19 = RtlImageDirectoryEntryToData(*(PVOID *)(ProcessEnvironmentBlock + 16), 1u, 0xEu, (PULONG)&Buffer);
      if ( v19 )
      {
        UseCOR = 1;
        v3 = (unsigned __int8)v3;
        if ( (v19[16] & 1) != 0 )
        {
          v3 = 1;
        }
        v100 = v3;
      }
    }
    LdrpSystemDllBase = BaseOfImage;
    if ( !UseWOW64 )
    {
      v120 = *(_QWORD *)(ProcessEnvironmentBlock + 728);
    }
    RtlpTimeout = *(LARGE_INTEGER *)(ProcessEnvironmentBlock + 192);
    v20 = RtlNormalizeProcessParams(*(PRTL_USER_PROCESS_PARAMETERS *)(ProcessEnvironmentBlock + 32));
    ImagePathName = (__m128i)v20->ImagePathName;
    if ( UseWOW64 || UseCOR && v17 )
    {
      Config = 0LL;
    }
    else
    {
      Config = LdrImageDirectoryEntryToLoadConfigEx(*(PVOID *)(ProcessEnvironmentBlock + 16));
    }
    if ( Config )
    {
      if ( *Config >= 0x10u )
      {
        *(_DWORD *)(ProcessEnvironmentBlock + 188) &= ~Config[3];
      }
      if ( *Config >= 0x14u )
      {
        *(_DWORD *)(ProcessEnvironmentBlock + 188) |= Config[4];
      }
      if ( *Config >= 0x18u && Config[5] )
      {
        RtlpTimeout.QuadPart = -10000LL * (int)Config[5];
      }
    }
    if ( (*(_BYTE *)(ProcessEnvironmentBlock + 188) & 2) != 0 )
    {
      LdrpDebugFlags |= 1u;
    }
    if ( RtlpTimeout.QuadPart < -36000000000LL )
    {
      RtlpTimeoutDisable = 1;
    }
    RtlFailedCriticalDebugAllocations = 0;
    if ( ((unsigned __int8)&RtlCriticalSectionDebugSList & 0xF) != 0 )
    {
      goto LABEL_285;
    }
    RtlCriticalSectionDebugSList = 0LL;
    v22 = &RtlpStaticDebugInfo;
    do
    {
      *v22 = v22 + 6;
      v22 += 6;
    }
    while ( v22 <= qword_1801CA160 );
    *v22 = 0LL;
    InterlockedPushListSList(&RtlCriticalSectionDebugSList, (signed __int64)&RtlpStaticDebugInfo, qword_1801CA190, 8);
    ApplicationKeyOption = 0;
    BitMapHeader.SizeOfBitMap = 64;
    BitMapHeader.Buffer = (unsigned int *)(ProcessEnvironmentBlock + 128);
    dword_1801C4210 = 1024;
    qword_1801C4218 = ProcessEnvironmentBlock + 576;
    *(_QWORD *)(ProcessEnvironmentBlock + 120) = &BitMapHeader;
    *(_QWORD *)(ProcessEnvironmentBlock + 568) = &dword_1801C4210;
    *(_BYTE *)BitMapHeader.Buffer |= 1u;
    memset_thunk_772440563353939046(&RtlpFlsContext, 0, 0x60uLL);
    xmmword_1801C3E38 = 0LL;
    xmmword_1801C3E48 = 0LL;
    xmmword_1801C3E58 = 0LL;
    xmmword_1801C3E68 = 0LL;
    qword_1801C3E80 = (__int64)&qword_1801C3E78;
    qword_1801C3E78 = (__int64)&qword_1801C3E78;
    if ( UseWOW64 )
    {
      RtlSetBits(&BitMapHeader, 0, 0x13u);
    }
    RtlSetBits(&BitMapHeader, 0x10u, 1u);
    if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || (v23 = LdrpShouldCreateStackTraceDb) != 0 )
    {
      LODWORD(Buffer) = 24;
      if ( LdrQueryImageFileExecutionOptions(&SubKey, L"StackTraceDatabaseSizeInMb", 4u, &Buffer, 4u, 0LL) < 0
        || (unsigned int)Buffer < 0x18 )
      {
        v24 = 25165824LL;
      }
      else if ( (unsigned int)Buffer <= 0x80 )
      {
        v24 = (unsigned int)((_DWORD)Buffer << 20);
      }
      else
      {
        v24 = 0x8000000LL;
      }
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        6326LL,
        "LdrpInitializeProcess",
        2,
        "Stack trace database size is %Id Mb\n",
        v24 >> 20);
      v116 = 0uLL;
      v117 = v24;
      ApplicationKeyOption = RtlControlStackTraceDataBase(0, 24, (__int64)&v116);
      v23 = LdrpShouldCreateStackTraceDb;
      v10 = OutHeaders;
    }
    if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || v23 )
    {
      RtlpForceCSDebugInfoCreation = 1;
    }
    if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
    {
      RtlpForceCSDebugInfoCreation = 1;
      RtlpForceCSToUseEvents = 1;
    }
    result = RtlInitializeCriticalSectionEx(&FastPebLock, 0, 0);
    ApplicationKeyOption = result;
    if ( result < 0 )
    {
      return result;
    }
    *(_QWORD *)(ProcessEnvironmentBlock + 56) = &FastPebLock;
    result = RtlInitializeHeapManager(&SubKey);
    ApplicationKeyOption = result;
    if ( result < 0 )
    {
      return result;
    }
    if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[0] >> 12) & 3) == 1 )
    {
      RtlSetHeapInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
    }
    ApplicationKeyOption = LdrpInitializeProcessHeap(
                             (__int64)Config,
                             (__int64)v10,
                             (__int64)v20,
                             (PVOID **)(ProcessEnvironmentBlock + 48));
    if ( ApplicationKeyOption < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        6399LL,
        "LdrpInitializeProcess",
        0,
        "Creating the process heap failed\n");
      return -1073741801;
    }
    v25 = *(void **)(ProcessEnvironmentBlock + 48);
    RtlpInitFeatureConfiguration(2);
    if ( (unsigned int)Feature_Servicing_LoaderSnapsBuffer__private_IsEnabledDeviceUsageNoInline() )
    {
      LdrpInitializeSnapsBuffer();
    }
    RtlInitializeCriticalSectionEx(&LdrpEnclaveListLock, 0, 0);
    qword_1801CA248 = (__int64)&LdrpEnclaveList;
    LdrpEnclaveList = (__int64)&LdrpEnclaveList;
    if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x800000) != 0 )
    {
      RtlInitializeExceptionLog();
    }
    RtlpInitializeThreadActivationContextStack((__int64)ProcedureAddress);
    LdrpHeap = v25;
    if ( ((unsigned __int8)&EtwpFreeRegistrationList & 0xF) != 0 )
    {
LABEL_285:
      RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
    }
    EtwpFreeRegistrationList = 0LL;
    PrivateLoggerNotificationEntry = 0LL;
    if ( NtQuerySystemInformation(SystemHypervisorSharedPageInformation, &SystemInformation, 8u, 0LL) >= 0 )
    {
      RtlpHypervisorSharedUserVa = SystemInformation;
    }
    NtdllBaseTag = RtlCreateTagHeap(v25, 0, L"NTDLL!", L"!Process");
    result = TpInitializePackage();
    ApplicationKeyOption = result;
    if ( result >= 0 )
    {
      DefaultThreadpoolCpuSetMaskCount = v20->DefaultThreadpoolCpuSetMaskCount;
      if ( DefaultThreadpoolCpuSetMaskCount )
      {
        TpSetDefaultPoolCpuSets(v20->DefaultThreadpoolCpuSetMasks, DefaultThreadpoolCpuSetMaskCount);
      }
      DefaultThreadpoolThreadMaximum = v20->DefaultThreadpoolThreadMaximum;
      if ( DefaultThreadpoolThreadMaximum )
      {
        RtlAcquireSRWLockExclusive(&TppPoolpGlobalPoolLock);
        TppPoolpGlobalPoolMaxThreadsOverride = DefaultThreadpoolThreadMaximum;
        RtlReleaseSRWLockExclusive(&TppPoolpGlobalPoolLock);
      }
      if ( !UseWOW64 && !LdrpIsSecureProcess )
      {
        LdrpEnableUMGLTracingStateSync();
      }
      TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801C26F0);
      EtwEventRegister(&PrivateLoggerNotificationGuid, 0LL, 0LL, &g_hPrivLoggerNotificationProvider);
      EtwEventRegister(&UserDiagnosticGuid, UserDiagnosticProviderCallback, 0LL, &g_hUserDiagnosticProvider);
      EtwEventRegister(&WindowsHeapSnapshotProvider, RtlpHpStackTraceEtwCallback, 0LL, &RtlpHpStackTraceProviderHandle);
      TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801C2670);
      result = RtlpInitEnvironmentBlock();
      ApplicationKeyOption = result;
      if ( result >= 0 )
      {
        result = RtlpInitParameterBlock();
        ApplicationKeyOption = result;
        if ( result >= 0 )
        {
          v28 = *(PIMAGE_NT_HEADERS *)(ProcessEnvironmentBlock + 32);
          Buffer = v28;
          ImagePathName = *(__m128i *)&v28->OptionalHeader.SizeOfStackReserve;
          SubKey.Buffer = (wchar_t *)_mm_srli_si128(ImagePathName, 8).m128i_u64[0];
          if ( Handle || v104 )
          {
            ApplicationKeyOption = RtlQueryApplicationKeyOption(
                                     v104,
                                     Handle,
                                     L"DebugProcessHeapOnly",
                                     4,
                                     v99,
                                     4u,
                                     v94,
                                     0LL);
            if ( ApplicationKeyOption >= 0 && dword_1801C2578 && v99[0] )
            {
              dword_1801C2578 = 0;
              *(_DWORD *)RtlpDebugPageHeapTable &= ~0x400u;
            }
          }
          NtSystemRoot = RtlGetNtSystemRoot();
          RtlInitUnicodeStringEx(&DestinationString, NtSystemRoot);
          v30 = DestinationString.Length + 40;
          Heap_0 = (wchar_t *)RtlAllocateHeap_0(v25, 0, (unsigned int)DestinationString.Length + 38 + 2LL);
          if ( !Heap_0 )
          {
            return -1073741801;
          }
          Destination.Length = 0;
          Destination.MaximumLength = v30;
          Destination.Buffer = Heap_0;
          RtlAppendUnicodeStringToString(&Destination, &DestinationString);
          RtlAppendUnicodeStringToString(&Destination, &SlashSystem32SlashString);
          if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) == 0 )
          {
            v99[0] = 0;
            v32 = 48LL;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            ObjectAttributes.ObjectName = (PCUNICODE_STRING)v121;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            LdrProtectMrdata(0);
            ApplicationKeyOption = ZwOpenDirectoryObject(&LdrpKnownDllDirectoryHandle, 3u, &ObjectAttributes);
            LdrProtectMrdata(1);
            if ( ApplicationKeyOption < 0 )
            {
              LODWORD(v94) = ApplicationKeyOption;
              ReturnedLengthb = (PULONG)v121;
              v33 = 6694LL;
LABEL_116:
              LdrpLogInternal(
                (__int64)"minkernel\\ldr\\ldrinit.c",
                v33,
                "LdrpInitializeProcess",
                0,
                "Failed to open %wZ with status 0x%08lx\n",
                ReturnedLengthb,
                v94);
              return ApplicationKeyOption;
            }
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = LdrpKnownDllDirectoryHandle;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180174DB0;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v34 = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
            ApplicationKeyOption = v34;
            if ( v34 < 0 )
            {
              LODWORD(v94) = v34;
              ReturnedLengthb = (PULONG)&unk_180174DB0;
              v33 = 6717LL;
              goto LABEL_116;
            }
            while ( 1 )
            {
              v36 = (wchar_t *)RtlAllocateHeap_0(v25, 0, v32);
              v37 = v36;
              if ( !v36 )
              {
                return -1073741801;
              }
              LdrpKnownDllPath.Length = 0;
              LdrpKnownDllPath.MaximumLength = v32;
              LdrpKnownDllPath.Buffer = v36;
              SymbolicLinkObject = NtQuerySymbolicLinkObject(LinkHandle, &LdrpKnownDllPath, v99);
              ApplicationKeyOption = SymbolicLinkObject;
              if ( SymbolicLinkObject >= 0 )
              {
                break;
              }
              if ( SymbolicLinkObject != STATUS_BUFFER_TOO_SMALL )
              {
                LODWORD(ReturnedLengtha) = SymbolicLinkObject;
                LdrpLogInternal(
                  (__int64)"minkernel\\ldr\\ldrinit.c",
                  6752LL,
                  "LdrpInitializeProcess",
                  0,
                  "Querying the known DLL directory link object failed with status 0x%08lx\n",
                  ReturnedLengtha);
                return ApplicationKeyOption;
              }
              RtlFreeHeap_0(v25, 0, v37);
              v32 = v99[0];
            }
            NtClose(LinkHandle);
            v28 = Buffer;
          }
          v38 = 1;
          if ( UseWOW64 || LdrpIsSecureProcess )
          {
            UnicodeString = DestinationString;
          }
          else
          {
            v39 = *(_UNICODE_STRING *)&v28->OptionalHeader.SectionAlignment;
            UnicodeString = v39;
            v40 = (_WORD *)_mm_srli_si128((__m128i)v39, 8).m128i_u64[0];
            if ( !v40 || !(unsigned __int16)_mm_cvtsi128_si32((__m128i)v39) || !*v40 )
            {
              v41 = (wchar_t *)RtlAllocateHeap_0(v25, 0, 8uLL);
              UnicodeString.Buffer = v41;
              if ( !v41 )
              {
                LdrpLogInternal(
                  (__int64)"minkernel\\ldr\\ldrinit.c",
                  6804LL,
                  "LdrpInitializeProcess",
                  0,
                  "Allocating a buffer to hold the current working directory failed\n");
                return -1073741801;
              }
              v38 = 0;
              v42 = RtlGetNtSystemRoot();
              *(_DWORD *)v41 = *(_DWORD *)v42;
              v41[2] = v42[2];
              UnicodeString.Buffer[3] = 0;
              *(_DWORD *)&UnicodeString.Length = 524294;
            }
          }
          LdrpInitializePolicy();
          v43 = Destination.Length;
          if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
          {
            v44 = LdrpIncludeAlternateForwarders();
            if ( v44 )
            {
              v43 = 3 * v43 + 52;
            }
            else
            {
              v43 = 2 * v43 + 22;
            }
          }
          else
          {
            v44 = 0;
          }
          if ( (LdrpPolicyBits & 1) != 0 )
          {
            v45 = v43;
          }
          else
          {
            v45 = v43 + 2 * (DestinationString.Length + 9LL);
            if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) != 0 )
            {
              LOWORD(Buffer->OptionalHeader.SizeOfImage) = 0;
            }
          }
          v103.Buffer = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v45);
          if ( !v103.Buffer )
          {
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrinit.c",
              6897LL,
              "LdrpInitializeProcess",
              0,
              "Failed to allocate the system dirs string!\n");
            return -1073741801;
          }
          v103.Length = 0;
          v103.MaximumLength = v45;
          RtlAppendUnicodeStringToString(&v103, &Destination);
          v46 = v103.Length;
          v47 = v103.Buffer;
          v103.Buffer[((unsigned __int64)v103.Length >> 1) - 1] = 59;
          RtlpSystem32Dirs = (__int128)v103;
          word_1801C89E2 = _mm_extract_epi16((__m128i)v103, 1);
          dword_1801C89E4 = *(_DWORD *)(&v103.MaximumLength + 1);
          qword_1801C89E8 = v47;
          LdrpSystem32 = v46 - 2;
          if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
          {
            if ( v44 )
            {
              RtlAppendUnicodeStringToString(&v103, &Destination);
              RtlAppendUnicodeToString(&v103, L"forwarders\\alt;");
            }
            RtlAppendUnicodeStringToString(&v103, &Destination);
            RtlAppendUnicodeToString(&v103, L"forwarders;");
          }
          if ( v45 > v43 )
          {
            RtlAppendUnicodeStringToString(&v103, &DestinationString);
            RtlAppendUnicodeToString(&v103, L"\\system;");
            RtlAppendUnicodeStringToString(&v103, &DestinationString);
            RtlAppendUnicodeToString(&v103, L";");
            RtlpSystemDirs = v103;
          }
          if ( (unsigned int)(LdrpIllegalCWDDevices - 1) <= 0xFFFFFFFD )
          {
            LdrpCheckAppDirType(&ImagePathName);
          }
          result = LdrpInitializeNtdllDataTableEntry(BaseOfImage, &LdrpNtDllDataTableEntry, 0LL, &Destination);
          ApplicationKeyOption = result;
          if ( result >= 0 )
          {
            v48 = 0LL;
            v49 = ImagePathName.m128i_u16[0] + ImagePathName.m128i_i64[1];
            v50 = (_WORD *)v49;
            if ( v49 && v49 > ImagePathName.m128i_i64[1] )
            {
              while ( 1 )
              {
                v51 = v50--;
                if ( *v50 == 92 )
                {
                  break;
                }
                if ( (unsigned __int64)v50 <= ImagePathName.m128i_i64[1] )
                {
                  goto LABEL_161;
                }
              }
              v48 = (__int64)v51;
            }
LABEL_161:
            if ( v48 )
            {
              v52 = v49 - v48;
              v115.m128i_i16[0] = v52;
              if ( ImagePathName.m128i_u16[1] - (unsigned __int64)ImagePathName.m128i_u16[0] >= 2 )
              {
                v52 += 2;
              }
              v115.m128i_i16[1] = v52;
              v115.m128i_i64[1] = v48;
            }
            else
            {
              v115 = ImagePathName;
            }
            if ( *(int *)(LdrpNtdllHotPatchContext + 8) < 0 && LdrpIsHotPatchingEnabled )
            {
              __fastfail(0x45u);
            }
            *(_QWORD *)v99 = 0LL;
            if ( !*(_QWORD *)LdrpNtdllHotPatchContext
              || (result = LdrpInitializeNtdllDataTableEntry(
                             *(PVOID *)LdrpNtdllHotPatchContext,
                             (__int64 *)v99,
                             LdrpNtDllDataTableEntry,
                             0LL),
                  ApplicationKeyOption = result,
                  result >= 0) )
            {
              RtlInitializeHistoryTable();
              v53 = qword_1801C8910;
              if ( *(__int64 **)(qword_1801C8910 + 8) == &qword_1801C8910 )
              {
                v54 = LdrpNtDllDataTableEntry + 32;
                *(_QWORD *)(LdrpNtDllDataTableEntry + 32) = qword_1801C8910;
                *(_QWORD *)(v54 + 8) = &qword_1801C8910;
                *(_QWORD *)(v53 + 8) = v54;
                qword_1801C8910 = v54;
                if ( !*(_QWORD *)v99 )
                {
                  goto LABEL_175;
                }
                if ( *(__int64 **)(v54 + 8) == &qword_1801C8910 )
                {
                  v55 = *(_QWORD *)v99 + 32LL;
                  *(_QWORD *)(*(_QWORD *)v99 + 32LL) = v54;
                  *(_QWORD *)(v55 + 8) = &qword_1801C8910;
                  *(_QWORD *)(v54 + 8) = v55;
                  qword_1801C8910 = v55;
LABEL_175:
                  inited = LdrpInitParallelLoadingSupport();
                  ApplicationKeyOption = inited;
                  if ( inited < 0 )
                  {
                    LODWORD(ReturnedLengtha) = inited;
                    LdrpLogInternal(
                      (__int64)"minkernel\\ldr\\ldrinit.c",
                      7128LL,
                      "LdrpInitializeProcess",
                      0,
                      "Failed to initialize Parallel loader, st = 0x%x\n",
                      ReturnedLengtha);
                    return ApplicationKeyOption;
                  }
                  LdrpDrainWorkQueue(0);
                  LdrpInitializeDllPath(0LL, 0LL, (__int64)v132);
                  memset_thunk_772440563353939046(&v128, 0, 0xD0uLL);
                  v129 = v132;
                  v130 = 512;
                  v128 = ImagePathName;
                  p_ApplicationKeyOption = &ApplicationKeyOption;
                  ModuleEntry = LdrpAllocateModuleEntry((__int64)&v128);
                  if ( !ModuleEntry )
                  {
                    LdrpLogInternal(
                      (__int64)"minkernel\\ldr\\ldrinit.c",
                      7149LL,
                      "LdrpInitializeProcess",
                      0,
                      "Allocating a data table entry for the executable failed\n");
                    return -1073741801;
                  }
                  LdrpImageEntry = (__int64)ModuleEntry;
                  *(_DWORD *)(*((_QWORD *)ModuleEntry + 19) + 24LL) = -1;
                  *(_DWORD *)(*((_QWORD *)ModuleEntry + 19) + 24LL) = -1;
                  *(_WORD *)(**(_QWORD **)(LdrpImageEntry + 152) - 52LL) = -1;
                  v58 = LdrpImageEntry;
                  *(__m128i *)(LdrpImageEntry + 72) = ImagePathName;
                  *(_DWORD *)(v58 + 104) |= 4u;
                  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 0x10) != 0 )
                  {
                    *(_DWORD *)(LdrpImageEntry + 104) |= 1u;
                  }
                  v59 = v100;
                  if ( UseCOR )
                  {
                    *(_DWORD *)(LdrpImageEntry + 104) |= 0x400000u;
                    if ( v59 )
                    {
                      *(_DWORD *)(LdrpImageEntry + 104) |= 0x1000000u;
                    }
                  }
                  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 4) != 0 )
                  {
                    *(_QWORD *)(LdrpImageEntry + 248) = 0LL;
                  }
                  *(__m128i *)(LdrpImageEntry + 88) = v115;
                  v60 = *(char **)(ProcessEnvironmentBlock + 16);
                  v61 = OutHeaders;
                  if ( (char *)OutHeaders->OptionalHeader.ImageBase != v60 && !v59 && !UseWOW64 )
                  {
                    result = LdrpProtectAndRelocateImage(v60);
                    ApplicationKeyOption = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                  }
                  v62 = LdrpImageEntry;
                  *(_QWORD *)(LdrpImageEntry + 48) = *(_QWORD *)(ProcessEnvironmentBlock + 16);
                  LdrpInsertDataTableEntry(v62);
                  LdrpLogInternal(
                    (__int64)"minkernel\\ldr\\ldrinit.c",
                    7241LL,
                    "LdrpInitializeProcess",
                    2,
                    "Beginning execution of %wZ (%wZ)\n\tCurrent directory: %wZ\n\tPackage directories: %wZ\n",
                    LdrpImageEntry + 88,
                    LdrpImageEntry + 72,
                    &UnicodeString,
                    &LdrpAppPackagesPath);
                  LdrpLogDllState(*(_QWORD *)(LdrpImageEntry + 48), (unsigned __int16 *)(LdrpImageEntry + 72), 5285);
                  LdrpInsertModuleToIndex(LdrpImageEntry, v61);
                  result = LdrpProcessMappedModule(LdrpImageEntry, 0, UseWOW64 == 0);
                  ApplicationKeyOption = result;
                  if ( result < 0 )
                  {
                    return result;
                  }
                  *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 9;
                  v63 = RtlpInitCurrentDir(&UnicodeString.Length);
                  ApplicationKeyOption = v63;
                  if ( v63 < 0 )
                  {
                    LODWORD(v95) = v63;
                    LdrpLogInternal(
                      (__int64)"minkernel\\ldr\\ldrinit.c",
                      7278LL,
                      "LdrpInitializeProcess",
                      0,
                      "Initializing the current directory to \"%wZ\" failed with status 0x%08lx\n",
                      &UnicodeString,
                      v95);
                  }
                  if ( !v38 )
                  {
                    RtlFreeAnsiString(&UnicodeString);
                  }
                  if ( AvrfAppVerifierMode )
                  {
                    v64 = LdrpAllocateModuleEntry(0LL);
                    v65 = (__int64)v64;
                    if ( !v64 )
                    {
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7303LL,
                        "LdrpInitializeProcess",
                        0,
                        "Allocating a data table entry for the application verifier DLL failed\n");
                      return -1073741801;
                    }
                    *(_DWORD *)(*((_QWORD *)v64 + 19) + 24LL) = -1;
                    *(_WORD *)(**((_QWORD **)v64 + 19) - 52LL) = -1;
                    *((_DWORD *)v64 + 26) |= *(_DWORD *)(v101 + 104);
                    *((_QWORD *)v64 + 31) = *(_QWORD *)(v101 + 248);
                    *((_WORD *)v64 + 55) = 0;
                    *(_OWORD *)(v64 + 72) = *(_OWORD *)(v101 + 72);
                    *(_OWORD *)(v64 + 88) = *(_OWORD *)(v101 + 88);
                    *((_DWORD *)v64 + 32) = *(_DWORD *)(v101 + 128);
                    *((_DWORD *)v64 + 72) = *(_DWORD *)(v101 + 288);
                    *((_QWORD *)v64 + 6) = *(_QWORD *)(v101 + 48);
                    LdrpInsertDataTableEntry((__int64)v64);
                    LdrpLogDllState(*(_QWORD *)(v65 + 48), (unsigned __int16 *)(v65 + 72), 5285);
                    result = RtlImageNtHeaderEx(3u, *(PVOID *)(v65 + 48), 0LL, &v119);
                    ApplicationKeyOption = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    LdrpInsertModuleToIndex(v65, v119);
                    result = LdrpProcessMappedModule(v65, 0, 1);
                    ApplicationKeyOption = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    *(_QWORD *)(v65 + 56) = *(_QWORD *)(v101 + 56);
                    LdrpLogDllState(*(_QWORD *)(v65 + 48), (unsigned __int16 *)(v65 + 72), 5293);
                    *(_DWORD *)(*(_QWORD *)(v65 + 152) + 56LL) = 7;
                    if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x100) != 0 || (AvrfAppVerifierMode & 2) != 0 )
                    {
                      result = AVrfInitializeVerifier(0, 0LL, 0LL, 1, BaseOfImage, 0LL);
                      ApplicationKeyOption = result;
                      if ( result >= 0 && (AvrfAppVerifierMode & 2) != 0 )
                      {
                        *(_DWORD *)(*(_QWORD *)(v65 + 152) + 56LL) = 9;
                        result = ApplicationKeyOption;
                      }
                    }
                    else
                    {
                      v97[0] = 0;
                      result = LdrpInitializeGraphRecurse(*(_QWORD *)(v65 + 152), 0LL, v97);
                      ApplicationKeyOption = result;
                    }
                    if ( result < 0 )
                    {
                      return result;
                    }
                    v61 = OutHeaders;
                  }
                  LdrpDropLastInProgressCount();
                  if ( UseWOW64 )
                  {
                    if ( Handle )
                    {
                      NtClose(Handle);
                      Handle = 0LL;
                      if ( LdrpLargePageDllKeyHandle )
                      {
                        NtClose(LdrpLargePageDllKeyHandle);
                        LdrpLargePageDllKeyHandle = 0LL;
                      }
                    }
                    if ( v104 )
                    {
                      NtClose(v104);
                      v104 = 0LL;
                    }
                    result = LdrpLoadWow64(&Destination);
                    ApplicationKeyOption = result;
                    if ( result >= 0 )
                    {
                      if ( *(_BYTE *)(ProcessEnvironmentBlock + 2) )
                      {
                        LdrpDoDebuggerBreak();
                      }
                      LdrInitState = 3;
                      _interlockedbittestandreset((volatile signed __int32 *)(ProcessEnvironmentBlock + 80), 1u);
                      g_LdrpWow64LdrpInitialize(v113);
LABEL_262:
                      if ( Handle )
                      {
                        NtClose(Handle);
                      }
                      if ( v104 )
                      {
                        NtClose(v104);
                      }
                      _RAX = 1LL;
                      __asm { cpuid }
                      x86_cpu_enable_ssse3 = _RCX & 0x200;
                      if ( (_RDX & 0x4000000) == 0 || (_RCX & 0x100000) == 0 || (v82 = 1, (_RCX & 2) == 0) )
                      {
                        v82 = 0;
                      }
                      x86_cpu_enable_simd = v82;
                      IsProcessorFeaturePresent = RtlIsProcessorFeaturePresent(0x29u);
                      x86_cpu_enable_avx512 = IsProcessorFeaturePresent;
                      if ( IsProcessorFeaturePresent )
                      {
                        if ( x86_cpu_enable_simd )
                        {
                          _RAX = 7LL;
                          __asm { cpuid }
                          if ( (_RCX & 0x400) == 0 )
                          {
                            x86_cpu_enable_avx512 = 0;
                          }
                        }
                      }
                      if ( (g_SymCryptFlags & 1) == 0 )
                      {
                        SymCryptDetectCpuFeaturesByCpuid();
                        _InterlockedOr(&g_SymCryptFlags, 1u);
                        v99[0] = 6750220;
                        for ( j = "v103.12.0__2026-05-07T00:16:03+00:00_0df2f18_2026-05-09T04:02:31"; *j; ++j )
                        {
                          LOBYTE(v99[0]) = *j;
                        }
                        g_SymCryptCpuFeaturesPresentCheck = ~g_SymCryptCpuFeaturesNotPresent;
                      }
                      return 0;
                    }
                    return result;
                  }
                  LdrpInitializeCfgScpHelpers();
                  LdrpSchedulerSharedDataListHeadLock.0 = 0LL;
                  qword_1801C8988 = (__int64)&LdrpSchedulerSharedDataListHead;
                  LdrpSchedulerSharedDataListHead = (__int64)&LdrpSchedulerSharedDataListHead;
                  LdrpAllocateSchedulerSharedData();
                  v66 = ProcedureAddress;
                  LdrpAcquireSchedulerSharedDataSlot((__int64)ProcedureAddress);
                  ProcedureAddress = 0LL;
                  if ( UseCOR )
                  {
                    result = LdrpCorInitialize((char **)&ProcedureAddress);
                    ApplicationKeyOption = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    if ( v59 )
                    {
                      result = LdrpCorValidateImage(*(void **)(ProcessEnvironmentBlock + 16));
                      ApplicationKeyOption = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                    }
                    v67 = v113;
                    if ( (v66[3063] & 0x400) != 0 )
                    {
                      *(_QWORD *)(v113 + 128) = __ROR8__(LdrpCorExeMainRoutine, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie;
                    }
                  }
                  else
                  {
                    v67 = v113;
                  }
                  v68 = LdrpInitializeTls();
                  ApplicationKeyOption = v68;
                  if ( v68 < 0 )
                  {
                    LODWORD(ReturnedLengthc) = v68;
                    LdrpLogInternal(
                      (__int64)"minkernel\\ldr\\ldrinit.c",
                      7569LL,
                      "LdrpInitializeProcess",
                      0,
                      "Initializing TLS slots failed with status 0x%08lx\n",
                      ReturnedLengthc);
                    return ApplicationKeyOption;
                  }
                  if ( *(_BYTE *)(LdrpNtdllHotPatchContext + 12) )
                  {
                    LdrpLogEtwHotPatchStatus(
                      (unsigned __int16 *)&v115,
                      LdrpNtDllDataTableEntry,
                      0LL,
                      *(_DWORD *)(LdrpNtdllHotPatchContext + 8),
                      0);
                  }
                  if ( ProcedureAddress )
                  {
                    v97[0] = 0;
                    v69 = LdrpInitializeGraphRecurse(*((_QWORD *)ProcedureAddress + 19), 0LL, v97);
                    ApplicationKeyOption = v69;
                    if ( v69 < 0 )
                    {
                      LODWORD(ReturnedLengthc) = v69;
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7606LL,
                        "LdrpInitializeProcess",
                        0,
                        "DllMain of MSCOREE (or its dependents) failed with status 0x%08lx\n",
                        ReturnedLengthc);
                      return ApplicationKeyOption;
                    }
                  }
                  v70 = LdrpInitializeImportRedirection();
                  ApplicationKeyOption = v70;
                  if ( v70 < 0 )
                  {
                    LODWORD(ReturnedLengthc) = v70;
                    LdrpLogInternal(
                      (__int64)"minkernel\\ldr\\ldrinit.c",
                      7622LL,
                      "LdrpInitializeProcess",
                      0,
                      "Loading of import redirection module failed with status 0x%08x\n",
                      ReturnedLengthc);
                    return ApplicationKeyOption;
                  }
                  ProcedureAddress = 0LL;
                  if ( (unsigned __int16)(v61->OptionalHeader.Subsystem - 2) <= 1u )
                  {
                    v71 = LdrpInitializeKernel32Functions(&ProcedureAddress);
                    ApplicationKeyOption = v71;
                    if ( v71 < 0 )
                    {
                      LODWORD(ReturnedLengthc) = v71;
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7644LL,
                        "LdrpInitializeProcess",
                        0,
                        "Calling LdrpInitializeKernel32Functions failed with status 0x%08lx\n",
                        ReturnedLengthc);
                      return ApplicationKeyOption;
                    }
                  }
                  LdrpDrainWorkQueue(0);
                  SbObtainTraceHandle(0LL);
                  v72 = v120;
                  if ( v120 && *(_DWORD *)(v120 + 528) )
                  {
                    *(_QWORD *)(ProcessEnvironmentBlock + 736) = 0LL;
                    LdrpInitShimEngine(v72);
                  }
                  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
                  {
                    RtlpForceCSDebugInfoCreation = 1;
                  }
                  v73 = Buffer;
                  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x10000000) != 0 )
                  {
                    Buffer[3].OptionalHeader.DataDirectory[13].Size = 1;
                  }
                  LdrpEnableParallelLoading(v73[3].OptionalHeader.DataDirectory[13].Size);
                  LdrInitState = 1;
                  *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 2;
                  *p_ApplicationKeyOption = 0;
                  if ( v59 )
                  {
                    v74 = LdrpCorProcessImports(LdrpImageEntry);
                  }
                  else
                  {
                    LdrpThreadTokenSetMainThreadToken();
                    v130 |= 1u;
                    LdrpMapAndSnapDependency((__int64)&v128);
                    LdrpDrainWorkQueue(1);
                    if ( LdrpMainThreadToken )
                    {
                      LdrpThreadTokenUnsetMainThreadToken();
                    }
                    v74 = ApplicationKeyOption;
                    if ( ApplicationKeyOption < 0 )
                    {
                      goto LABEL_280;
                    }
                    v74 = LdrpPrepareModuleForExecution(LdrpImageEntry, (__int64)p_ApplicationKeyOption);
                  }
                  ApplicationKeyOption = v74;
                  if ( v74 >= 0 )
                  {
                    LdrInitState = 2;
                    result = LdrpInitializePatchData();
                    ApplicationKeyOption = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    if ( *(_BYTE *)(ProcessEnvironmentBlock + 2) )
                    {
                      LdrpDoDebuggerBreak();
                    }
                    LdrpDropLastInProgressCount();
                    if ( Kernel32ThreadInitThunkFunction )
                    {
                      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Kernel32ThreadInitThunkFunction)(
                                 1LL,
                                 0LL,
                                 0LL);
                      ApplicationKeyOption = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                      result = LdrpInitializePerUserWindowsDirectory((__int64 (__fastcall *)(_BYTE *, __int64))ProcedureAddress);
                      ApplicationKeyOption = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                    }
                    LdrpProcessInitContextRecord = v67;
                    LdrpDrainWorkQueue(0);
                    LdrpAcquireLoaderLock();
                    v97[0] = 0;
                    ApplicationKeyOption = LdrpInitializeGraphRecurse(
                                             *(_QWORD *)(LdrpImageEntry + 152),
                                             (__int64)p_ApplicationKeyOption,
                                             v97);
                    LdrpReleaseLoaderLock(v75, 9, ApplicationKeyOption);
                    LdrpFreeLoadContextOfNode(*(_QWORD *)(LdrpImageEntry + 152), (__int64)p_ApplicationKeyOption);
                    LdrpDropLastInProgressCount();
                    LdrpProcessInitContextRecord = 0LL;
                    LdrpReleaseDllPath(v132);
                    if ( ApplicationKeyOption >= 0 )
                    {
                      LdrpInitializeSmtDelayedSleep();
                      if ( *(_WORD *)(LdrpImageEntry + 110) )
                      {
                        v123[0] = 72LL;
                        v123[1] = 1LL;
                        v124 = 0LL;
                        v125 = 0LL;
                        v126 = 0LL;
                        v127 = 0LL;
                        RtlActivateActivationContextUnsafeFast((__int64)v123, *(_QWORD *)(LdrpImageEntry + 136));
                        LdrpCallTlsInitializers(1u, LdrpImageEntry);
                        RtlDeactivateActivationContextUnsafeFast((__int64)v123);
                      }
                      if ( g_ShimsEnabled
                        && !((unsigned __int8 (__fastcall *)(UNICODE_STRING *, __int64))(__ROR8__(
                                                                                           g_pfnSE_InstallAfterInit,
                                                                                           64
                                                                                         - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
                              &SubKey,
                              v72) )
                      {
                        Feature_Arm64VcRedistRedirect__private_IsEnabledDeviceUsageNoInline();
                        g_ShimsEnabled = 0;
                        LdrUnloadDll(g_pShimEngineModule);
                        g_pShimEngineModule = 0LL;
                      }
                      v76 = *(void (**)(void))(ProcessEnvironmentBlock + 560);
                      if ( v76 )
                      {
                        v76();
                      }
                      goto LABEL_262;
                    }
                    LODWORD(ReturnedLengthc) = ApplicationKeyOption;
                    LdrpLogInternal(
                      (__int64)"minkernel\\ldr\\ldrinit.c",
                      8031LL,
                      "LdrpInitializeProcess",
                      0,
                      "Running the init routines of the executable's static imports failed with status 0x%08lx\n",
                      ReturnedLengthc);
                    return ApplicationKeyOption;
                  }
LABEL_280:
                  LODWORD(ReturnedLengthc) = v74;
                  LdrpLogInternal(
                    (__int64)"minkernel\\ldr\\ldrinit.c",
                    7883LL,
                    "LdrpInitializeProcess",
                    0,
                    "Walking the import tables of the executable and its static imports failed with status 0x%08lx\n",
                    ReturnedLengthc);
                  return ApplicationKeyOption;
                }
              }
              __fastfail(3u);
            }
          }
        }
      }
    }
  }
  return result;
}
