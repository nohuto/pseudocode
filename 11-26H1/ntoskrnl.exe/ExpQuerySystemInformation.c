/*
 * XREFs of ExpQuerySystemInformation
 * Callers:
 *     NtQuerySystemInformation
 *     NtQuerySystemInformationEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgkQueryBootGraphicsInformation
 *     CmQueryBuildVersionInformation
 *     CmQueryFeatureConfigurationSections
 *     CmQueryRegistryQuotaInformation
 *     CmQuerySingleFeatureConfiguration
 *     EtwQueryPerformanceTraceInformation
 *     EtwTiLogSyscallUsage
 *     ExAcquireTimeRefreshLockShared
 *     ExAllocatePool2
 *     ExCpuSetResourceManagerAccessCheck
 *     ExFreePoolWithTag
 *     ExGetBigPoolInfo
 *     ExGetPoolTagInfo
 *     ExGetPoolTagInfo2
 *     ExIsRestrictedCaller
 *     ExpGetDeviceDataInformation
 *     ExpGetHandleInformation
 *     ExpGetHandleInformationEx
 *     ExpGetLockInformation
 *     ExpGetLookasideInformation
 *     ExpGetObjectInformation
 *     ExpGetProcessInformation
 *     ExpGetSystemBasicInformation
 *     ExpGetSystemEmulationBasicInformation
 *     ExpGetSystemEmulationProcessorInformation
 *     ExpGetSystemFirmwareTableInformation
 *     ExpGetSystemFlushInformation
 *     ExpGetSystemPlatformBinary
 *     ExpGetSystemProcessorFeaturesInformation
 *     ExpGetSystemProcessorInformation
 *     ExpGetSystemWriteConstraintInformation
 *     ExPoolQueryLimits
 *     ExpQueryBootLoaderMetadata
 *     ExpQueryChannelInformation
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryInterruptSteeringInformation
 *     ExpQueryLegacyDriverInformation
 *     ExpQueryMemoryTopologyInformation
 *     ExpQueryModuleInformation
 *     ExpQueryModuleInformationEx
 *     ExpQueryNumaAvailableMemory
 *     ExpQueryNumaProcessorMap
 *     ExpQueryNumaProximityNode
 *     ExpQueryOriginalImageFeatureInformation
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     ExpQueryRuntimeAttestationReport
 *     ExpQuerySingleModuleInformation
 *     ExpQuerySystemMemoryNumaCacheInformation
 *     ExpQuerySystemMemoryNumaInformation
 *     ExpQuerySystemMemoryNumaPerformanceInformation
 *     ExpQuerySystemPerformanceInformation
 *     ExpReadComPlusPackage
 *     ExQueryBootEntropyInformation
 *     ExReleaseTimeRefreshLockShared
 *     Feature_NoPrecisePoolTagQueries__private_IsEnabledPreCheck
 *     HvlQueryActiveProcessors
 *     HvlQueryDetailInfo
 *     HvlQueryEnlightenmentInfo
 *     HvlQueryMinrootInfo
 *     HvlQueryProcessorTopologyCount
 *     HvlQuerySetBootPagesInfo
 *     HvlQueryVsmProtectionInfo
 *     IoQueryLowPriorityIoInformation
 *     IoQuerySystemDeviceName
 *     IoQueryVhdBootInformation
 *     KeBuildLogicalProcessorSystemInformation
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeFlushProcessWriteBuffers
 *     KeGetAffinitizedInterruptsInfo
 *     KeGetProcessorIndexFromNumber
 *     KeGetRecommendedSharedDataAlignment
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KeIsCetCapable
 *     KeIsFredEnabled
 *     KeIsKernelCetAuditModeEnabled
 *     KeIsKernelCetEnabled
 *     KeIsUserCetAllowed
 *     KeQueryActiveGroupCount
 *     KeQueryActiveProcessorCountEx
 *     KeQueryBootTimeValues
 *     KeQueryCpuSetInformation
 *     KeQueryCycleTimeStatsProcessor
 *     KeQueryDpcWatchdogConfiguration
 *     KeQueryGroupAffinity
 *     KeQueryKvaShadowInformation
 *     KeQueryLogicalProcessorRelationship
 *     KeQuerySecureSpeculationInformation
 *     KeQuerySpeculationControlInformation
 *     KiLeaveCriticalRegionUnsafe
 *     memmove
 *     memset_0
 *     MmEnumerateBadPages
 *     MmGetAvailablePages
 *     MmGetHighestPhysicalPage
 *     MmGetLowestPhysicalPage
 *     MmGetNumberOfPhysicalPages
 *     MmGetPageFileInformation
 *     MmGetPeakCommitment
 *     MmGetProcessPartitionId
 *     MmGetResidentAvailablePages
 *     MmGetSharedCommit
 *     MmGetTotalCommitLimit
 *     MmGetTotalCommittedPages
 *     MmQueryMemoryListInformation
 *     MmQuerySystemWorkingSetInformation
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObQueryRefTraceInformation
 *     ObQueryRefTraceInformationEx
 *     ObReferenceObjectByHandle
 *     PfQuerySuperfetchInformation
 *     PfSnQueryPrefetcherInformation
 *     PoEnergyEstimationEnabled
 *     PoGetIdleTimes
 *     PoGetPerfStateAndParkingInfo
 *     PpmCapturePerformanceDistribution
 *     ProbeForRead
 *     ProbeForWrite
 *     PsGetCurrentServerSiloGlobals
 *     PsGetSupportedProcessorArchitectures
 *     PsLookupProcessByProcessId
 *     PsQueryActivityModerationUserSettings
 *     PsQueryCpuQuotaInformation
 *     PsQueryFullProcessImageName
 *     PsRootSiloInformation
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 *     SeCodeIntegrityQueryInformation
 *     SeCodeIntegrityQueryPolicyInformation
 *     SeQueryHSTIResults
 *     SeQueryTrustedPlatformModuleInformation
 *     SeSecureBootQueryInformation
 *     SeSecurityModelQueryInformation
 *     SeSinglePrivilegeCheck
 *     SmQueryStoreInformation
 *     sub_14090B920
 *     VfGetVerifierInformation
 *     VfGetVerifierInformationEx
 *     VslGetNestedPageProtectionFlags
 *     VslIsEncryptionKeyAvailable
 *     VslIsSecureKernelRunning
 *     VslIsTrustletRunning
 *     VslQuerySecureKernelProfileInformation
 *     VslQueryTrustedAppRuntimeInformation
 *     VslTransformDumpKey
 *     WbDispatchOperation
 *     WheaQuerySystemInformation
 *     ZwFilterBootOption
 */

NTSTATUS __fastcall ExpQuerySystemInformation(
        int a1,
        volatile void *a2,
        unsigned int a3,
        char a4,
        unsigned int *Address,
        SIZE_T Length,
        _DWORD *a7)
{
  _QWORD *v8; // r15
  __int64 v9; // r8
  __int64 v10; // r9
  KPROCESSOR_MODE PreviousMode; // r12
  ULONG v12; // r8d
  int ULongFromUser; // eax
  __int64 v14; // rcx
  bool v15; // zf
  ULONG ActiveProcessorCount; // r10d
  void *v17; // r11
  __int64 v18; // rdx
  USHORT v19; // cx
  __int64 v20; // rax
  USHORT v21; // r14
  unsigned int *v22; // r14
  __int64 ULong64FromUser; // rax
  signed int BootGraphicsInformation; // r14d
  __int64 v25; // rcx
  size_t v26; // r8
  unsigned int *v27; // rcx
  int v28; // ebx
  NTSTATUS result; // eax
  signed int PageFileInformation; // eax
  int SystemInformation; // eax
  unsigned int v32; // edx
  size_t v33; // r8
  unsigned int *v34; // rcx
  int v35; // ebx
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  int v39; // r9d
  unsigned int v40; // eax
  ULONG nn; // edi
  __int64 v42; // rcx
  int v43; // ebx
  int v44; // ebx
  int v45; // ebx
  int v46; // ebx
  int v47; // ebx
  unsigned int v48; // r8d
  ULONG jj; // edx
  LOGICAL_PROCESSOR_RELATIONSHIP v50; // r8d
  ULONG v51; // r9d
  ULONG kk; // edx
  __int64 v53; // rax
  size_t v54; // r8
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *p_Information; // rdx
  unsigned int *v56; // rcx
  unsigned __int64 v57; // rbx
  int v58; // ebx
  int v59; // ebx
  int v60; // ebx
  int v61; // ebx
  int v62; // r14d
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  struct _KLOCK_ENTRIES *v67; // r9
  size_t v68; // r8
  unsigned int *v69; // rcx
  ULONG mm; // ebx
  int v71; // r9d
  ULONG RecommendedSharedDataAlignment; // eax
  volatile void *v73; // rbx
  unsigned int v74; // edi
  int v75; // ebx
  int v76; // ebx
  int v77; // ebx
  int v78; // ebx
  unsigned int v79; // eax
  __int64 v80; // rbx
  unsigned int v81; // r8d
  ULONG ii; // edx
  int v83; // ebx
  int v84; // ebx
  int v85; // ebx
  int v86; // ebx
  int v87; // ebx
  BOOLEAN v88; // al
  unsigned int v89; // ecx
  unsigned int v90; // eax
  unsigned int k; // eax
  int v92; // ebx
  int v93; // ebx
  int v94; // ebx
  int v95; // ebx
  _DWORD *v96; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  NTSTATUS v98; // edi
  unsigned int v99; // eax
  int v100; // ebx
  int v101; // ebx
  int v102; // ebx
  int v103; // ebx
  _DWORD *v104; // rbx
  ULONG v105; // edx
  unsigned __int64 *p_Count; // rcx
  int v107; // ecx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v108; // r14
  int v109; // eax
  _PROCESSOR_NUMBER *v110; // rax
  NTSTATUS LogicalProcessorRelationship; // eax
  int v112; // eax
  _OWORD *v113; // rbx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r8
  struct _KLOCK_ENTRIES *v117; // r9
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v118; // rax
  __int64 v119; // r10
  unsigned int v120; // ecx
  unsigned int v121; // eax
  unsigned int m; // edi
  __int64 v123; // rax
  int v124; // ebx
  int v125; // ebx
  int v126; // ebx
  int v127; // ebx
  unsigned int v128; // eax
  unsigned __int64 *v129; // rdx
  unsigned __int64 v130; // r8
  __int64 v131; // rax
  LOGICAL_PROCESSOR_RELATIONSHIP v132; // eax
  _DWORD *v133; // rcx
  _DWORD *v134; // rcx
  unsigned __int16 v135; // ax
  unsigned __int16 v136; // cx
  unsigned __int16 v137; // cx
  unsigned __int16 v138; // cx
  unsigned __int64 PeakCommitment; // rax
  unsigned int *v140; // rcx
  unsigned int v141; // ecx
  unsigned int v142; // eax
  ULONG ProcessorIndexFromNumber; // eax
  int v144; // ecx
  __int64 v145; // rax
  int v146; // ecx
  int v147; // ebx
  int v148; // ebx
  int v149; // ebx
  int v150; // ebx
  unsigned int v151; // ebx
  int v152; // ebx
  int v153; // ebx
  int v154; // ebx
  int v155; // ebx
  unsigned int v156; // eax
  unsigned int v157; // ecx
  unsigned int i; // edi
  __int64 v159; // rcx
  char v160; // al
  _DWORD *v161; // rcx
  char v162; // cl
  int NestedPageProtectionFlags; // eax
  char v164; // cl
  struct _MDL *v165; // rax
  PVOID v166; // rcx
  PVOID v167; // rbx
  signed int CpuSetInformation; // eax
  struct _KAFFINITY_EX *Pool2; // rax
  struct _KAFFINITY_EX *v170; // rdi
  int v171; // ebx
  int v172; // ebx
  int v173; // ebx
  int v174; // ebx
  unsigned __int16 v175; // bx
  unsigned __int16 v176; // cx
  void *v177; // rbx
  int v178; // eax
  unsigned __int16 ProcessPartitionId; // bx
  unsigned __int16 v180; // cx
  unsigned __int16 v181; // cx
  unsigned __int16 v182; // cx
  unsigned __int16 v183; // cx
  __int64 v184; // rax
  unsigned __int64 Mask; // rax
  __int64 v186; // rax
  unsigned int v187; // eax
  unsigned int j; // ebx
  int v189; // eax
  unsigned __int8 v190; // cl
  int v191; // ebx
  int v192; // ebx
  int v193; // ebx
  int v194; // ebx
  __int64 v195; // rax
  unsigned int v196; // eax
  size_t v197; // r8
  const void *v198; // rdx
  bool IsCetCapable; // di
  bool IsUserCetAllowed; // bl
  bool IsKernelCetAuditModeEnabled; // al
  char v202; // cl
  unsigned __int32 v203; // edx
  PVOID v204; // rcx
  int TrustedAppRuntimeInformation; // eax
  unsigned __int64 v206; // rcx
  unsigned int v207; // ecx
  unsigned __int64 *v208; // r9
  unsigned __int64 *n; // rdx
  __int64 v210; // r10
  unsigned int v211; // eax
  bool IsFredEnabled; // al
  __int64 v213; // rcx
  __int64 v214; // r8
  int v215; // r9d
  PVOID *Object; // [rsp+20h] [rbp-638h]
  size_t Size; // [rsp+34h] [rbp-624h] BYREF
  unsigned int v218; // [rsp+3Ch] [rbp-61Ch]
  unsigned int v219; // [rsp+40h] [rbp-618h] BYREF
  unsigned int v220; // [rsp+44h] [rbp-614h]
  PVOID P; // [rsp+48h] [rbp-610h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+50h] [rbp-608h] BYREF
  volatile void *Source[6]; // [rsp+60h] [rbp-5F8h] BYREF
  PVOID v224[2]; // [rsp+90h] [rbp-5C8h] BYREF
  __int16 v225; // [rsp+A0h] [rbp-5B8h]
  LOGICAL_PROCESSOR_RELATIONSHIP RelationshipType[2]; // [rsp+A4h] [rbp-5B4h] BYREF
  unsigned int v227; // [rsp+ACh] [rbp-5ACh] BYREF
  unsigned __int64 *v228; // [rsp+B0h] [rbp-5A8h] BYREF
  int Destination; // [rsp+B8h] [rbp-5A0h] BYREF
  __int64 v230; // [rsp+C0h] [rbp-598h]
  PVOID v231; // [rsp+C8h] [rbp-590h]
  HANDLE ProcessId[2]; // [rsp+D0h] [rbp-588h] BYREF
  volatile void *v233; // [rsp+E0h] [rbp-578h]
  int v234; // [rsp+230h] [rbp-428h]
  unsigned int v235; // [rsp+280h] [rbp-3D8h]
  USHORT v236; // [rsp+2E0h] [rbp-378h]
  PEPROCESS Process; // [rsp+300h] [rbp-358h] BYREF
  volatile void *v238; // [rsp+308h] [rbp-350h] BYREF
  __int64 v239; // [rsp+310h] [rbp-348h]
  unsigned int v240; // [rsp+320h] [rbp-338h]
  _QWORD *v241; // [rsp+388h] [rbp-2D0h]
  int v242; // [rsp+3D0h] [rbp-288h]
  __int64 v243; // [rsp+3D8h] [rbp-280h]
  void *v244; // [rsp+3E0h] [rbp-278h]
  __int64 v245; // [rsp+3E8h] [rbp-270h]
  volatile void *v246; // [rsp+3F0h] [rbp-268h]
  void *v247; // [rsp+3F8h] [rbp-260h]
  PVOID v248[2]; // [rsp+400h] [rbp-258h] BYREF
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+410h] [rbp-248h] BYREF
  __int128 v250; // [rsp+460h] [rbp-1F8h]
  __int128 v251; // [rsp+470h] [rbp-1E8h]
  __int128 v252; // [rsp+480h] [rbp-1D8h]
  __int128 v253; // [rsp+490h] [rbp-1C8h]
  _OWORD v254[18]; // [rsp+4A0h] [rbp-1B8h]
  _BYTE v255[12]; // [rsp+5C0h] [rbp-98h] BYREF
  int v256; // [rsp+5CCh] [rbp-8Ch]
  unsigned __int64 v257; // [rsp+5E8h] [rbp-70h]
  unsigned __int64 v258; // [rsp+5F0h] [rbp-68h]
  PVOID v259; // [rsp+608h] [rbp-50h]

  v218 = a3;
  Source[0] = a2;
  v8 = Address;
  Source[1] = a7;
  NumberOfBytes[0] = 0LL;
  v248[0] = 0LL;
  v227 = 0;
  Size = 0LL;
  v225 = 0;
  v231 = 0LL;
  Process = 0LL;
  RelationshipType[0] = RelationProcessorCore;
  v228 = 0LL;
  v238 = 0LL;
  Destination = 0;
  v224[0] = 0LL;
  *(_OWORD *)ProcessId = 0LL;
  memset_0(&Information, 0, 0x1B0uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    v14 = 3LL;
    goto LABEL_33;
  }
  if ( a1 > 158 )
  {
    if ( a1 > 210 )
    {
      if ( a1 != 227 )
      {
LABEL_28:
        v12 = 4;
        goto LABEL_29;
      }
    }
    else if ( a1 == 210 || a1 == 160 || a1 != 163 && a1 != 169 && a1 != 202 )
    {
      goto LABEL_28;
    }
    goto LABEL_25;
  }
  if ( a1 == 158 )
  {
    v12 = 1;
  }
  else
  {
    if ( a1 > 133 )
    {
      if ( a1 == 138 || a1 == 139 || a1 == 140 || a1 != 145 && a1 != 147 && a1 != 149 )
      {
        goto LABEL_28;
      }
LABEL_25:
      v12 = 1;
      goto LABEL_29;
    }
    if ( a1 >= 72 || a1 == 5 )
    {
      goto LABEL_28;
    }
    if ( a1 != 12 )
    {
      if ( a1 != 35 )
      {
        goto LABEL_28;
      }
      goto LABEL_25;
    }
    v12 = 8;
  }
