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
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // al
  int v18; // eax
  int v19; // r14d
  int WowTebOffset; // ecx
  _BYTE *v21; // rax
  PRTL_USER_PROCESS_PARAMETERS v22; // r13
  _DWORD *Config; // r15
  _QWORD *v24; // r8
  char v25; // al
  unsigned __int64 v26; // r14
  void *v27; // r12
  unsigned int DefaultThreadpoolCpuSetMaskCount; // edx
  int DefaultThreadpoolThreadMaximum; // r14d
  PIMAGE_NT_HEADERS v30; // r15
  const WCHAR *NtSystemRoot; // rax
  unsigned __int16 v32; // r14
  wchar_t *Heap_0; // rax
  __int64 v34; // rcx
  SIZE_T v35; // r14
  __int64 v36; // rdx
  NTSTATUS v37; // eax
  NTSTATUS SymbolicLinkObject; // eax
  wchar_t *v39; // rax
  wchar_t *v40; // r15
  int v41; // r13d
  _UNICODE_STRING v42; // xmm1
  _WORD *v43; // xmm0_8
  wchar_t *v44; // r14
  PWSTR v45; // rax
  unsigned __int64 v46; // r14
  bool v47; // r12
  SIZE_T v48; // r15
  unsigned __int16 v49; // dx
  wchar_t *v50; // rcx
  __int64 v51; // rdx
  unsigned __int64 v52; // rcx
  _WORD *v53; // rax
  _WORD *v54; // r9
  __int16 v55; // cx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  int inited; // eax
  char *ModuleEntry; // rax
  __int64 v61; // rcx
  char v62; // r12
  char *v63; // rcx
  PIMAGE_NT_HEADERS v64; // r15
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  int v68; // eax
  char *v69; // rax
  __int64 v70; // r14
  _WORD *v71; // r14
  __int64 v72; // r13
  int v73; // eax
  int v74; // eax
  int v75; // eax
  int v76; // eax
  __int64 v77; // r15
  PIMAGE_NT_HEADERS v78; // rax
  int v79; // eax
  __int64 v80; // rcx
  void (*v81)(void); // rax
  int v87; // eax
  BOOLEAN IsProcessorFeaturePresent; // al
  const char *j; // rcx
  PULONG ReturnedLength; // [rsp+28h] [rbp-350h]
  PULONG ReturnedLengtha; // [rsp+28h] [rbp-350h]
  PULONG ReturnedLengthb; // [rsp+28h] [rbp-350h]
  PULONG ReturnedLengthc; // [rsp+28h] [rbp-350h]
  __int64 v99; // [rsp+30h] [rbp-348h]
  __int64 v100; // [rsp+30h] [rbp-348h]
  int ApplicationKeyOption; // [rsp+50h] [rbp-328h] BYREF
  _BYTE v102[4]; // [rsp+54h] [rbp-324h] BYREF
  PIMAGE_NT_HEADERS Buffer; // [rsp+58h] [rbp-320h] BYREF
  ULONG v104[2]; // [rsp+60h] [rbp-318h] BYREF
  int v105; // [rsp+68h] [rbp-310h]
  __int64 v106; // [rsp+70h] [rbp-308h] BYREF
  PVOID ProcedureAddress; // [rsp+78h] [rbp-300h] BYREF
  _UNICODE_STRING v108; // [rsp+80h] [rbp-2F8h] BYREF
  HANDLE v109; // [rsp+90h] [rbp-2E8h] BYREF
  __m128i ImagePathName; // [rsp+A0h] [rbp-2D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-2C8h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C0h] [rbp-2B8h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-2B0h] BYREF
  _UNICODE_STRING Destination; // [rsp+D0h] [rbp-2A8h] BYREF
  UNICODE_STRING SubKey; // [rsp+E0h] [rbp-298h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+F0h] [rbp-288h] BYREF
  PVOID BaseOfImage; // [rsp+100h] [rbp-278h]
  __int64 v118; // [rsp+108h] [rbp-270h]
  HANDLE LinkHandle; // [rsp+110h] [rbp-268h] BYREF
  __m128i v120; // [rsp+120h] [rbp-258h] BYREF
  __int128 v121; // [rsp+130h] [rbp-248h] BYREF
  unsigned __int64 v122; // [rsp+140h] [rbp-238h]
  __int64 SystemInformation; // [rsp+148h] [rbp-230h] BYREF
  PIMAGE_NT_HEADERS v124; // [rsp+150h] [rbp-228h] BYREF
  __int64 v125; // [rsp+158h] [rbp-220h]
  _QWORD v126[2]; // [rsp+160h] [rbp-218h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+170h] [rbp-208h] BYREF
  _QWORD v128[2]; // [rsp+1A0h] [rbp-1D8h] BYREF
  __int128 v129; // [rsp+1B0h] [rbp-1C8h]
  __int128 v130; // [rsp+1C0h] [rbp-1B8h]
  __int128 v131; // [rsp+1D0h] [rbp-1A8h]
  __int64 v132; // [rsp+1E0h] [rbp-198h]
  __m128i v133; // [rsp+1F0h] [rbp-188h] BYREF
  __int64 *v134; // [rsp+200h] [rbp-178h]
  int v135; // [rsp+210h] [rbp-168h]
  int *p_ApplicationKeyOption; // [rsp+218h] [rbp-160h]
  __int64 v137[16]; // [rsp+2C0h] [rbp-B8h] BYREF

  BaseOfImage = a2;
  v118 = a1;
  v3 = 0;
  ApplicationKeyOption = 0;
  UnicodeString = 0LL;
  ImagePathName = 0LL;
  v120 = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  OutHeaders = 0LL;
  DestinationString = 0LL;
  SubKey = 0LL;
  v124 = 0LL;
  LinkHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v126[0] = 1441812LL;
  v126[1] = L"\\KnownDlls";
  Handle = 0LL;
  v109 = 0LL;
  v106 = 0LL;
  memset_thunk_772440563353939046(&v133, 0, 0xD0uLL);
  v108 = 0LL;
  memset_thunk_772440563353939046(v137, 0, 0x80uLL);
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
  v104[0] = 0;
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
    v121 = 0LL;
    v122 = 0LL;
    RtlpxLookupFunctionTable(a2, (__int64)&v121);
    LdrProtectMrdata(0);
    xmmword_1801DD450 = v121;
    HIDWORD(qword_1801DD460) = HIDWORD(v122);
    LODWORD(qword_1801DD460) = SizeOfImage;
    RtlRemoveInvertedFunctionTable((__int64)a2);
    LdrProtectMrdata(1);
    LdrpCaptureCriticalThunks();
    LdrProtectMrdata(1);
    if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v16, v15) == 1 )
    {
      LdrpSuppressedExportOverrideListPtr = (__int64)&LdrpSuppressedExportOverrideList;
    }
    v17 = ((unsigned __int8)qword_1801E04F8 >> 4) & 3;
    LdrpEnforceIntegrityContinuity = v17 == 1;
    LdrpAuditIntegrityContinuity = ((v17 - 1) & 0xFD) == 0;
    v18 = LdrpInitializeExecutionOptions(&SubKey.Length, ProcessEnvironmentBlock, (__int64)a2, &Handle, &v109, &v106);
    ApplicationKeyOption = v18;
    if ( v18 < 0 )
    {
      LODWORD(ReturnedLength) = v4->ClientId.UniqueProcess;
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        6019LL,
        "LdrpInitializeProcess",
        0,
        "Initializing the execution options for the process %lx failed with status 0x%08lx\n",
        ReturnedLength,
        v18);
      return ApplicationKeyOption;
    }
    v105 = 0;
    v19 = 0;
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
      v19 = 1;
      LOBYTE(v3) = 1;
      v105 = v3;
    }
    v125 = 0LL;
    if ( !UseWOW64 && !UseCOR )
    {
      v21 = RtlImageDirectoryEntryToData(*(PVOID *)(ProcessEnvironmentBlock + 16), 1u, 0xEu, (PULONG)&Buffer);
      if ( v21 )
      {
        UseCOR = 1;
        v3 = (unsigned __int8)v3;
        if ( (v21[16] & 1) != 0 )
        {
          v3 = 1;
        }
        v105 = v3;
      }
    }
    LdrpSystemDllBase = BaseOfImage;
    if ( !UseWOW64 )
    {
      v125 = *(_QWORD *)(ProcessEnvironmentBlock + 728);
    }
    RtlpTimeout = *(LARGE_INTEGER *)(ProcessEnvironmentBlock + 192);
    v22 = RtlNormalizeProcessParams(*(PRTL_USER_PROCESS_PARAMETERS *)(ProcessEnvironmentBlock + 32));
    ImagePathName = (__m128i)v22->ImagePathName;
    if ( UseWOW64 || UseCOR && v19 )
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
    v24 = &RtlpStaticDebugInfo;
    do
    {
      *v24 = v24 + 6;
      v24 += 6;
    }
    while ( v24 <= qword_1801CA160 );
    *v24 = 0LL;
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
    if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || (v25 = LdrpShouldCreateStackTraceDb) != 0 )
    {
      LODWORD(Buffer) = 24;
      if ( LdrQueryImageFileExecutionOptions(&SubKey, L"StackTraceDatabaseSizeInMb", 4u, &Buffer, 4u, 0LL) < 0
        || (unsigned int)Buffer < 0x18 )
      {
        v26 = 25165824LL;
      }
      else if ( (unsigned int)Buffer <= 0x80 )
      {
        v26 = (unsigned int)((_DWORD)Buffer << 20);
      }
      else
      {
        v26 = 0x8000000LL;
      }
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        6326LL,
        "LdrpInitializeProcess",
        2,
        "Stack trace database size is %Id Mb\n",
        v26 >> 20);
      v121 = 0uLL;
      v122 = v26;
      ApplicationKeyOption = RtlControlStackTraceDataBase(0, 24, (__int64)&v121);
      v25 = LdrpShouldCreateStackTraceDb;
      v10 = OutHeaders;
    }
    if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || v25 )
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
    if ( (((unsigned __int64)qword_1801E04F0 >> 12) & 3) == 1 )
    {
      RtlSetHeapInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
    }
    ApplicationKeyOption = LdrpInitializeProcessHeap(
                             (__int64)Config,
                             (__int64)v10,
                             (__int64)v22,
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
    v27 = *(void **)(ProcessEnvironmentBlock + 48);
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
    LdrpHeap = v27;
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
    NtdllBaseTag = RtlCreateTagHeap(v27, 0, L"NTDLL!", L"!Process");
    result = TpInitializePackage();
    ApplicationKeyOption = result;
    if ( result >= 0 )
    {
      DefaultThreadpoolCpuSetMaskCount = v22->DefaultThreadpoolCpuSetMaskCount;
      if ( DefaultThreadpoolCpuSetMaskCount )
      {
        TpSetDefaultPoolCpuSets(v22->DefaultThreadpoolCpuSetMasks, DefaultThreadpoolCpuSetMaskCount);
      }
      DefaultThreadpoolThreadMaximum = v22->DefaultThreadpoolThreadMaximum;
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
          v30 = *(PIMAGE_NT_HEADERS *)(ProcessEnvironmentBlock + 32);
          Buffer = v30;
          ImagePathName = *(__m128i *)&v30->OptionalHeader.SizeOfStackReserve;
          SubKey.Buffer = (wchar_t *)_mm_srli_si128(ImagePathName, 8).m128i_u64[0];
          if ( Handle || v109 )
          {
            ApplicationKeyOption = RtlQueryApplicationKeyOption(
                                     v109,
                                     Handle,
                                     L"DebugProcessHeapOnly",
                                     4,
                                     v104,
                                     4u,
                                     v99,
                                     0LL);
            if ( ApplicationKeyOption >= 0 && dword_1801C2578 && v104[0] )
            {
              dword_1801C2578 = 0;
              *(_DWORD *)RtlpDebugPageHeapTable &= ~0x400u;
            }
          }
          NtSystemRoot = RtlGetNtSystemRoot();
          RtlInitUnicodeStringEx(&DestinationString, NtSystemRoot);
          v32 = DestinationString.Length + 40;
          Heap_0 = (wchar_t *)RtlAllocateHeap_0(v27, 0, (unsigned int)DestinationString.Length + 38 + 2LL);
          if ( !Heap_0 )
          {
            return -1073741801;
          }
          Destination.Length = 0;
          Destination.MaximumLength = v32;
          Destination.Buffer = Heap_0;
          RtlAppendUnicodeStringToString(&Destination, &DestinationString);
          RtlAppendUnicodeStringToString(&Destination, &SlashSystem32SlashString);
          if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) == 0 )
          {
            v104[0] = 0;
            v35 = 48LL;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            ObjectAttributes.ObjectName = (PCUNICODE_STRING)v126;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            LdrProtectMrdata(0);
            ApplicationKeyOption = ZwOpenDirectoryObject(&LdrpKnownDllDirectoryHandle, 3u, &ObjectAttributes);
            LdrProtectMrdata(1);
            if ( ApplicationKeyOption < 0 )
            {
              LODWORD(v99) = ApplicationKeyOption;
              ReturnedLengthb = (PULONG)v126;
              v36 = 6694LL;
LABEL_116:
              LdrpLogInternal(
                (__int64)"minkernel\\ldr\\ldrinit.c",
                v36,
                "LdrpInitializeProcess",
                0,
                "Failed to open %wZ with status 0x%08lx\n",
                ReturnedLengthb,
                v99);
              return ApplicationKeyOption;
            }
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = LdrpKnownDllDirectoryHandle;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180174DB0;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v37 = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
            ApplicationKeyOption = v37;
            if ( v37 < 0 )
            {
              LODWORD(v99) = v37;
              ReturnedLengthb = (PULONG)&unk_180174DB0;
              v36 = 6717LL;
              goto LABEL_116;
            }
            while ( 1 )
            {
              v39 = (wchar_t *)RtlAllocateHeap_0(v27, 0, v35);
              v40 = v39;
              if ( !v39 )
              {
                return -1073741801;
              }
              LdrpKnownDllPath.Length = 0;
              LdrpKnownDllPath.MaximumLength = v35;
              LdrpKnownDllPath.Buffer = v39;
              SymbolicLinkObject = NtQuerySymbolicLinkObject(LinkHandle, &LdrpKnownDllPath, v104);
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
              RtlFreeHeap_0(v27, 0, v40);
              v35 = v104[0];
            }
            NtClose(LinkHandle);
            v30 = Buffer;
          }
          v41 = 1;
          if ( UseWOW64 || LdrpIsSecureProcess )
          {
            UnicodeString = DestinationString;
          }
          else
          {
            v42 = *(_UNICODE_STRING *)&v30->OptionalHeader.SectionAlignment;
            UnicodeString = v42;
            v43 = (_WORD *)_mm_srli_si128((__m128i)v42, 8).m128i_u64[0];
            if ( !v43 || !(unsigned __int16)_mm_cvtsi128_si32((__m128i)v42) || !*v43 )
            {
              v44 = (wchar_t *)RtlAllocateHeap_0(v27, 0, 8uLL);
              UnicodeString.Buffer = v44;
              if ( !v44 )
              {
                LdrpLogInternal(
                  (__int64)"minkernel\\ldr\\ldrinit.c",
                  6804LL,
                  "LdrpInitializeProcess",
                  0,
                  "Allocating a buffer to hold the current working directory failed\n");
                return -1073741801;
              }
              v41 = 0;
              v45 = RtlGetNtSystemRoot();
              v34 = *(unsigned int *)v45;
              *(_DWORD *)v44 = v34;
              v44[2] = v45[2];
              UnicodeString.Buffer[3] = 0;
              *(_DWORD *)&UnicodeString.Length = 524294;
            }
          }
          LdrpInitializePolicy(v34);
          v46 = Destination.Length;
          if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
          {
            v47 = LdrpIncludeAlternateForwarders();
            if ( v47 )
            {
              v46 = 3 * v46 + 52;
            }
            else
            {
              v46 = 2 * v46 + 22;
            }
          }
          else
          {
            v47 = 0;
          }
          if ( (LdrpPolicyBits & 1) != 0 )
          {
            v48 = v46;
          }
          else
          {
            v48 = v46 + 2 * (DestinationString.Length + 9LL);
            if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) != 0 )
            {
              LOWORD(Buffer->OptionalHeader.SizeOfImage) = 0;
            }
          }
          v108.Buffer = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v48);
          if ( !v108.Buffer )
          {
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrinit.c",
              6897LL,
              "LdrpInitializeProcess",
              0,
              "Failed to allocate the system dirs string!\n");
            return -1073741801;
          }
          v108.Length = 0;
          v108.MaximumLength = v48;
          RtlAppendUnicodeStringToString(&v108, &Destination);
          v49 = v108.Length;
          v50 = v108.Buffer;
          v108.Buffer[((unsigned __int64)v108.Length >> 1) - 1] = 59;
          RtlpSystem32Dirs = (__int128)v108;
          word_1801C89E2 = _mm_extract_epi16((__m128i)v108, 1);
          dword_1801C89E4 = *(_DWORD *)(&v108.MaximumLength + 1);
          qword_1801C89E8 = v50;
          LdrpSystem32 = v49 - 2;
          if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
          {
            if ( v47 )
            {
              RtlAppendUnicodeStringToString(&v108, &Destination);
              RtlAppendUnicodeToString(&v108, L"forwarders\\alt;");
            }
            RtlAppendUnicodeStringToString(&v108, &Destination);
            RtlAppendUnicodeToString(&v108, L"forwarders;");
          }
          if ( v48 > v46 )
          {
            RtlAppendUnicodeStringToString(&v108, &DestinationString);
            RtlAppendUnicodeToString(&v108, L"\\system;");
            RtlAppendUnicodeStringToString(&v108, &DestinationString);
            RtlAppendUnicodeToString(&v108, L";");
            RtlpSystemDirs = v108;
          }
          if ( (unsigned int)(LdrpIllegalCWDDevices - 1) <= 0xFFFFFFFD )
          {
            LdrpCheckAppDirType(&ImagePathName);
          }
          result = LdrpInitializeNtdllDataTableEntry(BaseOfImage, &LdrpNtDllDataTableEntry, 0LL, &Destination);
          ApplicationKeyOption = result;
          if ( result >= 0 )
          {
            v51 = 0LL;
            v52 = ImagePathName.m128i_u16[0] + ImagePathName.m128i_i64[1];
            v53 = (_WORD *)v52;
            if ( v52 && v52 > ImagePathName.m128i_i64[1] )
            {
              while ( 1 )
              {
                v54 = v53--;
                if ( *v53 == 92 )
                {
                  break;
                }
                if ( (unsigned __int64)v53 <= ImagePathName.m128i_i64[1] )
                {
                  goto LABEL_161;
                }
              }
              v51 = (__int64)v54;
            }
LABEL_161:
            if ( v51 )
            {
              v55 = v52 - v51;
              v120.m128i_i16[0] = v55;
              if ( ImagePathName.m128i_u16[1] - (unsigned __int64)ImagePathName.m128i_u16[0] >= 2 )
              {
                v55 += 2;
              }
              v120.m128i_i16[1] = v55;
              v120.m128i_i64[1] = v51;
            }
            else
            {
              v120 = ImagePathName;
            }
            if ( *(int *)(LdrpNtdllHotPatchContext + 8) < 0 && LdrpIsHotPatchingEnabled )
            {
              __fastfail(0x45u);
            }
            *(_QWORD *)v104 = 0LL;
            if ( !*(_QWORD *)LdrpNtdllHotPatchContext
              || (result = LdrpInitializeNtdllDataTableEntry(
                             *(PVOID *)LdrpNtdllHotPatchContext,
                             (__int64 *)v104,
                             LdrpNtDllDataTableEntry,
                             0LL),
                  ApplicationKeyOption = result,
                  result >= 0) )
            {
              RtlInitializeHistoryTable();
              v56 = qword_1801C8910;
              if ( *(__int64 **)(qword_1801C8910 + 8) == &qword_1801C8910 )
              {
                v57 = LdrpNtDllDataTableEntry + 32;
                *(_QWORD *)(LdrpNtDllDataTableEntry + 32) = qword_1801C8910;
                *(_QWORD *)(v57 + 8) = &qword_1801C8910;
                *(_QWORD *)(v56 + 8) = v57;
                qword_1801C8910 = v57;
                if ( !*(_QWORD *)v104 )
                {
                  goto LABEL_175;
                }
                if ( *(__int64 **)(v57 + 8) == &qword_1801C8910 )
                {
                  v58 = *(_QWORD *)v104 + 32LL;
                  *(_QWORD *)(*(_QWORD *)v104 + 32LL) = v57;
                  *(_QWORD *)(v58 + 8) = &qword_1801C8910;
                  *(_QWORD *)(v57 + 8) = v58;
                  qword_1801C8910 = v58;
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
                  LdrpInitializeDllPath(0LL, 0LL, (__int64)v137);
                  memset_thunk_772440563353939046(&v133, 0, 0xD0uLL);
                  v134 = v137;
                  v135 = 512;
                  v133 = ImagePathName;
                  p_ApplicationKeyOption = &ApplicationKeyOption;
                  ModuleEntry = LdrpAllocateModuleEntry((__int64)&v133);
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
                  v61 = LdrpImageEntry;
                  *(__m128i *)(LdrpImageEntry + 72) = ImagePathName;
                  *(_DWORD *)(v61 + 104) |= 4u;
                  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 0x10) != 0 )
                  {
                    *(_DWORD *)(LdrpImageEntry + 104) |= 1u;
                  }
                  v62 = v105;
                  if ( UseCOR )
                  {
                    *(_DWORD *)(LdrpImageEntry + 104) |= 0x400000u;
                    if ( v62 )
                    {
                      *(_DWORD *)(LdrpImageEntry + 104) |= 0x1000000u;
                    }
                  }
                  if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 4) != 0 )
                  {
                    *(_QWORD *)(LdrpImageEntry + 248) = 0LL;
                  }
                  *(__m128i *)(LdrpImageEntry + 88) = v120;
                  v63 = *(char **)(ProcessEnvironmentBlock + 16);
                  v64 = OutHeaders;
                  if ( (char *)OutHeaders->OptionalHeader.ImageBase != v63 && !v62 && !UseWOW64 )
                  {
                    result = LdrpProtectAndRelocateImage(v63);
                    ApplicationKeyOption = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                  }
                  v65 = LdrpImageEntry;
                  *(_QWORD *)(LdrpImageEntry + 48) = *(_QWORD *)(ProcessEnvironmentBlock + 16);
                  LdrpInsertDataTableEntry(v65);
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
                  LdrpInsertModuleToIndex(LdrpImageEntry, v64);
                  result = LdrpProcessMappedModule(LdrpImageEntry, 0, UseWOW64 == 0);
                  ApplicationKeyOption = result;
                  if ( result < 0 )
                  {
                    return result;
                  }
                  *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 9;
                  v68 = RtlpInitCurrentDir(&UnicodeString.Length, v66, v67);
                  ApplicationKeyOption = v68;
                  if ( v68 < 0 )
                  {
                    LODWORD(v100) = v68;
                    LdrpLogInternal(
                      (__int64)"minkernel\\ldr\\ldrinit.c",
                      7278LL,
                      "LdrpInitializeProcess",
                      0,
                      "Initializing the current directory to \"%wZ\" failed with status 0x%08lx\n",
                      &UnicodeString,
                      v100);
                  }
                  if ( !v41 )
                  {
                    RtlFreeAnsiString(&UnicodeString);
                  }
                  if ( AvrfAppVerifierMode )
                  {
                    v69 = LdrpAllocateModuleEntry(0LL);
                    v70 = (__int64)v69;
                    if ( !v69 )
                    {
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7303LL,
                        "LdrpInitializeProcess",
                        0,
                        "Allocating a data table entry for the application verifier DLL failed\n");
                      return -1073741801;
                    }
                    *(_DWORD *)(*((_QWORD *)v69 + 19) + 24LL) = -1;
                    *(_WORD *)(**((_QWORD **)v69 + 19) - 52LL) = -1;
                    *((_DWORD *)v69 + 26) |= *(_DWORD *)(v106 + 104);
                    *((_QWORD *)v69 + 31) = *(_QWORD *)(v106 + 248);
                    *((_WORD *)v69 + 55) = 0;
                    *(_OWORD *)(v69 + 72) = *(_OWORD *)(v106 + 72);
                    *(_OWORD *)(v69 + 88) = *(_OWORD *)(v106 + 88);
                    *((_DWORD *)v69 + 32) = *(_DWORD *)(v106 + 128);
                    *((_DWORD *)v69 + 72) = *(_DWORD *)(v106 + 288);
                    *((_QWORD *)v69 + 6) = *(_QWORD *)(v106 + 48);
                    LdrpInsertDataTableEntry((__int64)v69);
                    LdrpLogDllState(*(_QWORD *)(v70 + 48), (unsigned __int16 *)(v70 + 72), 5285);
                    result = RtlImageNtHeaderEx(3u, *(PVOID *)(v70 + 48), 0LL, &v124);
                    ApplicationKeyOption = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    LdrpInsertModuleToIndex(v70, v124);
                    result = LdrpProcessMappedModule(v70, 0, 1);
                    ApplicationKeyOption = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    *(_QWORD *)(v70 + 56) = *(_QWORD *)(v106 + 56);
                    LdrpLogDllState(*(_QWORD *)(v70 + 48), (unsigned __int16 *)(v70 + 72), 5293);
                    *(_DWORD *)(*(_QWORD *)(v70 + 152) + 56LL) = 7;
                    if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x100) != 0 || (AvrfAppVerifierMode & 2) != 0 )
                    {
                      result = AVrfInitializeVerifier(0, 0LL, 0LL, 1, BaseOfImage, 0LL);
                      ApplicationKeyOption = result;
                      if ( result >= 0 && (AvrfAppVerifierMode & 2) != 0 )
                      {
                        *(_DWORD *)(*(_QWORD *)(v70 + 152) + 56LL) = 9;
                        result = ApplicationKeyOption;
                      }
                    }
                    else
                    {
                      v102[0] = 0;
                      result = LdrpInitializeGraphRecurse(*(_QWORD *)(v70 + 152), 0LL, v102);
                      ApplicationKeyOption = result;
                    }
                    if ( result < 0 )
                    {
                      return result;
                    }
                    v64 = OutHeaders;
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
                    if ( v109 )
                    {
                      NtClose(v109);
                      v109 = 0LL;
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
                      g_LdrpWow64LdrpInitialize(v118);
LABEL_262:
                      if ( Handle )
                      {
                        NtClose(Handle);
                      }
                      if ( v109 )
                      {
                        NtClose(v109);
                      }
                      _RAX = 1LL;
                      __asm { cpuid }
                      x86_cpu_enable_ssse3 = _RCX & 0x200;
                      if ( (_RDX & 0x4000000) == 0 || (_RCX & 0x100000) == 0 || (v87 = 1, (_RCX & 2) == 0) )
                      {
                        v87 = 0;
                      }
                      x86_cpu_enable_simd = v87;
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
                        v104[0] = 6750220;
                        for ( j = "v103.12.0__2026-05-07T00:16:03+00:00_0df2f18_2026-05-09T04:02:31"; *j; ++j )
                        {
                          LOBYTE(v104[0]) = *j;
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
                  v71 = ProcedureAddress;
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
                    if ( v62 )
                    {
                      result = LdrpCorValidateImage(*(void **)(ProcessEnvironmentBlock + 16));
                      ApplicationKeyOption = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                    }
                    v72 = v118;
                    if ( (v71[3063] & 0x400) != 0 )
                    {
                      *(_QWORD *)(v118 + 128) = __ROR8__(LdrpCorExeMainRoutine, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie;
                    }
                  }
                  else
                  {
                    v72 = v118;
                  }
                  v73 = LdrpInitializeTls();
                  ApplicationKeyOption = v73;
                  if ( v73 < 0 )
                  {
                    LODWORD(ReturnedLengthc) = v73;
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
                      (unsigned __int16 *)&v120,
                      LdrpNtDllDataTableEntry,
                      0LL,
                      *(_DWORD *)(LdrpNtdllHotPatchContext + 8),
                      0);
                  }
                  if ( ProcedureAddress )
                  {
                    v102[0] = 0;
                    v74 = LdrpInitializeGraphRecurse(*((_QWORD *)ProcedureAddress + 19), 0LL, v102);
                    ApplicationKeyOption = v74;
                    if ( v74 < 0 )
                    {
                      LODWORD(ReturnedLengthc) = v74;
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
                  v75 = LdrpInitializeImportRedirection();
                  ApplicationKeyOption = v75;
                  if ( v75 < 0 )
                  {
                    LODWORD(ReturnedLengthc) = v75;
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
                  if ( (unsigned __int16)(v64->OptionalHeader.Subsystem - 2) <= 1u )
                  {
                    v76 = LdrpInitializeKernel32Functions(&ProcedureAddress);
                    ApplicationKeyOption = v76;
                    if ( v76 < 0 )
                    {
                      LODWORD(ReturnedLengthc) = v76;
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
                  v77 = v125;
                  if ( v125 && *(_DWORD *)(v125 + 528) )
                  {
                    *(_QWORD *)(ProcessEnvironmentBlock + 736) = 0LL;
                    LdrpInitShimEngine(v77);
                  }
                  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
                  {
                    RtlpForceCSDebugInfoCreation = 1;
                  }
                  v78 = Buffer;
                  if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x10000000) != 0 )
                  {
                    Buffer[3].OptionalHeader.DataDirectory[13].Size = 1;
                  }
                  LdrpEnableParallelLoading(v78[3].OptionalHeader.DataDirectory[13].Size);
                  LdrInitState = 1;
                  *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 2;
                  *p_ApplicationKeyOption = 0;
                  if ( v62 )
                  {
                    v79 = LdrpCorProcessImports(LdrpImageEntry);
                  }
                  else
                  {
                    LdrpThreadTokenSetMainThreadToken();
                    v135 |= 1u;
                    LdrpMapAndSnapDependency((__int64)&v133);
                    LdrpDrainWorkQueue(1);
                    if ( LdrpMainThreadToken )
                    {
                      LdrpThreadTokenUnsetMainThreadToken();
                    }
                    v79 = ApplicationKeyOption;
                    if ( ApplicationKeyOption < 0 )
                    {
                      goto LABEL_280;
                    }
                    v79 = LdrpPrepareModuleForExecution(LdrpImageEntry, (__int64)p_ApplicationKeyOption);
                  }
                  ApplicationKeyOption = v79;
                  if ( v79 >= 0 )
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
                    LdrpProcessInitContextRecord = v72;
                    LdrpDrainWorkQueue(0);
                    LdrpAcquireLoaderLock();
                    v102[0] = 0;
                    ApplicationKeyOption = LdrpInitializeGraphRecurse(
                                             *(_QWORD *)(LdrpImageEntry + 152),
                                             (__int64)p_ApplicationKeyOption,
                                             v102);
                    LdrpReleaseLoaderLock(v80, 9, ApplicationKeyOption);
                    LdrpFreeLoadContextOfNode(*(_QWORD *)(LdrpImageEntry + 152), (__int64)p_ApplicationKeyOption);
                    LdrpDropLastInProgressCount();
                    LdrpProcessInitContextRecord = 0LL;
                    LdrpReleaseDllPath(v137);
                    if ( ApplicationKeyOption >= 0 )
                    {
                      LdrpInitializeSmtDelayedSleep();
                      if ( *(_WORD *)(LdrpImageEntry + 110) )
                      {
                        v128[0] = 72LL;
                        v128[1] = 1LL;
                        v129 = 0LL;
                        v130 = 0LL;
                        v131 = 0LL;
                        v132 = 0LL;
                        RtlActivateActivationContextUnsafeFast((__int64)v128, *(_QWORD *)(LdrpImageEntry + 136));
                        LdrpCallTlsInitializers(1u, LdrpImageEntry);
                        RtlDeactivateActivationContextUnsafeFast((__int64)v128);
                      }
                      if ( g_ShimsEnabled
                        && !((unsigned __int8 (__fastcall *)(UNICODE_STRING *, __int64))(__ROR8__(
                                                                                           g_pfnSE_InstallAfterInit,
                                                                                           64
                                                                                         - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
                              &SubKey,
                              v77) )
                      {
                        Feature_Arm64VcRedistRedirect__private_IsEnabledDeviceUsageNoInline();
                        g_ShimsEnabled = 0;
                        LdrUnloadDll(g_pShimEngineModule);
                        g_pShimEngineModule = 0LL;
                      }
                      v81 = *(void (**)(void))(ProcessEnvironmentBlock + 560);
                      if ( v81 )
                      {
                        v81();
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
                  LODWORD(ReturnedLengthc) = v79;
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