LABEL_29:
  ProbeForWrite(Address, (unsigned int)Length, v12);
  if ( a7 )
  {
    ULongFromUser = RtlReadULongFromUser(a7);
    RtlWriteULongToUser(a7, ULongFromUser);
  }
  v14 = 3LL;
LABEL_33:
  LODWORD(Size) = 0;
  RelationshipType[0] = RelationAll;
  v220 = 0;
  LOWORD(P) = 0;
  LOWORD(v219) = 0;
  v225 = 0;
  v230 = 0LL;
  v239 = 0LL;
  Destination = 9;
  if ( a1 <= 107 )
  {
    if ( a1 == 107 )
    {
      if ( v218 < 4 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( a4 )
      {
        RelationshipType[0] = RtlReadULongFromUser((unsigned int *)Source[0]);
      }
      else
      {
        RtlCopyVolatileMemory(RelationshipType, Source[0], 4uLL);
      }
      goto LABEL_44;
    }
    if ( a1 > 61 )
    {
      if ( a1 == 65 )
      {
        goto LABEL_56;
      }
      if ( a1 == 72 )
      {
        if ( v218 != 4 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( a4 )
        {
          Destination = RtlReadULongFromUser((unsigned int *)Source[0]);
        }
        else
        {
          RtlCopyVolatileMemory(&Destination, Source[0], 4uLL);
        }
        goto LABEL_44;
      }
      if ( a1 != 73 && a1 != 83 )
      {
        v15 = a1 == 100;
        v14 = (unsigned int)(a1 - 100);
LABEL_43:
        if ( !v15 )
        {
LABEL_44:
          ActiveProcessorCount = v220;
LABEL_45:
          v17 = 0LL;
LABEL_46:
          v18 = (unsigned __int16)v219;
          goto LABEL_109;
        }
      }
    }
    else if ( a1 != 61 )
    {
      if ( a1 == 2 )
      {
        goto LABEL_56;
      }
      if ( a1 != 8 && a1 != 23 )
      {
        if ( a1 != 33 && a1 != 36 )
        {
          v15 = a1 == 42;
          goto LABEL_43;
        }
LABEL_56:
        LODWORD(P) = 0xFFFF;
        v19 = -1;
LABEL_57:
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(v19);
        v220 = ActiveProcessorCount;
        goto LABEL_45;
      }
    }
LABEL_82:
    if ( v218 < 2 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v21 = a4 ? RtlReadUShortFromUser((unsigned __int16 *)Source[0]) : *(_WORD *)Source[0];
    LODWORD(P) = v21;
    v236 = v21;
    if ( v21 >= KeQueryActiveGroupCount() )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v19 = v21;
    goto LABEL_57;
  }
  if ( a1 > 175 )
  {
    if ( a1 == 178 )
    {
      if ( v218 != 8 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( a4 )
      {
        ULong64FromUser = RtlReadULong64FromUser((__int64)Source[0]);
      }
      else
      {
        ULong64FromUser = *(_QWORD *)Source[0];
      }
      v239 = ULong64FromUser;
      v245 = ULong64FromUser;
      ActiveProcessorCount = v220;
      v17 = 0LL;
      v18 = (unsigned __int16)v219;
      goto LABEL_109;
    }
    if ( a1 != 181 && a1 != 230 )
    {
      if ( a1 == 231 )
      {
        if ( v218 < 8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v22 = (unsigned int *)Source[0];
        if ( a4 )
        {
          HIDWORD(NumberOfBytes[0]) = RtlReadULongFromUser((unsigned int *)Source[0] + 1);
        }
        else
        {
          RtlCopyVolatileMemory((char *)NumberOfBytes + 4, (char *)Source[0] + 4, 4uLL);
        }
        if ( a4 )
        {
          RelationshipType[0] = RtlReadULongFromUser(v22);
        }
        else
        {
          RtlCopyVolatileMemory(RelationshipType, v22, 4uLL);
        }
      }
      goto LABEL_44;
    }
LABEL_99:
    if ( v218 != 8 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( a4 )
    {
      v17 = (void *)RtlReadULong64FromUser((__int64)Source[0]);
    }
    else
    {
      v17 = *(void **)Source[0];
    }
    v244 = v17;
    ActiveProcessorCount = v220;
    goto LABEL_46;
  }
  if ( a1 == 175 )
  {
    goto LABEL_99;
  }
  if ( a1 == 108 )
  {
    goto LABEL_82;
  }
  v14 = (unsigned int)(a1 - 121);
  if ( a1 != 121 )
  {
    if ( a1 != 141 && a1 != 160 )
    {
      v14 = (unsigned int)(a1 - 165);
      if ( a1 == 165 )
      {
        if ( v218 )
        {
          if ( v218 != 8 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( a4 )
          {
            v20 = RtlReadULong64FromUser((__int64)Source[0]);
          }
          else
          {
            v20 = *(_QWORD *)Source[0];
          }
          v230 = v20;
          v243 = v20;
        }
        else
        {
          v230 = 0LL;
        }
      }
      goto LABEL_44;
    }
    goto LABEL_82;
  }
  if ( v218 < 2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v18 = a4 ? (unsigned __int16)RtlReadUShortFromUser((unsigned __int16 *)Source[0]) : *(unsigned __int16 *)Source[0];
  v225 = v18;
  if ( (unsigned __int16)v18 >= (unsigned __int16)KeNumberNodes )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ActiveProcessorCount = v220;
  v17 = 0LL;
LABEL_109:
  BootGraphicsInformation = 0;
  if ( a1 > 133 )
  {
    if ( a1 <= 194 )
    {
      if ( a1 == 194 )
      {
        PageFileInformation = VslTransformDumpKey(
                                (void *)Source[0],
                                v218,
                                Address,
                                Length,
                                (unsigned int *)&Size,
                                PreviousMode);
        goto LABEL_1184;
      }
      if ( a1 <= 163 )
      {
        if ( a1 == 163 )
        {
          v99 = 1;
          if ( !(_DWORD)Length )
          {
            if ( a7 )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(a7, 1);
              }
              else
              {
                *a7 = 1;
              }
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            RtlWriteUCharToUser(Address, KdIgnoreUmExceptions);
            v99 = 1;
          }
          else
          {
            *(_BYTE *)Address = KdIgnoreUmExceptions;
          }
          goto LABEL_513;
        }
        if ( a1 <= 148 )
        {
          if ( a1 == 148 )
          {
            goto LABEL_125;
          }
          if ( a1 <= 140 )
          {
            if ( a1 == 140 )
            {
              if ( !a7 && (unsigned int)Length < 8 )
              {
                BootGraphicsInformation = -1073741811;
                goto LABEL_1185;
              }
              BootGraphicsInformation = BgkQueryBootGraphicsInformation(2, (__int64)&Size);
              if ( BootGraphicsInformation < 0 )
              {
                goto LABEL_1185;
              }
              if ( !(_DWORD)Size )
              {
                goto LABEL_515;
              }
              if ( (unsigned int)Length < (unsigned int)Size )
              {
                goto LABEL_460;
              }
              BootGraphicsInformation = BgkQueryBootGraphicsInformation(1, (__int64)&v238);
              if ( BootGraphicsInformation < 0 )
              {
                goto LABEL_1185;
              }
              v104 = v238;
              if ( !v238 )
              {
                goto LABEL_515;
              }
              if ( PreviousMode )
              {
                RtlCopyToUser(Address, v238, (unsigned int)Size);
              }
              else
              {
                RtlCopyVolatileMemory(Address, v238, (unsigned int)Size);
              }
              v105 = 1263093570;
              goto LABEL_521;
            }
            if ( a1 == 134 )
            {
              LODWORD(Size) = 32;
              if ( (_DWORD)Length == 32 )
              {
                PageFileInformation = sub_14090B920((unsigned int)(a1 - 134), Address);
                goto LABEL_1184;
              }
              goto LABEL_393;
            }
            if ( a1 != 135 )
            {
              if ( a1 == 136 || a1 == 137 )
              {
                if ( (_DWORD)Length == 48 )
                {
                  return ExpGetDeviceDataInformation(a1, Address, 48);
                }
                if ( !a7 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                if ( !PreviousMode )
                {
                  *a7 = 48;
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                goto LABEL_693;
              }
              if ( a1 == 138 )
              {
                SystemInformation = ExpQueryMemoryTopologyInformation(Address, Length, &Size, PreviousMode);
                v32 = 10;
              }
              else
              {
                SystemInformation = ExpQueryChannelInformation(Address, Length, &Size, PreviousMode);
                v32 = 11;
              }
              goto LABEL_160;
            }
            LODWORD(Size) = 8;
            if ( (unsigned int)Length < 8 )
            {
              goto LABEL_393;
            }
            if ( (unsigned int)HvlQueryActiveProcessors((unsigned int *)&Information, 0LL) )
            {
              goto LABEL_1103;
            }
            BootGraphicsInformation = HvlQueryProcessorTopologyCount(0LL, &Information.Size);
            if ( BootGraphicsInformation )
            {
              goto LABEL_1103;
            }
            v140 = Address;
            if ( PreviousMode )
            {
LABEL_700:
              RtlWriteULong64ToUser(v140, *(__int64 *)&Information.Relationship);
              goto LABEL_1185;
            }
LABEL_1177:
            RtlCopyVolatileMemory(Address, &Information, 8uLL);
            goto LABEL_1185;
          }
          if ( a1 == 141 )
          {
            goto LABEL_729;
          }
          if ( a1 != 143 )
          {
            if ( a1 == 144 )
            {
LABEL_722:
              v40 = 32;
              if ( a1 != 18 )
              {
                v40 = 40;
              }
              LODWORD(Size) = v40;
              if ( (unsigned int)Length >= v40 )
              {
                LODWORD(Size) = 0;
                PageFileInformation = MmGetPageFileInformation(
                                        (ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL,
                                        (int *)Address,
                                        Length,
                                        PreviousMode,
                                        a1 == 144,
                                        (unsigned int *)&Size);
                goto LABEL_1184;
              }
              if ( !a7 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( !PreviousMode )
              {
                *a7 = v40;
                return STATUS_INFO_LENGTH_MISMATCH;
              }
LABEL_224:
              RtlWriteULongToUser(a7, v40);
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( a1 != 145 )
            {
              if ( a1 != 147 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              PageFileInformation = ExpQueryPortableWorkspaceEfiLauncherInformation((bool *)Address, Length, &Size);
              goto LABEL_1184;
            }
          }
LABEL_881:
          PageFileInformation = SeSecureBootQueryInformation(
                                  a1,
                                  (char *)Address,
                                  Length,
                                  (unsigned int *)&Size,
                                  PreviousMode);
          goto LABEL_1184;
        }
        if ( a1 > 156 )
        {
          v152 = a1 - 157;
          if ( !v152 )
          {
            LODWORD(Size) = WORD5(ExpManufacturingInformation) + 24;
            if ( (unsigned int)Length >= (unsigned int)Size )
            {
              *(_OWORD *)v224 = 0LL;
              LODWORD(v224[0]) = DWORD2(ExpManufacturingInformation);
              if ( WORD4(ExpManufacturingInformation) )
              {
                v224[1] = Address + 6;
              }
              if ( PreviousMode )
              {
                RtlSetUserMemory(Address, 0, 0x18uLL);
              }
              else
              {
                RtlSetVolatileMemory(Address, 0, 0x18uLL);
              }
              if ( PreviousMode )
              {
                RtlWriteULongToUser(Address, ExpManufacturingInformation);
              }
              else
              {
                *Address = ExpManufacturingInformation;
              }
              *(_OWORD *)ProcessId = *(_OWORD *)v224;
              v161 = Address + 2;
              if ( PreviousMode )
              {
                RtlWriteULongToUser(v161, (int)v224[0]);
                RtlWriteULong64ToUser((_QWORD *)Address + 2, (__int64)v224[1]);
              }
              else
              {
                *v161 = v224[0];
                *((PVOID *)Address + 2) = v224[1];
              }
              if ( !WORD4(ExpManufacturingInformation) )
              {
                goto LABEL_1185;
              }
              v54 = WORD5(ExpManufacturingInformation);
              p_Information = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)Data;
              v56 = (unsigned int *)v224[1];
              if ( !PreviousMode )
              {
                RtlCopyVolatileMemory(v224[1], Data, WORD5(ExpManufacturingInformation));
                goto LABEL_1185;
              }
              goto LABEL_1161;
            }
            goto LABEL_393;
          }
          v153 = v152 - 1;
          if ( !v153 )
          {
            LODWORD(Size) = 1;
            if ( (_DWORD)Length )
            {
              v160 = PoEnergyEstimationEnabled();
              if ( PreviousMode )
              {
                RtlWriteUCharToUser(Address, v160);
              }
              else
              {
                *(_BYTE *)Address = v160;
              }
              goto LABEL_1185;
            }
            goto LABEL_393;
          }
          v154 = v153 - 1;
          if ( !v154 )
          {
            PageFileInformation = HvlQueryDetailInfo(Address, Length, PreviousMode, &Size);
            goto LABEL_1184;
          }
          v155 = v154 - 1;
          if ( v155 )
          {
            if ( v155 != 2 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            PageFileInformation = SeQueryTrustedPlatformModuleInformation((int *)Address, Length, &Size);
            goto LABEL_1184;
          }
          v156 = ActiveProcessorCount << 6;
          LODWORD(Size) = ActiveProcessorCount << 6;
          if ( (unsigned int)Length >= 0x40 )
          {
            v157 = (unsigned int)Length >> 6;
            if ( (unsigned int)Length >= v156 )
            {
              v157 = ActiveProcessorCount;
            }
            HIDWORD(Size) = v157;
            BootGraphicsInformation = (unsigned int)Length < v156 ? 0xC0000004 : 0;
            for ( i = 0; i < v157; ++i )
            {
              WORD2(NumberOfBytes[0]) = (_WORD)P;
              HIWORD(NumberOfBytes[0]) = (unsigned __int8)i;
              v159 = KiProcessorBlock[KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)NumberOfBytes + 1)];
              KeQueryCycleTimeStatsProcessor(v159, (__int64)v8);
              v8 += 8;
              v241 = v8;
              v157 = HIDWORD(Size);
            }
            goto LABEL_1185;
          }
          goto LABEL_460;
        }
        if ( a1 == 156 )
        {
          LODWORD(Size) = 128;
          if ( (_DWORD)Length == 128 )
          {
            BootGraphicsInformation = BgkQueryBootGraphicsInformation(3, (__int64)&Information);
            if ( BootGraphicsInformation >= 0 )
            {
              memmove(Address, &Information, (unsigned int)Size);
            }
            goto LABEL_1185;
          }
          goto LABEL_393;
        }
        v147 = a1 - 149;
        if ( !v147 )
        {
          v28 = 3;
          if ( (unsigned int)Length < 3 )
          {
            if ( a7 )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(a7, 3);
              }
              else
              {
                *a7 = 3;
              }
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          LOBYTE(Information.Relationship) = KdpBootedNodebug == 0;
          BYTE1(Information.Relationship) = (_BYTE)KdDebuggerEnabled;
          BYTE2(Information.Relationship) = (_BYTE)KdDebuggerNotPresent == 0;
          v33 = 3LL;
          v34 = Address;
          if ( !PreviousMode )
          {
            RtlCopyVolatileMemory(Address, &Information, 3uLL);
            goto LABEL_672;
          }
          goto LABEL_783;
        }
        v148 = v147 - 1;
        if ( !v148 )
        {
          if ( !Address || SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            SystemInformation = ExpQueryBootLoaderMetadata(Address, Length, &Size, (struct _KLOCK_ENTRIES *)v10);
            v32 = 15;
            goto LABEL_160;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v149 = v148 - 1;
        if ( !v149 )
        {
          LODWORD(Size) = 4;
          if ( (unsigned int)Length >= 4 )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(Address, ExSoftRebootFlags);
            }
            else
            {
              *Address = ExSoftRebootFlags;
            }
            goto LABEL_1185;
          }
          goto LABEL_393;
        }
        v150 = v149 - 2;
        if ( !v150 )
        {
          if ( !v218 )
          {
            v151 = 32;
            LODWORD(Size) = 32;
            if ( (unsigned int)Length < 0xC )
            {
              BootGraphicsInformation = -1073741820;
              v234 = -1073741820;
            }
            else
            {
              if ( (unsigned int)Length <= 0x20 )
              {
                v151 = Length;
              }
              LODWORD(Size) = v151;
              memmove(Address, &PoOffCrashConfigTable, v151);
            }
            goto LABEL_1185;
          }
          goto LABEL_393;
        }
        if ( v150 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( (unsigned int)Length < 0x20 )
        {
          if ( !a7 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !PreviousMode )
          {
            *a7 = 32;
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          goto LABEL_760;
        }
        PageFileInformation = ExpGetSystemProcessorFeaturesInformation(Address, PreviousMode);
LABEL_763:
        LODWORD(Size) = 32;
        goto LABEL_1184;
      }
      if ( a1 <= 180 )
      {
        if ( a1 == 180 )
        {
          PageFileInformation = ExpQueryInterruptSteeringInformation((int *)Source[0], v218, Address, Length, &Size);
          goto LABEL_1184;
        }
        if ( a1 <= 172 )
        {
          if ( a1 != 172 && a1 != 164 )
          {
            switch ( a1 )
            {
              case 165:
                LODWORD(Size) = 16;
                if ( (_DWORD)Length == 16 )
                {
                  LOBYTE(Information.Relationship) = Information.Relationship & 0xEF | (16
                                                                                      * (ExpFirmwarePageProtectionSupported & 1));
                  if ( VslIsSecureKernelRunning() )
                  {
                    LOBYTE(v219) = 0;
                    LOBYTE(Information.Relationship) = v162 | 1;
                    NestedPageProtectionFlags = VslGetNestedPageProtectionFlags(0LL);
                    LODWORD(P) = NestedPageProtectionFlags;
                    if ( (NestedPageProtectionFlags & 2) != 0 )
                    {
                      LOBYTE(Information.Relationship) |= 2u;
                    }
                    if ( (NestedPageProtectionFlags & 0x20) != 0 )
                    {
                      LOBYTE(Information.Relationship) |= 4u;
                    }
                    if ( (NestedPageProtectionFlags & 0x10) != 0 )
                    {
                      LOBYTE(Information.Relationship) |= 8u;
                    }
                    v164 = BYTE1(Information.Relationship);
                    if ( (NestedPageProtectionFlags & 0x200) != 0 )
                    {
                      v164 = BYTE1(Information.Relationship) | 2;
                      BYTE1(Information.Relationship) |= 2u;
                    }
                    if ( v230 )
                    {
                      BootGraphicsInformation = VslIsTrustletRunning(v230, &v219);
                      v164 = v219 & 1 | BYTE1(Information.Relationship) & 0xFE;
                      BYTE1(Information.Relationship) = v164;
                      NestedPageProtectionFlags = (int)P;
                    }
                    if ( (NestedPageProtectionFlags & 0x800) != 0 )
                    {
                      v164 |= 4u;
                      BYTE1(Information.Relationship) = v164;
                    }
                    if ( (NestedPageProtectionFlags & 0x1000) != 0 )
                    {
                      v164 |= 8u;
                      BYTE1(Information.Relationship) = v164;
                    }
                    if ( (NestedPageProtectionFlags & 0x2000) != 0 )
                    {
                      v164 |= 0x10u;
                      BYTE1(Information.Relationship) = v164;
                    }
                    if ( (NestedPageProtectionFlags & 0x10000) != 0 )
                    {
                      v164 |= 0x20u;
                      BYTE1(Information.Relationship) = v164;
                    }
                    if ( (NestedPageProtectionFlags & 0x40000) != 0 )
                    {
                      BYTE1(Information.Relationship) = v164 | 0x40;
                    }
                    if ( (NestedPageProtectionFlags & 0x80000) != 0 )
                    {
                      BYTE2(Information.Relationship) |= 1u;
                    }
                    LOBYTE(Information.Relationship) = Information.Relationship & 0xDF | (32
                                                                                        * VslIsEncryptionKeyAvailable());
                  }
                  if ( PreviousMode )
                  {
                    RtlCopyToUser(Address, &Information, 0x10uLL);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(Address, &Information, 0x10uLL);
                  }
                  goto LABEL_1185;
                }
                if ( a7 )
                {
                  if ( PreviousMode )
                  {
                    RtlWriteULongToUser(a7, 16);
                  }
                  else
                  {
                    *a7 = 16;
                  }
                }
                goto LABEL_393;
              case 166:
                PageFileInformation = SeQueryHSTIResults(Address, Length, &Size);
                goto LABEL_1184;
              case 167:
                PageFileInformation = ExpQuerySingleModuleInformation((__int64)Address, Length, PreviousMode, &Size);
                goto LABEL_1184;
              case 169:
                PageFileInformation = HvlQueryVsmProtectionInfo(Address, Length, PreviousMode, (unsigned int *)&Size);
                goto LABEL_1184;
            }
            if ( a1 != 171 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            goto LABEL_881;
          }
          goto LABEL_1178;
        }
        if ( a1 == 173 )
        {
          result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
          BootGraphicsInformation = result;
          if ( result < 0 )
          {
            return result;
          }
          LODWORD(Size) = 264;
          if ( (_DWORD)Length != 264 )
          {
            goto LABEL_393;
          }
          Pool2 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_PAGED, 0x108uLL, 'ofnI');
          v170 = Pool2;
          if ( !Pool2 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          P = Pool2;
          Pool2->Count = 1;
          Pool2->Size = 32;
          Pool2->Reserved = 0;
          memset_0(&Pool2->8, 0, sizeof(Pool2->8));
          KeGetAffinitizedInterruptsInfo(v170);
          if ( PreviousMode )
          {
            RtlCopyToUser(Address, v170, 0x108uLL);
          }
          else
          {
            RtlCopyVolatileMemory(Address, v170, 0x108uLL);
          }
          v105 = 0;
          p_Count = (unsigned __int64 *)&v170->Count;
LABEL_522:
          ExFreePoolWithTag(p_Count, v105);
          goto LABEL_1185;
        }
        if ( a1 == 174 )
        {
          PageFileInformation = PsRootSiloInformation(Address, Length, (unsigned int *)&Size, PreviousMode);
          goto LABEL_1184;
        }
        if ( a1 != 175 )
        {
          if ( a1 == 178 )
          {
            if ( !(_DWORD)Length )
            {
              goto LABEL_460;
            }
            if ( !PreviousMode || SeSinglePrivilegeCheck(SeSystemProfilePrivilege, PreviousMode) )
            {
              v165 = (struct _MDL *)ExAllocatePool2(
                                      POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                      (unsigned int)Length,
                                      'ofnI');
              v104 = v165;
              P = v165;
              if ( !v165 )
              {
                goto LABEL_515;
              }
              BootGraphicsInformation = VslQuerySecureKernelProfileInformation(v239, v165, Length, &Size);
              if ( BootGraphicsInformation < 0 )
              {
                goto LABEL_556;
              }
LABEL_555:
              memmove(Address, v104, (unsigned int)Size);
LABEL_556:
              v105 = 1868983881;
LABEL_521:
              p_Count = (unsigned __int64 *)v104;
              goto LABEL_522;
            }
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          if ( a1 != 179 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          goto LABEL_881;
        }
        if ( v17 )
        {
          v248[0] = 0LL;
          result = ObReferenceObjectByHandle(v17, 0x1000u, (POBJECT_TYPE)PsProcessType, PreviousMode, v248, 0LL);
          v166 = v248[0];
          v231 = v248[0];
          if ( result < 0 )
          {
            return result;
          }
          v167 = v248[0];
        }
        else
        {
          v167 = 0LL;
          v166 = 0LL;
        }
        CpuSetInformation = KeQueryCpuSetInformation(
                              (char *)Address,
                              (unsigned int)Length,
                              (__int64)&Size,
                              (__int64)v166);
LABEL_893:
        BootGraphicsInformation = CpuSetInformation;
        if ( v167 )
        {
          ObfDereferenceObject(v231);
        }
        goto LABEL_1185;
      }
      if ( a1 > 186 )
      {
        if ( a1 == 188 )
        {
          if ( (_DWORD)Length != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          BootGraphicsInformation = PsQueryActivityModerationUserSettings(&Information);
          if ( BootGraphicsInformation >= 0 )
          {
            *(_QWORD *)Address = *(_QWORD *)&Information.Relationship;
          }
          goto LABEL_1185;
        }
        if ( a1 != 189 && a1 != 190 )
        {
          if ( a1 != 192 )
          {
            if ( a1 != 193 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            v187 = 8 * KeQueryActiveGroupCount();
            LODWORD(Size) = v187;
            if ( (unsigned int)Length >= v187 )
            {
              memset_0(Address, 0, v187);
              for ( j = 0; ; ++j )
              {
                v235 = j;
                if ( j >= (unsigned __int16)KeNumberNodes )
                {
                  break;
                }
                KeInitializeSchedulerSubNodeEnumerationContext(ProcessId, KeNodeBlock[j], 0x140000000LL);
                while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((unsigned int *)ProcessId, v224) )
                {
                  *(_QWORD *)&Address[2 * *((unsigned __int16 *)v224[0] + 68)] |= *((_QWORD *)v224[0] + 2);
                }
              }
              goto LABEL_1185;
            }
            goto LABEL_460;
          }
          if ( (unsigned int)Length < 0x20 )
          {
            if ( !a7 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !PreviousMode )
            {
              *a7 = 32;
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            goto LABEL_760;
          }
          PageFileInformation = ExpGetSystemFlushInformation((char *)Address, PreviousMode);
          goto LABEL_763;
        }
LABEL_1178:
        LODWORD(Object) = Length;
        PageFileInformation = SeCodeIntegrityQueryPolicyInformation(
                                a1,
                                (__int64)Source[0],
                                v218,
                                (__int64)Address,
                                (__int64)Object,
                                (__int64)&Size);
        goto LABEL_1184;
      }
      if ( a1 == 186 )
      {
        if ( !(_DWORD)Length )
        {
          LOBYTE(v219) = 1;
          return ZwFilterBootOption(FilterBootOptionOperationSetElement, 0x10200003u, 0x260000A0u, &v219, 1u);
        }
        if ( a7 )
        {
          if ( PreviousMode )
          {
            RtlWriteULongToUser(a7, 0);
          }
          else
          {
            *a7 = 0;
          }
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v171 = a1 - 181;
      if ( v171 )
      {
        v172 = v171 - 1;
        if ( !v172 )
        {
          if ( (_DWORD)Length == 56 )
          {
            ProcessPartitionId = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
            *(_QWORD *)&Information.Relationship = MmGetNumberOfPhysicalPages(ProcessPartitionId) << 12;
            *(_QWORD *)&Information.Processor.Flags = MmGetAvailablePages(ProcessPartitionId) << 12;
            *(_QWORD *)Information.SharedComputeUnit.Reserved = MmGetResidentAvailablePages(v180) << 12;
            *(_QWORD *)&Information.SharedComputeUnit.Reserved[8] = MmGetTotalCommittedPages(v181) << 12;
            Information.Cache.GroupMask.Mask = MmGetTotalCommitLimit(v182) << 12;
            *((_QWORD *)&Information.SharedComputeUnit + 5) = MmGetPeakCommitment(v183) << 12;
            Information.Processor.GroupMask[0].Mask = MmGetSharedCommit() << 12;
            v184 = *(_QWORD *)&Information.Relationship;
            if ( *(_QWORD *)&Information.Relationship < *(_QWORD *)&Information.Processor.Flags )
            {
              v184 = *(_QWORD *)&Information.Processor.Flags;
            }
            *(_QWORD *)&Information.Relationship = v184;
            Mask = Information.Cache.GroupMask.Mask;
            if ( Information.Cache.GroupMask.Mask < *(_QWORD *)&Information.SharedComputeUnit.Reserved[8] )
            {
              Mask = *(_QWORD *)&Information.SharedComputeUnit.Reserved[8];
            }
            Information.Cache.GroupMask.Mask = Mask;
            v186 = *((_QWORD *)&Information.SharedComputeUnit + 5);
            if ( *((_QWORD *)&Information.SharedComputeUnit + 5) < *(_QWORD *)&Information.SharedComputeUnit.Reserved[8] )
            {
              v186 = *(_QWORD *)&Information.SharedComputeUnit.Reserved[8];
            }
            *((_QWORD *)&Information.SharedComputeUnit + 5) = v186;
            if ( PreviousMode )
            {
              RtlCopyToUser(Address, &Information, 0x38uLL);
            }
            else
            {
              RtlCopyVolatileMemory(Address, &Information, 0x38uLL);
            }
            LODWORD(Size) = 56;
            goto LABEL_1185;
          }
          if ( !a7 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !PreviousMode )
          {
            *a7 = 56;
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          goto LABEL_373;
        }
        v173 = v172 - 1;
        if ( !v173 )
        {
          LODWORD(Size) = 16;
          if ( (_DWORD)Length == 16 )
          {
            if ( PreviousMode )
            {
              v177 = (void *)RtlReadULong64FromUser((__int64)Address);
            }
            else
            {
              v177 = *(void **)Address;
            }
            v247 = v177;
            if ( PreviousMode )
            {
              v178 = RtlReadULongFromUser(Address + 2);
            }
            else
            {
              v178 = Address[2];
            }
            v242 = v178;
            PageFileInformation = ExpQueryCodeIntegrityCertificateInfo(v177, v178);
            goto LABEL_1184;
          }
          goto LABEL_393;
        }
        v174 = v173 - 1;
        if ( v174 )
        {
          if ( v174 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          PageFileInformation = WbDispatchOperation(Address, (unsigned int)Length, v9, (struct _KLOCK_ENTRIES *)v10);
          goto LABEL_1184;
        }
        if ( (_DWORD)Length != 24 )
        {
          if ( !a7 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !PreviousMode )
          {
            *a7 = 24;
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          goto LABEL_173;
        }
        v175 = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
        *(_QWORD *)&Information.Relationship = MmGetNumberOfPhysicalPages(v175) << 12;
        *(_QWORD *)&Information.Processor.Flags = MmGetLowestPhysicalPage(v175) << 12;
        *(_QWORD *)Information.SharedComputeUnit.Reserved = (MmGetHighestPhysicalPage(v176) << 12) | 0xFFF;
        if ( PreviousMode )
        {
          RtlCopyToUser(Address, &Information, 0x18uLL);
        }
        else
        {
          RtlCopyVolatileMemory(Address, &Information, 0x18uLL);
        }
        LODWORD(Size) = 24;
        goto LABEL_1185;
      }
LABEL_1089:
      if ( v17 )
      {
        v224[0] = 0LL;
        result = ObReferenceObjectByHandle(v17, 0x1000u, (POBJECT_TYPE)PsProcessType, PreviousMode, v224, 0LL);
        v204 = v224[0];
        v231 = v224[0];
        if ( result < 0 )
        {
          return result;
        }
        v167 = v224[0];
      }
      else
      {
        v167 = 0LL;
        v204 = 0LL;
      }
      CpuSetInformation = PsGetSupportedProcessorArchitectures(
                            Address,
                            v18,
                            Length,
                            (unsigned int *)&Size,
                            (__int64)v204);
      goto LABEL_893;
    }
    if ( a1 > 230 )
    {
      if ( a1 <= 244 )
      {
        if ( a1 == 244 )
        {
          goto LABEL_639;
        }
        if ( a1 <= 237 )
        {
          if ( a1 == 237 )
          {
            goto LABEL_1103;
          }
          if ( a1 != 231 )
          {
            if ( a1 != 232 )
            {
              if ( a1 == 234 )
              {
                LODWORD(Size) = 17048;
                if ( (unsigned int)Length >= 0x4298 )
                {
                  PageFileInformation = HvlQueryMinrootInfo(Address, Length, &Size);
                  goto LABEL_1184;
                }
                goto LABEL_393;
              }
              if ( a1 == 235 )
              {
                LOBYTE(v10) = 1;
                PageFileInformation = HvlQuerySetBootPagesInfo(
                                        Address,
                                        Length,
                                        PreviousMode,
                                        (struct _KLOCK_ENTRIES *)v10,
                                        (unsigned int *)&Size);
                goto LABEL_1184;
              }
              if ( a1 != 236 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
            }
            goto LABEL_1103;
          }
          goto LABEL_537;
        }
        switch ( a1 )
        {
          case 238:
            PageFileInformation = ExpQueryOriginalImageFeatureInformation(
                                    (_DWORD *)Source[0],
                                    v218,
                                    Address,
                                    Length,
                                    &Size);
            goto LABEL_1184;
          case 239:
            PageFileInformation = ExpQuerySystemMemoryNumaInformation((_DWORD *)Source[0], v218, Address, Length, &Size);
            goto LABEL_1184;
          case 240:
            PageFileInformation = ExpQuerySystemMemoryNumaPerformanceInformation(
                                    (_DWORD *)Source[0],
                                    v218,
                                    Address,
                                    Length,
                                    (unsigned int *)&Size);
            goto LABEL_1184;
        }
        if ( a1 != 241 )
        {
          if ( a1 != 243 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          LODWORD(Size) = 16;
          if ( (unsigned int)Length >= 0x10 )
          {
            TrustedAppRuntimeInformation = VslQueryTrustedAppRuntimeInformation((__int64)&Information);
            v206 = *(_QWORD *)&Information.Relationship;
            if ( TrustedAppRuntimeInformation < 0 )
            {
              v206 = *(_QWORD *)&Information.Relationship & 0xFFFFFFFFFFFFFFFEuLL;
              *(_QWORD *)&Information.Relationship &= ~1uLL;
            }
            BootGraphicsInformation = 0;
            if ( TrustedAppRuntimeInformation >= 0 )
            {
              BootGraphicsInformation = TrustedAppRuntimeInformation;
            }
            *(_QWORD *)Address = v206;
            *((_QWORD *)Address + 1) = *(_QWORD *)&Information.Processor.Flags;
            goto LABEL_1185;
          }
          goto LABEL_393;
        }
        goto LABEL_1178;
      }
      if ( a1 > 252 )
      {
        switch ( a1 )
        {
          case 253:
            goto LABEL_125;
          case 254:
            PageFileInformation = ExpQueryRuntimeAttestationReport(
                                    Source[0],
                                    v218,
                                    Address,
                                    Length,
                                    (unsigned int *)&Size,
                                    PreviousMode);
            goto LABEL_1184;
          case 255:
            PageFileInformation = ExGetPoolTagInfo2((int *)Address, Length, (unsigned int *)&Size, PreviousMode);
            goto LABEL_1184;
        }
        if ( a1 != 256 )
        {
          if ( a1 != 258 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          LODWORD(Size) = 8;
          if ( (_DWORD)Length != 8 )
          {
            goto LABEL_393;
          }
          IsFredEnabled = KeIsFredEnabled();
          Information.Relationship = (v214 != 0 ? v215 : 0) | (4 * IsFredEnabled) | Information.Relationship & 0xFFFFFFF8 | (v213 != 0);
          v140 = Address;
          if ( PreviousMode )
          {
            goto LABEL_700;
          }
          goto LABEL_1177;
        }
        goto LABEL_1178;
      }
      if ( a1 == 252 )
      {
        goto LABEL_125;
      }
      if ( a1 != 247 )
      {
        if ( a1 != 248 )
        {
          if ( a1 == 249 )
          {
            PageFileInformation = ExpQuerySystemMemoryNumaCacheInformation(
                                    Source[0],
                                    v218,
                                    Address,
                                    Length,
                                    &Size,
                                    PreviousMode);
            goto LABEL_1184;
          }
          if ( a1 != 250 )
          {
            if ( a1 != 251 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            PageFileInformation = ObQueryRefTraceInformationEx((__int64)Address, Length, (unsigned int *)&Size);
            goto LABEL_1184;
          }
          LODWORD(Size) = 16;
          if ( (unsigned int)Length >= 0x10 && (Length & 7) == 0 )
          {
            v54 = 16LL;
            p_Information = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)&KeProcessorFeaturesBuffer;
            v56 = Address;
            if ( !PreviousMode )
            {
              RtlCopyVolatileMemory(Address, &KeProcessorFeaturesBuffer, 0x10uLL);
              goto LABEL_1185;
            }
            goto LABEL_1161;
          }
          goto LABEL_393;
        }
        goto LABEL_1178;
      }
      if ( PreviousMode && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
LABEL_1053:
        BootGraphicsInformation = -1073741727;
        goto LABEL_1185;
      }
      v198 = (const void *)ExpOslRamdiskInfo;
      if ( !ExpOslRamdiskInfo )
      {
LABEL_1055:
        BootGraphicsInformation = -1073741810;
        goto LABEL_1185;
      }
      v211 = (32 * *(_DWORD *)(ExpOslRamdiskInfo + 4)) | 0x10;
      LODWORD(Size) = v211;
      if ( (unsigned int)Length < v211 )
      {
        goto LABEL_393;
      }
      v197 = v211;
    }
    else
    {
      if ( a1 == 230 )
      {
        goto LABEL_1089;
      }
      if ( a1 <= 210 )
      {
        if ( a1 == 210 )
        {
          PageFileInformation = CmQuerySingleFeatureConfiguration(
                                  Source[0],
                                  v218,
                                  Address,
                                  Length,
                                  &Size,
                                  KeGetCurrentThread()->PreviousMode);
          goto LABEL_1184;
        }
        if ( a1 > 201 )
        {
          switch ( a1 )
          {
            case 202:
              LODWORD(Size) = 1;
              if ( (_DWORD)Length != 1 )
              {
                if ( a7 )
                {
                  if ( PreviousMode )
                  {
                    RtlWriteULongToUser(a7, 1);
                  }
                  else
                  {
                    *a7 = 1;
                  }
                }
                goto LABEL_393;
              }
              LODWORD(Source[0]) = 0;
              BootGraphicsInformation = guard_dispatch_icall_no_overrides(48LL, 1LL, &Information, Source);
              if ( BootGraphicsInformation >= 0 && LODWORD(Source[0]) == 1 )
              {
                if ( PreviousMode )
                {
                  RtlWriteUCharToUser(Address, Information.Relationship);
                }
                else
                {
                  *(_BYTE *)Address = Information.Relationship;
                }
                goto LABEL_1185;
              }
              goto LABEL_1103;
            case 206:
              if ( (_DWORD)Length != 8 )
              {
                if ( !a7 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                if ( !PreviousMode )
                {
                  *a7 = 8;
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                goto LABEL_300;
              }
              v190 = *(_BYTE *)ExLeapSecondData != 0;
              LODWORD(P) = v190;
              if ( PreviousMode )
              {
                RtlWriteUCharToUser(Address, v190);
              }
              else
              {
                *(_BYTE *)Address = v190;
              }
              if ( PreviousMode )
              {
                RtlWriteULongToUser(Address + 1, 0);
              }
              else
              {
                Address[1] = 0;
              }
              goto LABEL_1031;
            case 207:
              if ( (_DWORD)Length != 4 )
              {
                if ( !a7 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                if ( !PreviousMode )
                {
                  *a7 = 4;
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                goto LABEL_343;
              }
              if ( PreviousMode )
              {
                RtlWriteULongToUser(Address, NtGlobalFlag2);
              }
              else
              {
                *Address = NtGlobalFlag2;
              }
              goto LABEL_169;
            case 208:
              PageFileInformation = SeSecurityModelQueryInformation(Address, (unsigned int)Length, &Size, PreviousMode);
              goto LABEL_1184;
          }
          if ( a1 != 209 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 201:
              PageFileInformation = KeQuerySpeculationControlInformation(Address, (unsigned int)Length, (int *)&Size);
              goto LABEL_1184;
            case 195:
              if ( (unsigned int)Length >= 8 )
              {
                PageFileInformation = ExpGetSystemWriteConstraintInformation(Address, PreviousMode);
                LODWORD(Size) = 8;
                goto LABEL_1184;
              }
              if ( !a7 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( !PreviousMode )
              {
                *a7 = 8;
                return STATUS_INFO_LENGTH_MISMATCH;
              }
LABEL_300:
              RtlWriteULongToUser(a7, 8);
              return STATUS_INFO_LENGTH_MISMATCH;
            case 196:
              PageFileInformation = KeQueryKvaShadowInformation(Address, Length, PreviousMode, &Size);
              goto LABEL_1184;
            case 197:
              LODWORD(Size) = 8;
              if ( (unsigned int)Length >= 8 )
              {
                if ( PreviousMode )
                {
                  RtlWriteULong64ToUser(Address, qword_140E2D9F8);
                }
                else
                {
                  *(_QWORD *)Address = qword_140E2D9F8;
                }
                goto LABEL_1185;
              }
              goto LABEL_393;
            case 198:
              BootGraphicsInformation = guard_dispatch_icall_no_overrides(34LL, 0LL, 0LL, NumberOfBytes);
              if ( BootGraphicsInformation != -1073741820 )
              {
                return STATUS_NOT_SUPPORTED;
              }
              if ( (unsigned int)Length >= LODWORD(NumberOfBytes[0]) && Address )
              {
                if ( PreviousMode )
                {
                  v104 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, LODWORD(NumberOfBytes[0]), 'ofnI');
                  P = v104;
                  if ( !v104 )
                  {
                    goto LABEL_515;
                  }
                }
                else
                {
                  v104 = Address;
                  P = Address;
                }
                v189 = guard_dispatch_icall_no_overrides(34LL, LODWORD(NumberOfBytes[0]), v104, &Size);
                BootGraphicsInformation = v189;
                if ( !PreviousMode )
                {
                  goto LABEL_1185;
                }
                if ( v189 < 0 )
                {
                  goto LABEL_556;
                }
                goto LABEL_555;
              }
              goto LABEL_557;
          }
          if ( a1 != 199 )
          {
            v107 = 200;
            goto LABEL_524;
          }
        }
        goto LABEL_1178;
      }
      if ( a1 > 221 )
      {
        if ( a1 == 222 )
        {
          PageFileInformation = CmQueryBuildVersionInformation(
                                  (unsigned int *)Source[0],
                                  v218,
                                  Address,
                                  Length,
                                  &Size,
                                  KeGetCurrentThread()->PreviousMode);
          goto LABEL_1184;
        }
        if ( a1 != 223 )
        {
          if ( a1 != 227 )
          {
            if ( (unsigned int)(a1 - 228) > 1 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            LODWORD(Size) = Length;
            PageFileInformation = KeQueryDpcWatchdogConfiguration(
                                    Address,
                                    (unsigned int)Length,
                                    a1,
                                    (struct _KLOCK_ENTRIES *)v10);
            goto LABEL_1184;
          }
          LODWORD(Size) = 1;
          if ( (_DWORD)Length == 1 )
          {
            *(_BYTE *)Address = 1;
            goto LABEL_1185;
          }
          if ( a7 )
          {
            *a7 = 1;
          }
          goto LABEL_393;
        }
        if ( !Source[0] )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v28 = v218;
        BootGraphicsInformation = ExPoolQueryLimits(
                                    Source[0],
                                    v218,
                                    Address,
                                    (unsigned int)Length,
                                    KeGetCurrentThread()->PreviousMode);
        if ( BootGraphicsInformation >= 0 )
        {
          goto LABEL_672;
        }
        goto LABEL_1185;
      }
      if ( a1 == 221 )
      {
        if ( (_DWORD)Length != 4 )
        {
          if ( !a7 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !PreviousMode )
          {
            *a7 = 4;
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          goto LABEL_343;
        }
        IsCetCapable = KeIsCetCapable();
        IsUserCetAllowed = KeIsUserCetAllowed();
        KeIsKernelCetEnabled();
        IsKernelCetAuditModeEnabled = KeIsKernelCetAuditModeEnabled();
        v203 = Information.Relationship & 0xFFFFFCFC | IsCetCapable | (2
                                                                     * (IsUserCetAllowed | ((v202 & 1 | (2 * IsKernelCetAuditModeEnabled)) << 7)));
        Information.Relationship = v203;
        if ( PreviousMode )
        {
          RtlWriteULongToUser(Address, v203);
        }
        else
        {
          RtlCopyVolatileMemory(Address, &Information, 4uLL);
        }
        goto LABEL_169;
      }
      v191 = a1 - 211;
      if ( !v191 )
      {
        PageFileInformation = CmQueryFeatureConfigurationSections(
                                Source[0],
                                v218,
                                Address,
                                Length,
                                &Size,
                                KeGetCurrentThread()->PreviousMode);
        goto LABEL_1184;
      }
      v192 = v191 - 2;
      if ( !v192 )
      {
        PageFileInformation = KeQuerySecureSpeculationInformation(Address, (unsigned int)Length, &Size);
        goto LABEL_1184;
      }
      v193 = v192 - 1;
      if ( v193 )
      {
        v194 = v193 - 1;
        if ( v194 )
        {
          if ( v194 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          LODWORD(Size) = 32;
          if ( (_DWORD)Length == 32 )
          {
            SystemInformation = WheaQuerySystemInformation((__int64)Address, 32LL);
            v32 = 16;
            goto LABEL_160;
          }
          goto LABEL_393;
        }
        if ( PreviousMode )
        {
          goto LABEL_1053;
        }
        v195 = ExpFwRamdiskInfo;
        if ( ExpFwRamdiskInfo )
        {
          LODWORD(Size) = 24;
          if ( (unsigned int)Length >= 0x18 )
          {
            *(_OWORD *)Address = *(_OWORD *)ExpFwRamdiskInfo;
            *((_QWORD *)Address + 2) = *(_QWORD *)(v195 + 16);
            goto LABEL_1185;
          }
          goto LABEL_393;
        }
        goto LABEL_1055;
      }
      if ( PreviousMode )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      if ( !ExpSpacesBootInformation || !*(_QWORD *)ExpSpacesBootInformation )
      {
        LODWORD(Size) = 0;
        goto LABEL_1185;
      }
      v196 = *(_DWORD *)ExpSpacesBootInformation;
      LODWORD(Size) = *(_DWORD *)ExpSpacesBootInformation;
      if ( !Address )
      {
        goto LABEL_1185;
      }
      if ( (unsigned int)Length < v196 )
      {
        goto LABEL_393;
      }
      v197 = v196;
      v198 = (const void *)(ExpSpacesBootInformation + 8);
    }
    memmove(Address, v198, v197);
    goto LABEL_1185;
  }
  if ( a1 == 133 )
  {
    if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
    {
      SystemInformation = ExpGetSystemPlatformBinary(Address, Length, PreviousMode);
      v32 = 13;
      goto LABEL_160;
    }
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( a1 > 65 )
  {
    if ( a1 <= 101 )
    {
      if ( a1 == 101 )
      {
        PageFileInformation = ExpQueryNumaProximityNode(Address, Length, &Size, PreviousMode);
        goto LABEL_1184;
      }
      if ( a1 <= 83 )
      {
        if ( a1 != 83 )
        {
          if ( a1 <= 73 )
          {
            if ( a1 == 73 )
            {
              PageFileInformation = KeBuildLogicalProcessorSystemInformation(
                                      (unsigned __int16)P,
                                      (char *)Address,
                                      Length,
                                      PreviousMode,
                                      (unsigned int *)&Size);
              goto LABEL_1184;
            }
            v83 = a1 - 66;
            if ( v83 )
            {
              v84 = v83 - 1;
              if ( !v84 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              v85 = v84 - 1;
              if ( !v85 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              v86 = v85 - 1;
              if ( v86 )
              {
                v87 = v86 - 1;
                if ( !v87 )
                {
                  if ( (_DWORD)Length != 4 )
                  {
                    if ( !a7 )
                    {
                      return STATUS_INFO_LENGTH_MISMATCH;
                    }
                    if ( !PreviousMode )
                    {
                      *a7 = 4;
                      return STATUS_INFO_LENGTH_MISMATCH;
                    }
                    goto LABEL_343;
                  }
                  if ( PreviousMode )
                  {
                    RtlWriteULongToUser(Address, ObpObjectSecurityMode);
                  }
                  else
                  {
                    *Address = ObpObjectSecurityMode;
                  }
                  goto LABEL_169;
                }
                if ( v87 != 2 )
                {
                  return STATUS_INVALID_INFO_CLASS;
                }
                if ( (_DWORD)Length == 8 )
                {
                  if ( Destination == 7 )
                  {
                    Information.Relationship = RelationProcessorModule;
                    Information.Size = off_140E00B38[0] != (__int64 (__fastcall *)())xKdEnumerateDebuggingDevices;
                  }
                  else
                  {
                    if ( Destination != 8 )
                    {
                      return STATUS_NOT_SUPPORTED;
                    }
                    Information.Relationship = RelationProcessorSharedComputeUnit;
                    Information.Size = (unsigned __int8)guard_dispatch_icall_no_overrides(1LL, v18);
                  }
                  if ( PreviousMode )
                  {
                    RtlWriteULong64ToUser(Address, *(__int64 *)&Information.Relationship);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(Address, &Information, 8uLL);
                  }
                  goto LABEL_1031;
                }
                return STATUS_INVALID_PARAMETER;
              }
LABEL_1103:
              BootGraphicsInformation = -1073741637;
              goto LABEL_1185;
            }
            if ( (unsigned int)Length >= 0x20 )
            {
              if ( !ExIsRestrictedCaller(PreviousMode, (_DWORD *)&Size + 1) )
              {
                SystemInformation = ExGetBigPoolInfo(
                                      SHIDWORD(Size),
                                      (int *)Address,
                                      Length,
                                      (unsigned int *)&Size,
                                      PreviousMode);
                v32 = 7;
                goto LABEL_160;
              }
              return STATUS_ACCESS_DENIED;
            }
            if ( !a7 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !PreviousMode )
            {
              *a7 = 32;
              return STATUS_INFO_LENGTH_MISMATCH;
            }
LABEL_760:
            RtlWriteULongToUser(a7, 32);
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( a1 == 76 )
          {
            SystemInformation = ExpGetSystemFirmwareTableInformation((char *)Address, PreviousMode, Length, &Size);
            v32 = 14;
            goto LABEL_160;
          }
          if ( a1 == 77 )
          {
            if ( !ExIsRestrictedCaller(PreviousMode, (_DWORD *)&Size + 1) )
            {
              v88 = SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode);
              SystemInformation = ExpQueryModuleInformationEx(
                                    SHIDWORD(Size),
                                    Address,
                                    Length,
                                    v88 == 0,
                                    PreviousMode,
                                    &Size);
              v32 = 1;
              goto LABEL_160;
            }
            return STATUS_ACCESS_DENIED;
          }
          v39 = 2;
          if ( a1 == 79 )
          {
            PageFileInformation = PfQuerySuperfetchInformation(
                                    0LL,
                                    Address,
                                    Length,
                                    PreviousMode,
                                    (unsigned int *)&Size);
            goto LABEL_1184;
          }
          if ( a1 == 80 )
          {
            PageFileInformation = MmQueryMemoryListInformation(
                                    (ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL,
                                    Address,
                                    Length,
                                    PreviousMode,
                                    &Size);
            goto LABEL_1184;
          }
          if ( a1 != 81 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
LABEL_609:
          LODWORD(Size) = 64;
          if ( (unsigned int)Length < 0x40 )
          {
            if ( !a7 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !PreviousMode )
            {
              *a7 = 64;
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            goto LABEL_194;
          }
          if ( a1 != 119 )
          {
            v39 = 1;
            if ( a1 == 120 )
            {
              v39 = 3;
            }
          }
          MmQuerySystemWorkingSetInformation(v39, &Information);
          v54 = 64LL;
          p_Information = &Information;
          v56 = Address;
          if ( !PreviousMode )
          {
            RtlCopyVolatileMemory(Address, &Information, 0x40uLL);
            goto LABEL_1185;
          }
LABEL_1161:
          RtlCopyToUser(v56, p_Information, v54);
          goto LABEL_1185;
        }
        v89 = 8 * ActiveProcessorCount;
        LODWORD(Size) = 8 * ActiveProcessorCount;
        if ( (unsigned int)Length >= 8 )
        {
          v90 = (unsigned int)Length >> 3;
          if ( (unsigned int)Length >= v89 )
          {
            v90 = ActiveProcessorCount;
          }
          v220 = v90;
          BootGraphicsInformation = (unsigned int)Length < v89 ? 0xC0000004 : 0;
          KeFlushProcessWriteBuffers(1);
          for ( k = 0; ; k = HIDWORD(Size) + 1 )
          {
            HIDWORD(Size) = k;
            if ( k >= v220 )
            {
              break;
            }
            WORD2(NumberOfBytes[0]) = (_WORD)P;
            HIWORD(NumberOfBytes[0]) = (unsigned __int8)k;
            *v8++ = *(_QWORD *)(*(_QWORD *)(KiProcessorBlock[KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)NumberOfBytes + 1)]
                                          + 24)
                              + 72LL);
            v241 = v8;
          }
          goto LABEL_1185;
        }
LABEL_460:
        BootGraphicsInformation = -1073741789;
        goto LABEL_1185;
      }
      if ( a1 <= 92 )
      {
        if ( a1 != 92 )
        {
          v92 = a1 - 86;
          if ( !v92 )
          {
            PageFileInformation = ObQueryRefTraceInformation(
                                    (char *)Address,
                                    Length,
                                    (unsigned int *)&Size,
                                    (struct _KLOCK_ENTRIES *)v10);
            goto LABEL_1184;
          }
          v93 = v92 - 1;
          if ( !v93 )
          {
            LODWORD(Size) = 8;
            if ( (_DWORD)Length == 8 )
            {
              *Address = MmSpecialPoolTag;
              Address[1] = MmSpecialPoolCatchOverruns != 0;
              goto LABEL_1185;
            }
            goto LABEL_393;
          }
          v94 = v93 - 1;
          if ( v94 )
          {
            v95 = v94 - 2;
            if ( !v95 )
            {
              LODWORD(Size) = 32;
              if ( (unsigned int)Length < 0x14 )
              {
                if ( !a7 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                if ( !PreviousMode )
                {
                  *a7 = 32;
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                goto LABEL_760;
              }
              if ( PreviousMode )
              {
                RtlCopyToUser(Address, &ExpBootEnvironmentInformation, 0x10uLL);
              }
              else
              {
                RtlCopyVolatileMemory(Address, &ExpBootEnvironmentInformation, 0x10uLL);
              }
              v96 = Address + 4;
              if ( PreviousMode )
              {
                RtlWriteULongToUser(v96, qword_140F03C30);
              }
              else
              {
                RtlCopyVolatileMemory(v96, &qword_140F03C30, 4uLL);
              }
              if ( (unsigned int)Length >= (unsigned int)Size )
              {
                if ( PreviousMode )
                {
                  RtlWriteULong64ToUser((_QWORD *)Address + 3, qword_140F03C38);
                }
                else
                {
                  *((_QWORD *)Address + 3) = qword_140F03C38;
                }
                goto LABEL_1185;
              }
LABEL_220:
              LODWORD(Size) = 20;
              goto LABEL_1185;
            }
            if ( v95 != 1 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            PageFileInformation = HvlQueryEnlightenmentInfo(Address, Length, PreviousMode, &Size);
            goto LABEL_1184;
          }
          *(_OWORD *)ProcessId = 0LL;
          v233 = 0LL;
          LODWORD(Size) = 24;
          if ( (_DWORD)Length == 24 )
          {
            if ( PreviousMode )
            {
              RtlCopyFromUser(ProcessId, Address, 0x18uLL);
            }
            else
            {
              RtlCopyVolatileMemory(ProcessId, Address, 0x18uLL);
            }
            if ( !LOWORD(ProcessId[1]) && (BYTE2(ProcessId[1]) & 1) == 0 )
            {
              if ( PreviousMode )
              {
                ProbeForRead(v233, WORD1(ProcessId[1]), 2u);
              }
              CurrentThread = KeGetCurrentThread();
              LODWORD(P) = WORD1(ProcessId[1]);
              --CurrentThread->KernelApcDisable;
              v98 = PsLookupProcessByProcessId(ProcessId[0], &Process);
              if ( v98 < 0 )
              {
                KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
                return v98;
              }
              BootGraphicsInformation = PsQueryFullProcessImageName(
                                          (__int64)Process,
                                          Address + 2,
                                          v233,
                                          (unsigned int *)&P,
                                          PreviousMode);
              ObfDereferenceObjectWithTag(Process, 'tlfD');
              KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
              if ( BootGraphicsInformation == -1073741820 )
              {
                if ( PreviousMode )
                {
                  RtlWriteUShortToUser((_WORD *)Address + 5, (__int16)P);
                }
                else
                {
                  *((_WORD *)Address + 5) = (_WORD)P;
                }
              }
              goto LABEL_1185;
            }
            return STATUS_INVALID_PARAMETER;
          }
LABEL_393:
          BootGraphicsInformation = -1073741820;
          goto LABEL_1185;
        }
        if ( !PreviousMode )
        {
          return STATUS_NOT_SUPPORTED;
        }
        if ( (_DWORD)Length != 40 )
        {
          if ( a7 )
          {
            *a7 = 40;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        BootGraphicsInformation = VfGetVerifierInformationEx((char *)Address);
        v99 = ((BootGraphicsInformation >> 31) & 0xFFFFFFD8) + 40;
LABEL_513:
        LODWORD(Size) = v99;
        goto LABEL_1185;
      }
      v100 = a1 - 95;
      if ( !v100 )
      {
        return STATUS_NOT_SUPPORTED;
      }
      v101 = v100 - 1;
      if ( !v101 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v102 = v101 - 2;
      if ( v102 )
      {
        v103 = v102 - 1;
        if ( v103 )
        {
          if ( v103 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          *(_OWORD *)v248 = 0LL;
          LOWORD(v248[1]) = (_WORD)P;
          v248[0] = (PVOID)KeQueryGroupAffinity((USHORT)P);
          v224[0] = (PVOID)__popcnt((unsigned __int64)v248[0]);
          BootGraphicsInformation = PpmCapturePerformanceDistribution(
                                      0LL,
                                      0,
                                      (int)v224[0],
                                      (__int64)v248,
                                      NumberOfBytes);
          if ( BootGraphicsInformation == -1073741820 )
          {
            v99 = NumberOfBytes[0];
            if ( LODWORD(NumberOfBytes[0]) > (unsigned int)Length )
            {
              BootGraphicsInformation = -1073741820;
              goto LABEL_513;
            }
            v104 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LODWORD(NumberOfBytes[0]), 'tMPP');
            P = v104;
            if ( !v104 )
            {
LABEL_515:
              BootGraphicsInformation = -1073741670;
              goto LABEL_1185;
            }
            BootGraphicsInformation = PpmCapturePerformanceDistribution(
                                        (unsigned __int64)v104,
                                        NumberOfBytes[0],
                                        (int)v224[0],
                                        (__int64)v248,
                                        &Size);
            if ( BootGraphicsInformation >= 0 )
            {
              if ( PreviousMode )
              {
                RtlCopyToUser(Address, v104, (unsigned int)Size);
              }
              else
              {
                RtlCopyVolatileMemory(Address, v104, (unsigned int)Size);
              }
            }
            v105 = 1951223888;
            goto LABEL_521;
          }
LABEL_1185:
          if ( a7 )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(a7, Size);
            }
            else
            {
              *a7 = Size;
            }
          }
          return BootGraphicsInformation;
        }
        v107 = 99;
      }
      else
      {
        v107 = 98;
      }
LABEL_524:
      PageFileInformation = IoQuerySystemDeviceName(v107, Address, Length, (int *)&Size);
      goto LABEL_1184;
    }
    if ( a1 <= 116 )
    {
      if ( a1 == 116 )
      {
        PageFileInformation = IoQueryLowPriorityIoInformation(v14, Address, Length, &Size, PreviousMode);
        goto LABEL_1184;
      }
      if ( a1 > 108 )
      {
        v124 = a1 - 109;
        if ( !v124 )
        {
          PageFileInformation = SmQueryStoreInformation(v14, Address, Length, PreviousMode, (unsigned int *)&Size);
          goto LABEL_1184;
        }
        v125 = v124 - 3;
        if ( !v125 )
        {
          PageFileInformation = IoQueryVhdBootInformation(v14, Address, Length, &Size, PreviousMode);
          goto LABEL_1184;
        }
        v126 = v125 - 1;
        if ( !v126 )
        {
          PageFileInformation = PsQueryCpuQuotaInformation((char *)Address, (unsigned int)Length, PreviousMode, &Size);
          goto LABEL_1184;
        }
        v127 = v126 - 1;
        if ( !v127 )
        {
          goto LABEL_590;
        }
        if ( v127 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( v218 )
        {
          goto LABEL_393;
        }
        LODWORD(Size) = 8;
        if ( (unsigned int)Length < 8 )
        {
          goto LABEL_393;
        }
        if ( PreviousMode )
        {
          RtlWriteULongToUser(Address, DbgkErrorPortStartTimeout);
        }
        else
        {
          *Address = DbgkErrorPortStartTimeout;
        }
        if ( PreviousMode )
        {
          RtlWriteULongToUser(Address + 1, DbgkErrorPortCommTimeout);
        }
        else
        {
          Address[1] = DbgkErrorPortCommTimeout;
        }
        goto LABEL_1185;
      }
      switch ( a1 )
      {
        case 'l':
          v120 = 8 * ActiveProcessorCount;
          LODWORD(Size) = 8 * ActiveProcessorCount;
          if ( (unsigned int)Length >= 8 )
          {
            v121 = (unsigned int)Length >> 3;
            if ( (unsigned int)Length >= v120 )
            {
              v121 = ActiveProcessorCount;
            }
            HIDWORD(Size) = v121;
            BootGraphicsInformation = (unsigned int)Length < v120 ? 0xC0000004 : 0;
            for ( m = 0; m < v121; ++m )
            {
              WORD2(NumberOfBytes[0]) = (_WORD)P;
              HIWORD(NumberOfBytes[0]) = (unsigned __int8)m;
              v123 = *(_QWORD *)(KiProcessorBlock[KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)NumberOfBytes + 1)]
                               + 34808);
              if ( PreviousMode )
              {
                RtlWriteULong64ToUser(v8, v123);
              }
              else
              {
                *v8 = v123;
              }
              ++v8;
              v121 = HIDWORD(Size);
            }
            goto LABEL_1185;
          }
          goto LABEL_460;
        case 'f':
          v62 = 432;
          if ( (unsigned int)Length < 0x1B0 )
          {
            if ( a7 )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(a7, 432);
              }
              else
              {
                *a7 = 432;
              }
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v113 = (_OWORD *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
          ExAcquireTimeRefreshLockShared(v115, v114, v116, v117);
          v118 = &Information;
          v119 = 3LL;
          do
          {
            *(_OWORD *)&v118->Relationship = *v113;
            *(_OWORD *)v118->SharedComputeUnit.Reserved = v113[1];
            v118->SharedComputeUnit.GroupMasks[0] = (GROUP_AFFINITY)v113[2];
            *(_OWORD *)(&v118->SharedComputeUnit + 1) = v113[3];
            *(_OWORD *)((char *)&v118->SharedComputeUnit + 56) = v113[4];
            *(_OWORD *)&v118[1].Relationship = v113[5];
            *(_OWORD *)v118[1].SharedComputeUnit.Reserved = v113[6];
            v118[1].SharedComputeUnit.GroupMasks[0] = (GROUP_AFFINITY)v113[7];
            v118 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)((char *)v118 + 128);
            v113 += 8;
            --v119;
          }
          while ( v119 );
          *(_OWORD *)&v118->Relationship = *v113;
          *(_OWORD *)v118->SharedComputeUnit.Reserved = v113[1];
          v118->SharedComputeUnit.GroupMasks[0] = (GROUP_AFFINITY)v113[2];
          ExReleaseTimeRefreshLockShared();
          v68 = 432LL;
          v69 = Address;
          if ( !PreviousMode )
          {
            RtlCopyVolatileMemory(Address, &Information, 0x1B0uLL);
            goto LABEL_314;
          }
          goto LABEL_312;
        case 'g':
          PageFileInformation = SeCodeIntegrityQueryInformation((__int64)Address, (unsigned int)Length, (__int64)&Size);
          goto LABEL_1184;
      }
      if ( a1 != 105 )
      {
        if ( a1 == 106 )
        {
          BootGraphicsInformation = -1073741821;
          goto LABEL_1185;
        }
        if ( a1 != 107 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
LABEL_537:
        v108 = &Information;
        P = &Information;
        v109 = 80;
        LODWORD(NumberOfBytes[0]) = 80;
        if ( (unsigned int)Length < 0x50 )
        {
          v109 = Length;
          LODWORD(NumberOfBytes[0]) = Length;
        }
        LODWORD(Size) = v109;
        v110 = (_PROCESSOR_NUMBER *)NumberOfBytes + 1;
        if ( a1 != 231 )
        {
          v110 = 0LL;
        }
        for ( v224[0] = v110; ; v110 = (_PROCESSOR_NUMBER *)v224[0] )
        {
          LogicalProcessorRelationship = KeQueryLogicalProcessorRelationship(
                                           v110,
                                           RelationshipType[0],
                                           v108,
                                           (PULONG)&Size);
          BootGraphicsInformation = LogicalProcessorRelationship;
          if ( LogicalProcessorRelationship >= 0 )
          {
            break;
          }
          if ( LogicalProcessorRelationship != STATUS_INFO_LENGTH_MISMATCH )
          {
            goto LABEL_1109;
          }
          if ( (unsigned int)Size > (unsigned int)Length )
          {
            BootGraphicsInformation = -1073741820;
            goto LABEL_1109;
          }
          if ( P && P != &Information )
          {
            ExFreePoolWithTag(P, 0);
          }
          v108 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(
                                                               POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED,
                                                               (unsigned int)Size,
                                                               'ofnI');
          P = v108;
          if ( !v108 )
          {
            BootGraphicsInformation = -1073741670;
            goto LABEL_1109;
          }
          LODWORD(NumberOfBytes[0]) = Size;
        }
        if ( PreviousMode )
        {
          RtlCopyToUser(Address, P, (unsigned int)Size);
        }
        else
        {
          RtlCopyVolatileMemory(Address, P, (unsigned int)Size);
        }
        BootGraphicsInformation = 0;
LABEL_1109:
        if ( !P || P == &Information )
        {
          goto LABEL_1185;
        }
        v105 = 0;
        p_Count = (unsigned __int64 *)P;
        goto LABEL_522;
      }
      BootGraphicsInformation = guard_dispatch_icall_no_overrides(23LL, 0LL, 0LL, NumberOfBytes);
      if ( BootGraphicsInformation != -1073741820 )
      {
        goto LABEL_1103;
      }
      if ( (unsigned int)Length >= LODWORD(NumberOfBytes[0]) && Address )
      {
        if ( PreviousMode )
        {
          v104 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, LODWORD(NumberOfBytes[0]), 'ofnI');
          P = v104;
          if ( !v104 )
          {
            goto LABEL_515;
          }
        }
        else
        {
          v104 = Address;
          P = Address;
        }
        v112 = guard_dispatch_icall_no_overrides(23LL, LODWORD(NumberOfBytes[0]), v104, &Size);
        BootGraphicsInformation = v112;
        if ( !PreviousMode )
        {
          goto LABEL_1185;
        }
        if ( v112 < 0 )
        {
          goto LABEL_556;
        }
        goto LABEL_555;
      }
LABEL_557:
      v99 = NumberOfBytes[0];
      goto LABEL_513;
    }
    if ( a1 <= 122 )
    {
      if ( a1 != 122 )
      {
        if ( a1 == 117 )
        {
          LODWORD(Size) = 1096;
          if ( (_DWORD)Length == 1096 )
          {
            if ( !PreviousMode )
            {
              PageFileInformation = ExQueryBootEntropyInformation((__int64)Address);
              goto LABEL_1184;
            }
            return STATUS_ACCESS_DENIED;
          }
          goto LABEL_393;
        }
        if ( a1 == 118 )
        {
          if ( !PreviousMode )
          {
            return STATUS_NOT_SUPPORTED;
          }
          if ( (unsigned int)Length < 0x110 )
          {
            if ( a7 )
            {
              *a7 = 272;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v71 = 1;
          goto LABEL_332;
        }
        if ( a1 != 119 && a1 != 120 )
        {
          v128 = 4 * (unsigned __int16)KeNumberNodes;
          LODWORD(Size) = v128;
          if ( (unsigned int)Length >= v128 )
          {
            v54 = v128;
            p_Information = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)((char *)KeNodeDistance
                                                                       + 4
                                                                       * (unsigned __int16)KeNumberNodes
                                                                       * (unsigned __int16)v18);
            v56 = Address;
            if ( !PreviousMode )
            {
              RtlCopyVolatileMemory(Address, p_Information, v128);
              goto LABEL_1185;
            }
            goto LABEL_1161;
          }
          goto LABEL_393;
        }
        v39 = 2;
        goto LABEL_609;
      }
      LODWORD(Size) = 8;
      if ( (_DWORD)Length != 8 || !Address )
      {
        goto LABEL_393;
      }
      v104 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 8uLL, 'ofnI');
      v224[0] = v104;
      if ( !v104 )
      {
        goto LABEL_515;
      }
      BootGraphicsInformation = guard_dispatch_icall_no_overrides(26LL, 8LL, v104, &Size);
      if ( BootGraphicsInformation >= 0 )
      {
        Information.Relationship = *v104;
        Information.Size = Information.Size & 0xFFFFFFFE | v104[1] & 1;
        Information.Size ^= (v104[1] ^ Information.Size) & 2;
        Information.Size ^= (v104[1] ^ Information.Size) & 4;
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(Address, *(__int64 *)&Information.Relationship);
        }
        else
        {
          RtlCopyVolatileMemory(Address, &Information, 8uLL);
        }
      }
      goto LABEL_556;
    }
    switch ( a1 )
    {
      case '{':
        v28 = 32;
        if ( (_DWORD)Length == 32 )
        {
          v135 = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
          *(_QWORD *)&Information.Relationship = MmGetAvailablePages(v135);
          *(_QWORD *)&Information.Processor.Flags = MmGetTotalCommittedPages(v136);
          *(_QWORD *)Information.SharedComputeUnit.Reserved = MmGetTotalCommitLimit(v137);
          PeakCommitment = MmGetPeakCommitment(v138);
          *(_QWORD *)&Information.SharedComputeUnit.Reserved[8] = PeakCommitment;
          if ( PeakCommitment < *(_QWORD *)&Information.Processor.Flags )
          {
            PeakCommitment = *(_QWORD *)&Information.Processor.Flags;
          }
          *(_QWORD *)&Information.SharedComputeUnit.Reserved[8] = PeakCommitment;
          v33 = 32LL;
          v34 = Address;
          if ( !PreviousMode )
          {
            RtlCopyVolatileMemory(Address, &Information, 0x20uLL);
            goto LABEL_672;
          }
          goto LABEL_783;
        }
        if ( !a7 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !PreviousMode )
        {
          *a7 = 32;
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        goto LABEL_760;
      case '|':
        LODWORD(Size) = 12;
        if ( (unsigned int)Length < 4 )
        {
          goto LABEL_393;
        }
        if ( PreviousMode )
        {
          v132 = (unsigned int)RtlReadULongFromUser(Address);
        }
        else
        {
          v132 = *Address;
        }
        Information.Relationship = v132;
        if ( v132 == RelationNumaNode )
        {
          LODWORD(Size) = 12;
          if ( (unsigned int)Length >= 0xC )
          {
            Information.NumaNode.NodeNumber |= 1u;
            Information.Size |= 1u;
            if ( SharedUserData.QpcBypassEnabled )
            {
              Information.Size &= ~1u;
            }
            v133 = Address + 2;
            if ( PreviousMode )
            {
              RtlWriteULongToUser(v133, Information.NumaNode.NodeNumber);
            }
            else
            {
              RtlCopyVolatileMemory(v133, &Information.Processor, 4uLL);
            }
            v134 = Address + 1;
            if ( PreviousMode )
            {
              RtlWriteULongToUser(v134, Information.Size);
            }
            else
            {
              RtlCopyVolatileMemory(v134, &Information.Size, 4uLL);
            }
            goto LABEL_1185;
          }
          goto LABEL_393;
        }
        goto LABEL_1103;
      case '}':
        return STATUS_INVALID_INFO_CLASS;
      case '~':
        LODWORD(Size) = 32;
        if ( (_DWORD)Length == 32 )
        {
          BootGraphicsInformation = BgkQueryBootGraphicsInformation(0, (__int64)&Information);
          if ( BootGraphicsInformation >= 0 )
          {
            v131 = *(_QWORD *)&Information.Relationship;
            if ( PreviousMode )
            {
              v131 = 0LL;
            }
            *(_QWORD *)&Information.Relationship = v131;
            memmove(Address, &Information, (unsigned int)Size);
          }
          goto LABEL_1185;
        }
        goto LABEL_393;
    }
    v10 = 2LL;
    if ( a1 != 128 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
LABEL_639:
    if ( v218 )
    {
      goto LABEL_393;
    }
    BootGraphicsInformation = MmEnumerateBadPages(&v228, v18, v9, (struct _KLOCK_ENTRIES *)v10);
    LODWORD(Size) = 0;
    v129 = v228;
    if ( v228 )
    {
      v130 = *v228 & 0xFFFFFFFFFFFFFLL;
      if ( v130 <= 0x1FFFFFFF )
      {
        v207 = 8 * *(_DWORD *)v228;
        LODWORD(Size) = v207;
LABEL_1138:
        if ( (unsigned int)Length < v207 )
        {
          BootGraphicsInformation = -1073741820;
        }
        if ( !v228 )
        {
          goto LABEL_1185;
        }
        if ( BootGraphicsInformation >= 0 )
        {
          if ( a1 == 128 )
          {
            v208 = v228 + 1;
            for ( n = v228 + 1; v130; --v130 )
            {
              if ( (*v208 & 0x4000000000000000LL) == 0 )
              {
                v210 = *v208 & 0x7FFFFFFFFFFFFFFFLL;
                *v208 = v210;
                *n++ = v210;
              }
              ++v208;
            }
            LODWORD(Size) = ((_DWORD)n - (_DWORD)v228 - 8) & 0xFFFFFFF8;
            v129 = v228;
          }
          memmove(Address, v129 + 1, (unsigned int)Size);
        }
        v105 = 0;
        p_Count = v228;
        goto LABEL_522;
      }
      BootGraphicsInformation = -1073741820;
    }
    else
    {
      v130 = 0LL;
    }
    v207 = 0;
    goto LABEL_1138;
  }
  if ( a1 == 65 )
  {
    if ( (unsigned int)Length < 4 )
    {
      if ( a7 )
      {
        *a7 = 4;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v81 = 0;
    for ( ii = 0; ii < ActiveProcessorCount; ++ii )
    {
      v81 += *(_DWORD *)(KiProcessorBlock[ii] + 34940);
    }
    *Address = v81;
    goto LABEL_169;
  }
  if ( a1 > 25 )
  {
    if ( a1 <= 51 )
    {
      if ( a1 != 51 )
      {
        if ( a1 <= 37 )
        {
          if ( a1 == 37 )
          {
            if ( (unsigned int)Length >= 0x10 )
            {
              LOBYTE(v18) = PreviousMode;
              PageFileInformation = CmQueryRegistryQuotaInformation((__int64)Address, v18);
              LODWORD(Size) = 16;
              goto LABEL_1184;
            }
            if ( !a7 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !PreviousMode )
            {
              *a7 = 16;
              return STATUS_INFO_LENGTH_MISMATCH;
            }
          }
          else
          {
            v43 = a1 - 28;
            if ( !v43 )
            {
              if ( (_DWORD)Length == 12 || (_DWORD)Length == 24 )
              {
                ExAcquireTimeRefreshLockShared(v14, v18, v9, (struct _KLOCK_ENTRIES *)v10);
                v57 = KeTimeAdjustmentFrequency;
                LOBYTE(v219) = KeTimeSynchronization;
                ExReleaseTimeRefreshLockShared();
                if ( (_DWORD)Length == 24 )
                {
                  *(_QWORD *)&Information.Relationship = v57;
                  *(_QWORD *)&Information.Processor.Flags = SharedUserData.QpcFrequency;
                  Information.Processor.Reserved[6] = v219;
                }
                else
                {
                  Information.Relationship = SharedUserData.QpcFrequency * (unsigned __int64)KeMaximumIncrement / v57;
                  Information.Size = KeMaximumIncrement;
                  Information.Processor.Flags = v219;
                }
                v26 = (unsigned int)Length;
                v27 = Address;
                if ( PreviousMode )
                {
LABEL_136:
                  RtlCopyToUser(v27, &Information, v26);
LABEL_138:
                  LODWORD(Size) = Length;
                  goto LABEL_1185;
                }
LABEL_137:
                RtlCopyVolatileMemory(Address, &Information, (unsigned int)Length);
                goto LABEL_138;
              }
              if ( !a7 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( !PreviousMode )
              {
                *a7 = 12;
                return STATUS_INFO_LENGTH_MISMATCH;
              }
LABEL_382:
              RtlWriteULongToUser(a7, 12);
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v44 = v43 - 1;
            if ( !v44 )
            {
              return STATUS_NOT_IMPLEMENTED;
            }
            v45 = v44 - 2;
            if ( !v45 )
            {
              PageFileInformation = EtwQueryPerformanceTraceInformation(
                                      Address,
                                      Length,
                                      PreviousMode,
                                      (unsigned int *)&Size);
              goto LABEL_1184;
            }
            v46 = v45 - 2;
            if ( v46 )
            {
              v47 = v46 - 2;
              if ( !v47 )
              {
                if ( (unsigned int)Length < 2 )
                {
                  if ( a7 )
                  {
                    if ( PreviousMode )
                    {
                      RtlWriteULongToUser(a7, 2);
                    }
                    else
                    {
                      *a7 = 2;
                    }
                  }
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                if ( PreviousMode )
                {
                  RtlWriteUCharToUser(Address, (char)KdDebuggerEnabled);
                }
                else
                {
                  *(_BYTE *)Address = (_BYTE)KdDebuggerEnabled;
                }
                if ( PreviousMode )
                {
                  RtlWriteUCharToUser((_BYTE *)Address + 1, (char)KdDebuggerNotPresent);
                }
                else
                {
                  *((_BYTE *)Address + 1) = (_BYTE)KdDebuggerNotPresent;
                }
                LODWORD(Size) = 2;
                goto LABEL_1185;
              }
              if ( v47 != 1 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              if ( (unsigned int)Length >= 0x30 )
              {
                v48 = 0;
                for ( jj = 0; jj < ActiveProcessorCount; ++jj )
                {
                  v48 += *(_DWORD *)(KiProcessorBlock[jj] + 11708);
                }
                *Address = v48;
                Address[1] = KeThreadSwitchCounters;
                Address[2] = dword_140F27928;
                Address[3] = dword_140F27924;
                Address[4] = dword_140F2792C;
                Address[5] = dword_140F27930;
                Address[6] = dword_140F27938;
                Address[7] = dword_140F27934;
                Address[8] = dword_140F2793C;
                Address[9] = dword_140F27940;
                Address[10] = dword_140F27944;
                Address[11] = dword_140F27948;
                LODWORD(Size) = 48;
                goto LABEL_1185;
              }
              if ( !a7 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( !PreviousMode )
              {
                *a7 = 48;
                return STATUS_INFO_LENGTH_MISMATCH;
              }
LABEL_693:
              RtlWriteULongToUser(a7, 48);
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( (unsigned int)Length >= 0x10 )
            {
              LODWORD(Size) = 16;
              v50 = RelationProcessorCore;
              v51 = 0;
              for ( kk = 0; kk < ActiveProcessorCount; ++kk )
              {
                v53 = KiProcessorBlock[kk];
                v50 += *(_DWORD *)(v53 + 35960);
                v51 += *(_DWORD *)(v53 + 34544);
              }
              Information.Relationship = v50;
              Information.Size = v51;
              *(_QWORD *)&Information.Processor.Flags = 0LL;
              v54 = 16LL;
              p_Information = &Information;
              v56 = Address;
              if ( !PreviousMode )
              {
                RtlCopyVolatileMemory(Address, &Information, 0x10uLL);
                goto LABEL_1185;
              }
              goto LABEL_1161;
            }
            if ( !a7 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !PreviousMode )
            {
              *a7 = 16;
              return STATUS_INFO_LENGTH_MISMATCH;
            }
          }
LABEL_353:
          RtlWriteULongToUser(a7, 16);
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v58 = a1 - 42;
        if ( v58 )
        {
          v59 = v58 - 1;
          if ( !v59 )
          {
            if ( (unsigned int)Length < 0x18 )
            {
              if ( a7 )
              {
                *a7 = 24;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            LODWORD(Size) = Length;
            PageFileInformation = ExpQueryLegacyDriverInformation((__int64)Address, (unsigned int *)&Size);
            goto LABEL_1184;
          }
          v60 = v59 - 1;
          if ( v60 )
          {
            v61 = v60 - 1;
            if ( !v61 )
            {
              PageFileInformation = ExpGetLookasideInformation((unsigned __int64)Address, Length, &Size);
              goto LABEL_1184;
            }
            if ( v61 != 5 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            if ( (_DWORD)Length != 8 )
            {
              if ( !a7 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( !PreviousMode )
              {
                *a7 = 8;
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              goto LABEL_300;
            }
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser(Address, 0xFFFF800000000000uLL);
            }
            else
            {
              *(_QWORD *)Address = 0xFFFF800000000000uLL;
            }
LABEL_1031:
            LODWORD(Size) = 8;
            goto LABEL_1185;
          }
          v62 = 172;
          if ( (unsigned int)Length < 0xAC )
          {
            if ( a7 )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(a7, 172);
              }
              else
              {
                *a7 = 172;
              }
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v63 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
          ExAcquireTimeRefreshLockShared(v65, v64, v66, v67);
          Information = *(_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)v63;
          v250 = *(_OWORD *)(v63 + 80);
          v251 = *(_OWORD *)(v63 + 96);
          v252 = *(_OWORD *)(v63 + 112);
          v253 = *(_OWORD *)(v63 + 128);
          v254[0] = *(_OWORD *)(v63 + 144);
          *(_OWORD *)((char *)v254 + 12) = *(_OWORD *)(v63 + 156);
          ExReleaseTimeRefreshLockShared();
          v68 = 172LL;
          v69 = Address;
          if ( !PreviousMode )
          {
            RtlCopyVolatileMemory(Address, &Information, 0xACuLL);
            goto LABEL_314;
          }
LABEL_312:
          RtlCopyToUser(v69, &Information, v68);
LABEL_314:
          LODWORD(Size) = v62;
          goto LABEL_315;
        }
        LODWORD(Size) = 48 * ActiveProcessorCount;
        if ( (unsigned int)Length >= 48 * ActiveProcessorCount )
        {
          for ( mm = 0; mm < ActiveProcessorCount; ++mm )
          {
            WORD2(NumberOfBytes[0]) = (_WORD)P;
            HIWORD(NumberOfBytes[0]) = (unsigned __int8)mm;
            PoGetIdleTimes((PPROCESSOR_NUMBER)NumberOfBytes + 1, (ULONGLONG *)&Information, 0LL);
            if ( PreviousMode )
            {
              RtlCopyToUser(v8, &Information, 0x30uLL);
            }
            else
            {
              RtlCopyVolatileMemory(v8, &Information, 0x30uLL);
            }
            v8 += 6;
            ActiveProcessorCount = v220;
          }
          goto LABEL_1185;
        }
        goto LABEL_393;
      }
      if ( !PreviousMode )
      {
        return STATUS_NOT_SUPPORTED;
      }
      if ( (unsigned int)Length < 0x90 )
      {
        if ( a7 )
        {
          *a7 = 144;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v71 = 0;
LABEL_332:
      PageFileInformation = VfGetVerifierInformation(Address, (unsigned int)Length, (unsigned int *)&Size, v71);
      goto LABEL_1184;
    }
    if ( a1 > 59 )
    {
      v75 = a1 - 60;
      if ( !v75 )
      {
        PageFileInformation = ExpQueryNumaAvailableMemory(Address, Length, &Size, PreviousMode);
        goto LABEL_1184;
      }
      v76 = v75 - 1;
      if ( v76 )
      {
        v77 = v76 - 1;
        if ( !v77 )
        {
          if ( (_DWORD)Length != 64 )
          {
            if ( !a7 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !PreviousMode )
            {
              *a7 = 64;
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            goto LABEL_194;
          }
          PageFileInformation = ExpGetSystemEmulationBasicInformation(Address, PreviousMode);
          goto LABEL_391;
        }
        v78 = v77 - 1;
        if ( !v78 )
        {
          if ( (unsigned int)Length < 0xC )
          {
            if ( a7 )
            {
              if ( !PreviousMode )
              {
                *a7 = 12;
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              goto LABEL_382;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          PageFileInformation = ExpGetSystemEmulationProcessorInformation((__int64)Address);
LABEL_153:
          LODWORD(Size) = 12;
          goto LABEL_1184;
        }
        if ( v78 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( (unsigned int)Length < 0x38 )
        {
          if ( !a7 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !PreviousMode )
          {
            *a7 = 56;
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          goto LABEL_373;
        }
        if ( ((unsigned __int8)Address & 7) == 0 )
        {
          if ( !ExIsRestrictedCaller(PreviousMode, (_DWORD *)&Size + 1) )
          {
            SystemInformation = ExpGetHandleInformationEx(HIDWORD(Size), (unsigned __int64)Address, Length, &Size);
            v32 = 5;
            goto LABEL_160;
          }
          return STATUS_ACCESS_DENIED;
        }
        return STATUS_DATATYPE_MISALIGNMENT;
      }
      LODWORD(Size) = 80 * ActiveProcessorCount;
      if ( (unsigned int)Length >= 80 * ActiveProcessorCount )
      {
        v79 = 0;
        while ( 1 )
        {
          HIDWORD(Size) = v79;
          if ( v79 >= ActiveProcessorCount )
          {
            break;
          }
          memset_0(v255, 0, 0x50uLL);
          WORD2(NumberOfBytes[0]) = (_WORD)P;
          HIWORD(NumberOfBytes[0]) = BYTE4(Size);
          v80 = KiProcessorBlock[KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)NumberOfBytes + 1)];
          PoGetPerfStateAndParkingInfo((PPROCESSOR_NUMBER)NumberOfBytes + 1, (__int64)&Information, 0LL, v248);
          memset_0(v255, 0, 0x50uLL);
          v257 = KeMaximumIncrement
               * (unsigned __int64)(unsigned int)(*(_DWORD *)(v80 + 34500) + *(_DWORD *)(v80 + 34504));
          v258 = KeMaximumIncrement * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v80 + 24) + 652LL);
          if ( Information.Processor.Reserved[18] )
          {
            v255[0] = Information.Processor.Flags;
            v255[7] = Information.Processor.Reserved[2];
            v255[8] = Information.Processor.Reserved[6];
            v256 = 1;
          }
          v259 = v248[0];
          if ( PreviousMode )
          {
            RtlCopyToUser(v8, v255, 0x50uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v8, v255, 0x50uLL);
          }
          v8 += 10;
          v79 = HIDWORD(Size) + 1;
          ActiveProcessorCount = v220;
        }
        goto LABEL_1185;
      }
      goto LABEL_393;
    }
    switch ( a1 )
    {
      case ';':
        if ( (_DWORD)Length != 4 )
        {
          if ( !a7 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !PreviousMode )
          {
            *a7 = 4;
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          goto LABEL_343;
        }
        if ( SharedUserData.ComPlusPackage == -1 )
        {
          result = ExpReadComPlusPackage();
          BootGraphicsInformation = result;
          if ( result < 0 )
          {
            return result;
          }
        }
        if ( PreviousMode )
        {
          RtlWriteULongToUser(Address, SharedUserData.ComPlusPackage);
        }
        else
        {
          *Address = SharedUserData.ComPlusPackage;
        }
        goto LABEL_169;
      case '5':
        if ( (unsigned int)Length >= 0x10 )
        {
          v227 = *Address;
          v73 = (volatile void *)*((_QWORD *)Address + 1);
          v246 = v73;
          v74 = Address[1];
          v240 = v74;
          ProbeForWrite(v73, v74, 4u);
          PageFileInformation = ExpGetProcessInformation((char *)v73, v74, (unsigned int *)&Size, &v227, 5);
          goto LABEL_1184;
        }
        if ( !a7 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !PreviousMode )
        {
          *a7 = 16;
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        goto LABEL_353;
      case '7':
        PageFileInformation = ExpQueryNumaProcessorMap(Address, Length, PreviousMode, (unsigned int *)&Size);
        goto LABEL_1184;
      case '8':
        PageFileInformation = PfSnQueryPrefetcherInformation(0LL, Address, Length, PreviousMode, (unsigned int *)&Size);
        goto LABEL_1184;
    }
    if ( a1 != 57 )
    {
      if ( a1 != 58 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      if ( (unsigned int)Length < 4 )
      {
        if ( !a7 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !PreviousMode )
        {
          *a7 = 4;
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        goto LABEL_343;
      }
      RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
      if ( PreviousMode )
      {
        RtlWriteULongToUser(Address, RecommendedSharedDataAlignment);
      }
      else
      {
        *Address = RecommendedSharedDataAlignment;
      }
LABEL_169:
      LODWORD(Size) = 4;
      goto LABEL_1185;
    }
LABEL_125:
    if ( a1 == 253 && (unsigned int)Length < 0xC )
    {
      if ( a7 )
      {
        if ( !PreviousMode )
        {
          *a7 = 12;
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        goto LABEL_382;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    PageFileInformation = ExpGetProcessInformation((char *)Address, Length, (unsigned int *)&Size, 0LL, a1);
    goto LABEL_1184;
  }
  if ( a1 == 25 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( a1 > 12 )
  {
    if ( a1 <= 18 )
    {
      if ( a1 != 18 )
      {
        v35 = a1 - 13;
        if ( v35 )
        {
          v36 = v35 - 1;
          if ( v36 )
          {
            v37 = v36 - 1;
            if ( v37 )
            {
              v38 = v37 - 1;
              if ( v38 )
              {
                if ( v38 != 1 )
                {
                  return STATUS_INVALID_INFO_CLASS;
                }
                if ( (unsigned int)Length >= 0x40 )
                {
                  if ( !ExIsRestrictedCaller(PreviousMode, (_DWORD *)&Size + 1) )
                  {
                    SystemInformation = ExpGetObjectInformation(
                                          SHIDWORD(Size),
                                          (unsigned __int64)Address,
                                          Length,
                                          (unsigned int *)&Size);
                    v32 = 6;
                    goto LABEL_160;
                  }
                  return STATUS_ACCESS_DENIED;
                }
                if ( !a7 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                if ( !PreviousMode )
                {
                  *a7 = 64;
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
LABEL_194:
                RtlWriteULongToUser(a7, 64);
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( (unsigned int)Length < 0x20 )
              {
                if ( !a7 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                if ( !PreviousMode )
                {
                  *a7 = 32;
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                goto LABEL_760;
              }
              if ( ((unsigned __int8)Address & 7) == 0 )
              {
                if ( !ExIsRestrictedCaller(PreviousMode, (_DWORD *)&Size + 1) )
                {
                  SystemInformation = ExpGetHandleInformation(HIDWORD(Size), (unsigned __int64)Address, Length, &Size);
                  v32 = 4;
                  goto LABEL_160;
                }
                return STATUS_ACCESS_DENIED;
              }
              return STATUS_DATATYPE_MISALIGNMENT;
            }
          }
        }
LABEL_206:
        BootGraphicsInformation = -1073741822;
        goto LABEL_1185;
      }
      goto LABEL_722;
    }
    if ( a1 == 19 )
    {
      goto LABEL_206;
    }
    v39 = 2;
    if ( a1 != 21 )
    {
      if ( a1 != 22 )
      {
        if ( a1 != 23 )
        {
          if ( a1 != 24 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( (_DWORD)Length != 20 )
          {
            if ( a7 )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(a7, 20);
              }
              else
              {
                *a7 = 20;
              }
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          Information.Size = KiMaximumDpcQueueDepth;
          *(_QWORD *)&Information.Processor.Flags = __PAIR64__(KiAdjustDpcThreshold, KiMinimumDpcRate);
          Information.Cache.Type = KiIdealDpcRate;
          if ( PreviousMode )
          {
            RtlCopyToUser(Address, &Information, 0x14uLL);
          }
          else
          {
            RtlCopyVolatileMemory(Address, &Information, 0x14uLL);
          }
          goto LABEL_220;
        }
        v40 = 24 * ActiveProcessorCount;
        LODWORD(Size) = 24 * ActiveProcessorCount;
        if ( (unsigned int)Length < 24 * ActiveProcessorCount )
        {
          if ( !a7 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !PreviousMode )
          {
            *a7 = v40;
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          goto LABEL_224;
        }
        for ( nn = 0; nn < ActiveProcessorCount; ++nn )
        {
          WORD2(NumberOfBytes[0]) = (_WORD)P;
          HIWORD(NumberOfBytes[0]) = (unsigned __int8)nn;
          v42 = KiProcessorBlock[KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)NumberOfBytes + 1)];
          Information.Relationship = *(_DWORD *)(v42 + 11708);
          Information.Size = *(_DWORD *)(v42 + 14556);
          Information.NumaNode.NodeNumber = *(_DWORD *)(v42 + 14636);
          *(_QWORD *)Information.Group.Reserved = (unsigned int)KeTimeIncrement;
          *(_DWORD *)&Information.SharedComputeUnit.Reserved[4] = 0;
          if ( PreviousMode )
          {
            RtlCopyToUser(v8, &Information, 0x18uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v8, &Information, 0x18uLL);
          }
          v8 += 3;
          ActiveProcessorCount = v220;
        }
LABEL_315:
        BootGraphicsInformation = 0;
        goto LABEL_1185;
      }
      if ( (unsigned int)Length < 0x30 )
      {
        if ( !a7 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !PreviousMode )
        {
          *a7 = 48;
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        goto LABEL_693;
      }
      Feature_NoPrecisePoolTagQueries__private_IsEnabledPreCheck();
      PageFileInformation = ExGetPoolTagInfo((int *)Address, Length, (unsigned int *)&Size, PreviousMode, 0);
LABEL_1184:
      BootGraphicsInformation = PageFileInformation;
      goto LABEL_1185;
    }
    goto LABEL_609;
  }
  if ( a1 == 12 )
  {
    if ( (unsigned int)Length >= 0x38 )
    {
      if ( !ExIsRestrictedCaller(PreviousMode, (_DWORD *)&Size + 1) )
      {
        SystemInformation = ExpGetLockInformation(
                              SHIDWORD(Size),
                              (unsigned __int64)Address,
                              Length,
                              (unsigned int *)&Size);
        v32 = 2;
        goto LABEL_160;
      }
      return STATUS_ACCESS_DENIED;
    }
    if ( !a7 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( !PreviousMode )
    {
      *a7 = 56;
      return STATUS_INFO_LENGTH_MISMATCH;
    }
LABEL_373:
    RtlWriteULongToUser(a7, 56);
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( a1 > 6 )
  {
    if ( a1 != 7 )
    {
      if ( a1 != 8 )
      {
        if ( a1 != 9 )
        {
          if ( a1 == 10 )
          {
            return STATUS_NOT_IMPLEMENTED;
          }
          if ( !ExIsRestrictedCaller(PreviousMode, (_DWORD *)&Size + 1) )
          {
            SystemInformation = ExpQueryModuleInformation(SHIDWORD(Size), Address, Length, PreviousMode, (int *)&Size);
            v32 = 0;
LABEL_160:
            BootGraphicsInformation = SystemInformation;
            EtwTiLogSyscallUsage(SystemInformation, v32);
            goto LABEL_1185;
          }
          return STATUS_ACCESS_DENIED;
        }
        if ( (_DWORD)Length != 4 )
        {
          if ( !a7 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !PreviousMode )
          {
            *a7 = 4;
            return STATUS_INFO_LENGTH_MISMATCH;
          }
LABEL_343:
          RtlWriteULongToUser(a7, 4);
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          RtlWriteULongToUser(Address, NtGlobalFlag);
        }
        else
        {
          *Address = NtGlobalFlag;
        }
        goto LABEL_169;
      }
LABEL_729:
      v141 = 48;
      if ( a1 != 8 )
      {
        v141 = 72;
      }
      v219 = v141;
      if ( !(_DWORD)Length || (unsigned int)Length % v141 )
      {
        if ( a7 )
        {
          v146 = ActiveProcessorCount * v141;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(a7, v146);
          }
          else
          {
            *a7 = v146;
          }
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      HIDWORD(Size) = 0;
      v142 = 0;
      while ( 1 )
      {
        v218 = v142;
        if ( v142 >= ActiveProcessorCount )
        {
          break;
        }
        *(_OWORD *)v248 = 0LL;
        WORD2(NumberOfBytes[0]) = (_WORD)P;
        HIWORD(NumberOfBytes[0]) = (unsigned __int8)v142;
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)NumberOfBytes + 1);
        v144 = HIDWORD(Size);
        if ( (unsigned int)Length < HIDWORD(Size) + v219 )
        {
          goto LABEL_745;
        }
        v224[0] = (PVOID)KiProcessorBlock[ProcessorIndexFromNumber];
        HIDWORD(Size) += v219;
        PoGetIdleTimes((PPROCESSOR_NUMBER)NumberOfBytes + 1, 0LL, (__int64)v248);
        *(_QWORD *)Information.SharedComputeUnit.Reserved = KeMaximumIncrement
                                                          * (unsigned __int64)*((unsigned int *)v224[0] + 8626);
        *(_QWORD *)&Information.Processor.Flags = KeMaximumIncrement * (unsigned __int64)HIDWORD(v248[0]);
        *(_QWORD *)&Information.SharedComputeUnit.Reserved[8] = KeMaximumIncrement
                                                              * (unsigned __int64)*((unsigned int *)v224[0] + 8627);
        Information.Processor.GroupMask[0].Mask = KeMaximumIncrement
                                                * (unsigned __int64)*((unsigned int *)v224[0] + 8628);
        *(_QWORD *)&Information.Relationship = KeMaximumIncrement * (unsigned __int64)LODWORD(v248[0]);
        *(_DWORD *)&Information.SharedComputeUnit.GroupMasks[0].Group = *((_DWORD *)v224[0] + 8624);
        if ( a1 == 141 )
        {
          *(_OWORD *)(&Information.SharedComputeUnit + 1) = KeMaximumIncrement
                                                          * (unsigned __int64)*((unsigned int *)v224[0] + 8635);
          *(_DWORD *)&Information.SharedComputeUnit.GroupMasks[0].Reserved[1] = 0;
          *((_QWORD *)&Information.SharedComputeUnit + 7) = 0LL;
        }
        v145 = 48LL;
        if ( a1 != 8 )
        {
          v145 = 72LL;
        }
        v224[0] = (PVOID)v145;
        if ( PreviousMode )
        {
          RtlCopyToUser(v8, &Information, (unsigned int)v145);
        }
        else
        {
          RtlCopyVolatileMemory(v8, &Information, (unsigned int)v145);
        }
        v8 = (_QWORD *)((char *)v8 + (unsigned __int64)v224[0]);
        v142 = v218 + 1;
        ActiveProcessorCount = v220;
      }
      v144 = HIDWORD(Size);
LABEL_745:
      LODWORD(Size) = v144;
      goto LABEL_1185;
    }
    v28 = 24;
    if ( (_DWORD)Length != 24 )
    {
      if ( !a7 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !PreviousMode )
      {
        *a7 = 24;
        return STATUS_INFO_LENGTH_MISMATCH;
      }
LABEL_173:
      RtlWriteULongToUser(a7, 24);
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    Information.Relationship = dword_140FD7858;
    *(_QWORD *)&Information.Size = qword_140FD785C;
    Information.Cache.CacheSize = qword_140FD7864;
    *(_QWORD *)Information.SharedComputeUnit.Reserved = qword_140FD786C;
    v33 = 24LL;
    v34 = Address;
    if ( !PreviousMode )
    {
      RtlCopyVolatileMemory(Address, &Information, 0x18uLL);
      goto LABEL_672;
    }
LABEL_783:
    RtlCopyToUser(v34, &Information, v33);
    goto LABEL_672;
  }
  switch ( a1 )
  {
    case 6:
      return STATUS_NOT_SUPPORTED;
    case 0:
LABEL_590:
      if ( (_DWORD)Length != 64 )
      {
        if ( !a7 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !PreviousMode )
        {
          *a7 = 64;
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        goto LABEL_194;
      }
      PageFileInformation = ExpGetSystemBasicInformation(Address, PreviousMode);
LABEL_391:
      LODWORD(Size) = 64;
      goto LABEL_1184;
    case 1:
      if ( (unsigned int)Length < 0xC )
      {
        if ( !a7 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !PreviousMode )
        {
          *a7 = 12;
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        goto LABEL_382;
      }
      PageFileInformation = ExpGetSystemProcessorInformation(Address, PreviousMode);
      goto LABEL_153;
  }
  if ( a1 != 2 )
  {
    if ( a1 != 3 )
    {
      if ( a1 != 4 )
      {
        if ( a1 == 5 )
        {
          goto LABEL_125;
        }
        return STATUS_INVALID_INFO_CLASS;
      }
      return STATUS_NOT_IMPLEMENTED;
    }
    if ( (unsigned int)Length > 0x30 )
    {
      if ( !a7 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !PreviousMode )
      {
        *a7 = 48;
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      goto LABEL_693;
    }
    KeQueryBootTimeValues(
      &Information.Processor.Flags,
      (LARGE_INTEGER *)&Information,
      &Information.Processor.GroupMask[0].Mask);
    v25 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
    *(_QWORD *)Information.SharedComputeUnit.Reserved = *(_QWORD *)(v25 + 440);
    *(_DWORD *)&Information.SharedComputeUnit.Reserved[8] = *(_DWORD *)(v25 + 432);
    Information.Cache.GroupMask.Mask = SharedUserData.InterruptTimeBias;
    v26 = (unsigned int)Length;
    v27 = Address;
    if ( PreviousMode )
    {
      goto LABEL_136;
    }
    goto LABEL_137;
  }
  if ( (unsigned int)Length < 0x138 )
  {
    if ( a7 )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(a7, 376);
      }
      else
      {
        *a7 = 376;
      }
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v28 = 376;
  if ( (unsigned int)Length <= 0x178 )
  {
    v28 = Length;
  }
  result = ExpQuerySystemPerformanceInformation(ActiveProcessorCount, Address, v28, PreviousMode);
  BootGraphicsInformation = result;
  if ( result >= 0 )
  {
LABEL_672:
    LODWORD(Size) = v28;
    goto LABEL_1185;
  }
  return result;
}
