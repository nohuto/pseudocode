/*
 * XREFs of PspAllocateProcess
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspCreateProcess
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     AppModelPolicy_GetPolicy_Internal
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExCreateHandleEx
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeAddProcessorAffinityEx
 *     KeCopyXfdMaskToPeb
 *     KeGetIdealNodeNumberProcess
 *     KeInitializeProcess
 *     KeInitializeProcessUserCetLogging
 *     KeIsCoreIsolationMitigationPolicyEnforceable
 *     KeIsSystemCpuPartitionRestricted
 *     KeIsUserCetAllowed
 *     KeQueryActiveGroupCount
 *     KeQueryAffinityProcess
 *     KeQueryCpuPartitionAffinityEx
 *     KeQueryMaximumGroupCount
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeSecureProcess
 *     KeSelectGroupFromNode
 *     KeSelectNodeForAffinity
 *     KeSelectNodeForAffinityAndPartition
 *     KeSetCpuSetsProcess
 *     KeSetExpectedConcurrencyCountProcess
 *     KeSizeOfKProcessExtension
 *     KiQueryUnbiasedInterruptTime
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset_0
 *     MiSectionControlArea
 *     MmCreatePeb
 *     MmCreateProcessAddressSpace
 *     MmGetDefaultPagePriority
 *     MmGetSectionInformation
 *     MmGetSectionStrongImageReference
 *     MmInitializeHandBuiltProcess
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 *     MmMapApiSetView
 *     MmSecureVirtualMemory
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInitProcess
 *     ObRetagReferences
 *     PoEnergyContextInitialize
 *     PoEnergyEstimationEnabled
 *     PsGetSessionIdEx
 *     PsGetSessionSchedulingGroupByProcess
 *     PspApplyIFEOPerfOptions
 *     PspApplyMitigationOptions
 *     PspApplyWin32kFilterOptions
 *     PspAssignProcessQuotaBlock
 *     PspAttachSession
 *     PspComputeQuantumAndPriority
 *     PspDetachSession
 *     PspHardenMitigationOptions
 *     PspInheritMitigationAuditOptions
 *     PspInheritMitigationOptions
 *     PspInheritQuota
 *     PspInitializeFullProcessImageName
 *     PspInitializeProcessSecurity
 *     PspIsSessionLeaderProcess
 *     PspLockProcessExclusive
 *     PspMapSiloSharedDataView
 *     PspPrepareSystemDllInitBlock
 *     PspReadIFEOAntiTamperOptions
 *     PspReadIFEOMitigationAuditOptions
 *     PspReadIFEOMitigationOptions
 *     PspReadIFEONodeOptions
 *     PspReadIFEOPerfOptions
 *     PspRundownSingleProcess
 *     PspSelectMachineForProcess
 *     PspSelectNodeForProcessNoRestrictions
 *     PspSetProcessAffinitySafe
 *     PspSetProcessPriorityClass
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspUnlockProcessExclusive
 *     PspUpdateCreateInfo
 *     PspUpdatePebForAffinityChange
 *     PspWow64PickBestNtdll
 *     PsQueryProcessAttributes
 *     PsReferencePartitionSafe
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     PsWow64GetProcessNtdllType
 *     RtlAcquirePrivilege
 *     RtlCopyToUser
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileKeyOption
 *     RtlReleasePrivilege
 *     SeConstructAntiTamperPolicy
 *     SeFreeAntiTamperPolicy
 *     SeIsTokenAssignableToProcess
 *     SeQueryInformationToken
 *     SeQuerySessionIdToken
 *     SeSetTokenTamperProtection
 *     SeSinglePrivilegeCheck
 *     SmProcessCreateNotification
 *     ZwOpenKey
 */

__int64 __fastcall PspAllocateProcess(
        ULONG_PTR a1,
        char a2,
        volatile void *a3,
        char a4,
        char a5,
        char a6,
        void *a7,
        void *a8,
        int a9,
        char a10,
        void *a11,
        int a12,
        PVOID a13,
        __int64 a14,
        _BYTE *a15,
        _QWORD *a16)
{
  __int64 v18; // r15
  unsigned int v19; // ebx
  __int64 result; // rax
  int v21; // eax
  int v22; // r14d
  USHORT MaximumGroupCount; // ax
  __int64 v24; // r13
  int v25; // ecx
  ULONG v26; // r12d
  __int64 v27; // rdx
  char *v28; // r14
  __int64 v29; // r8
  __int16 v30; // cx
  __int64 v31; // r9
  __int64 v32; // rax
  char v33; // al
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v35; // rax
  char *v36; // rcx
  int v37; // eax
  ULONG_PTR v38; // r12
  int v39; // ecx
  int DefaultPagePriority; // edx
  __int64 v41; // rdx
  int SectionInformation; // edi
  PVOID v43; // rdx
  PVOID v44; // r10
  void *v45; // rax
  __int64 v46; // rax
  int v47; // ecx
  int v48; // ecx
  __int64 v49; // rdx
  __int64 v50; // r8
  NTSTATUS v51; // eax
  void *v52; // rcx
  NTSTATUS v53; // ecx
  int v54; // edi
  int v55; // eax
  unsigned int v56; // edi
  _DWORD *Pool2; // rax
  int v58; // edi
  _DWORD *v59; // r10
  ULONG v60; // eax
  __int16 v61; // r11
  _QWORD *v62; // rax
  KPROCESSOR_MODE v63; // al
  ULONG v64; // r10d
  int v65; // ecx
  __int16 v66; // di
  BOOL IsSessionLeaderProcess; // eax
  bool v68; // sf
  unsigned __int16 v69; // ax
  ULONG v70; // r12d
  unsigned __int16 v71; // di
  __int64 v72; // rdi
  _KPROCESS *v73; // rax
  struct _KAFFINITY_EX ***v74; // rcx
  unsigned __int16 v75; // ax
  unsigned __int64 v76; // rcx
  _KPROCESS *v77; // rax
  unsigned int v78; // r12d
  BOOLEAN v79; // r13
  unsigned int v80; // ecx
  PACCESS_TOKEN v81; // r12
  int v82; // eax
  __int64 v83; // rdx
  ULONG_PTR v84; // rdx
  unsigned __int64 v85; // r8
  char v86; // r9
  _KPROCESS *v87; // rdi
  unsigned __int64 v88; // rcx
  int v89; // r8d
  int v90; // ecx
  _OWORD *v91; // rdi
  int v92; // r12d
  __int64 v93; // rcx
  _OWORD *v94; // rax
  __int64 v95; // rcx
  ULONG_PTR v96; // r12
  char v97; // cl
  _BYTE *v98; // r9
  unsigned int v99; // r8d
  int inited; // eax
  __int64 v101; // r8
  int v102; // r12d
  int v103; // eax
  int v104; // edi
  unsigned int v105; // edi
  unsigned __int64 v106; // rcx
  ULONG_PTR v107; // r12
  __int64 v108; // rcx
  int v109; // eax
  _KPROCESS *v110; // rcx
  int v111; // eax
  __int64 v112; // rdx
  int v113; // eax
  __int64 v114; // rdx
  __int64 v115; // rax
  char v116; // dl
  __int64 v117; // r12
  PVOID v118; // rax
  size_t v119; // r8
  int v120; // edx
  unsigned int v121; // ecx
  volatile void *v122; // r12
  volatile void **v123; // r12
  __int16 v124; // ax
  bool v125; // zf
  char v126; // al
  volatile void *v127; // r12
  ULONG_PTR v128; // r12
  int ProcessNtdllType; // eax
  void *v130; // rdi
  ULONG_PTR v131; // r12
  signed __int64 *v132; // rcx
  struct _KTHREAD *v133; // r12
  __int64 v134; // rdi
  __int64 v135; // rcx
  __int64 v136; // rcx
  int v137; // [rsp+20h] [rbp-718h]
  __int64 v138; // [rsp+28h] [rbp-710h]
  __int64 v139; // [rsp+30h] [rbp-708h]
  int v140; // [rsp+48h] [rbp-6F0h]
  int v142; // [rsp+84h] [rbp-6B4h]
  int v143; // [rsp+8Ch] [rbp-6ACh] BYREF
  ULONG NumberOfBytes; // [rsp+90h] [rbp-6A8h] BYREF
  _WORD NumberOfBytes_4[2]; // [rsp+94h] [rbp-6A4h] BYREF
  int v146; // [rsp+98h] [rbp-6A0h] BYREF
  __int16 v147; // [rsp+9Ch] [rbp-69Ch]
  int v148; // [rsp+A0h] [rbp-698h]
  ULONG_PTR v149; // [rsp+A8h] [rbp-690h]
  _KPROCESS *v150; // [rsp+B0h] [rbp-688h] BYREF
  int v151; // [rsp+B8h] [rbp-680h]
  _KPROCESS *v152; // [rsp+C0h] [rbp-678h]
  unsigned int v153; // [rsp+C8h] [rbp-670h]
  int v154; // [rsp+CCh] [rbp-66Ch]
  unsigned int v155; // [rsp+D0h] [rbp-668h]
  int v156; // [rsp+D4h] [rbp-664h] BYREF
  int v157; // [rsp+D8h] [rbp-660h] BYREF
  ULONG SessionId[2]; // [rsp+E0h] [rbp-658h] BYREF
  int v159; // [rsp+E8h] [rbp-650h]
  int v160; // [rsp+ECh] [rbp-64Ch]
  __int128 *v161; // [rsp+F0h] [rbp-648h]
  PVOID v162; // [rsp+F8h] [rbp-640h]
  PVOID TokenInformation; // [rsp+100h] [rbp-638h] BYREF
  _KPROCESS *Process; // [rsp+108h] [rbp-630h]
  PVOID SiloContext; // [rsp+110h] [rbp-628h]
  int v166; // [rsp+118h] [rbp-620h]
  __int64 v167; // [rsp+120h] [rbp-618h]
  __int64 v168; // [rsp+128h] [rbp-610h]
  __int64 v169; // [rsp+130h] [rbp-608h]
  PACCESS_TOKEN Token; // [rsp+138h] [rbp-600h]
  unsigned __int64 v171; // [rsp+140h] [rbp-5F8h] BYREF
  __int64 v172; // [rsp+148h] [rbp-5F0h]
  __int128 v173; // [rsp+150h] [rbp-5E8h] BYREF
  __int64 v174; // [rsp+160h] [rbp-5D8h]
  ULONG Privilege[4]; // [rsp+170h] [rbp-5C8h] BYREF
  unsigned __int64 v176; // [rsp+180h] [rbp-5B8h]
  PVOID Object; // [rsp+190h] [rbp-5A8h] BYREF
  _QWORD *v178; // [rsp+198h] [rbp-5A0h] BYREF
  volatile void *v179; // [rsp+1A0h] [rbp-598h]
  __int128 Source; // [rsp+1A8h] [rbp-590h] BYREF
  PVOID ReturnedState; // [rsp+1B8h] [rbp-580h] BYREF
  PVOID P; // [rsp+1C0h] [rbp-578h]
  HANDLE KeyHandle; // [rsp+1D0h] [rbp-568h] BYREF
  __int64 v184; // [rsp+1D8h] [rbp-560h] BYREF
  _BYTE *v185; // [rsp+1E0h] [rbp-558h] BYREF
  __int64 v186; // [rsp+1E8h] [rbp-550h] BYREF
  HANDLE Handle[3]; // [rsp+1F0h] [rbp-548h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+208h] [rbp-530h]
  __int64 v189; // [rsp+210h] [rbp-528h] BYREF
  _QWORD *v190; // [rsp+218h] [rbp-520h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+220h] [rbp-518h] BYREF
  OBJECT_ATTRIBUTES v192; // [rsp+250h] [rbp-4E8h] BYREF
  __int128 v193; // [rsp+280h] [rbp-4B8h] BYREF
  _KPROCESS *v194; // [rsp+290h] [rbp-4A8h]
  __int64 SessionSchedulingGroupByProcess; // [rsp+298h] [rbp-4A0h]
  int v196; // [rsp+2A0h] [rbp-498h]
  int v197; // [rsp+2A4h] [rbp-494h]
  char *v198; // [rsp+2A8h] [rbp-490h]
  __int64 v199; // [rsp+2B0h] [rbp-488h]
  __int64 v200[4]; // [rsp+2C0h] [rbp-478h] BYREF
  unsigned __int16 v201; // [rsp+2E4h] [rbp-454h]
  unsigned __int16 v202; // [rsp+2E6h] [rbp-452h]
  __int16 v203; // [rsp+2EEh] [rbp-44Ah]
  char v204; // [rsp+2F3h] [rbp-445h]
  int v205; // [rsp+300h] [rbp-438h]
  __m128i v206; // [rsp+310h] [rbp-428h] BYREF
  unsigned __int64 v207; // [rsp+320h] [rbp-418h]
  __int128 v208; // [rsp+328h] [rbp-410h] BYREF
  __int64 v209; // [rsp+338h] [rbp-400h]
  __int64 v210; // [rsp+340h] [rbp-3F8h] BYREF
  __int128 v211; // [rsp+348h] [rbp-3F0h] BYREF
  __int128 v212; // [rsp+358h] [rbp-3E0h] BYREF
  __int128 v213; // [rsp+368h] [rbp-3D0h]
  __int64 v214; // [rsp+378h] [rbp-3C0h]
  _OWORD v215[3]; // [rsp+380h] [rbp-3B8h] BYREF
  struct _KAFFINITY_EX v216; // [rsp+3B0h] [rbp-388h] BYREF
  _DWORD v217[140]; // [rsp+4C0h] [rbp-278h] BYREF

  v179 = a3;
  v149 = a1;
  Handle[1] = (HANDLE)a1;
  SiloContext = a7;
  Token = a8;
  v18 = (__int64)a11;
  Handle[2] = a11;
  v162 = a13;
  *(_QWORD *)&v173 = a14;
  v185 = a15;
  v190 = a16;
  LODWORD(v186) = 0;
  memset(v215, 0, sizeof(v215));
  v210 = 0LL;
  v178 = 0LL;
  v217[131] = 0;
  memset_0(v217, 0, 0x224uLL);
  memset(&ObjectAttributes, 0, 44);
  v157 = 0;
  v211 = 0LL;
  Source = 0LL;
  v171 = 0LL;
  KeyHandle = 0LL;
  memset_0(&v216, 0, sizeof(v216));
  v156 = 0;
  v146 = 0;
  v206 = 0LL;
  v207 = 0LL;
  v208 = 0LL;
  v209 = 0LL;
  memset(&v192, 0, 44);
  Handle[0] = 0LL;
  Object = 0LL;
  NumberOfBytes_4[0] = 0;
  LOWORD(v143) = 0;
  NumberOfBytes = 0;
  memset_0(v200, 0, 0x48uLL);
  LODWORD(TokenInformation) = 0;
  v189 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v152 = 0LL;
  v150 = 0LL;
  memset_0(v217, 0, 0x228uLL);
  v142 = a9;
  if ( (a9 & 0x800) != 0 )
  {
    v19 = 2;
    if ( (a9 & 0x2000) != 0 )
    {
      v19 = 6;
      if ( (a9 & 0x4000) != 0 )
      {
        v19 = 14;
      }
    }
  }
  else
  {
    v19 = 0;
    if ( !a7 )
    {
      v19 = a1 != 0 ? 4 : 1;
    }
  }
  if ( (v19 & 4) != 0 )
  {
    if ( a12 && (v19 & 2) == 0 )
    {
      return 3221225520LL;
    }
    if ( (*(_DWORD *)(a1 + 1532) & 0x1000) != 0 )
    {
      return 3221225485LL;
    }
  }
  else if ( (a9 & 0x1000) != 0 )
  {
    return 3221225520LL;
  }
  v151 = 0;
  v161 = (__int128 *)(a1 & -(__int64)((a9 & 0x100) != 0));
  if ( v18 && (*(_DWORD *)(v18 + 8) & 0x2000LL) != 0 )
  {
    if ( (a1 & -(__int64)((a9 & 0x100) != 0)) == 0 )
    {
      v152 = (_KPROCESS *)KeNodeBlock[*(unsigned __int16 *)(v18 + 170)];
      v150 = v152;
LABEL_21:
      v160 = 64;
      goto LABEL_22;
    }
    return 3221225520LL;
  }
  if ( !a1 || (*(_DWORD *)(a1 + 496) & 0x200000) == 0 )
  {
    v161 = (__int128 *)(a1 & -(__int64)((a9 & 0x100) != 0));
    goto LABEL_21;
  }
  v161 = (__int128 *)a1;
  v151 = 0x200000;
  v160 = 2097216;
LABEL_22:
  if ( v18 && (*(_DWORD *)(v18 + 8) & 0x40000) != 0 )
  {
    v19 |= 0x10000u;
    *(_BYTE *)(v18 + 16) &= ~0x10u;
  }
  v172 = 0LL;
  v212 = 0LL;
  v213 = 0LL;
  v214 = 0LL;
  ReturnedState = 0LL;
  if ( PsDisableDiskCounters )
  {
    *(_QWORD *)SessionId = 0LL;
    v21 = 2616;
    v167 = 2128LL;
    v22 = 2128;
    v168 = 2112LL;
  }
  else
  {
    v19 |= 0x8000u;
    *(_QWORD *)SessionId = 2112LL;
    v21 = 2656;
    v22 = 2168;
    v168 = 2152LL;
    v167 = 2168LL;
  }
  v155 = v21;
  if ( (unsigned __int8)PoEnergyEstimationEnabled() )
  {
    v19 |= 0x20000u;
    v22 = v155;
  }
  else
  {
    v155 = v22;
    v167 = 0LL;
  }
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v24 = MaximumGroupCount;
  v153 = 0;
  if ( MaximumGroupCount > 1u )
  {
    v153 = v22;
    v22 += 16 * MaximumGroupCount;
    v155 = v22;
  }
  v25 = 0;
  v159 = 0;
  if ( (v19 & 0x10002) == 0 )
  {
    if ( v149 )
    {
      v25 = 4;
    }
    v159 = v25;
  }
  v184 = KeSizeOfKProcessExtension(v25);
  v26 = v184 + v22;
  result = ObCreateObjectEx(a2, PsProcessType, v179, a2, v137, (int)v184 + v22, 0, (int)v184 + v22, &Object, 0LL);
  if ( (int)result >= 0 )
  {
    P = 0LL;
    v169 = 0LL;
    v28 = (char *)Object;
    ObRetagReferences((__int64)Object, v27, 1917023056LL);
    memset_0(v28, 0, v26);
    *((_QWORD *)v28 + 179) = 0LL;
    *((_QWORD *)v28 + 176) = 0LL;
    *((_QWORD *)v28 + 178) = v28 + 1416;
    *((_QWORD *)v28 + 177) = v28 + 1416;
    *((_QWORD *)v28 + 61) = 0LL;
    *((_QWORD *)v28 + 57) = 0LL;
    *((_QWORD *)v28 + 111) = v28 + 880;
    *((_QWORD *)v28 + 110) = v28 + 880;
    *((_QWORD *)v28 + 197) = v28 + 1568;
    *((_QWORD *)v28 + 196) = v28 + 1568;
    *((_QWORD *)v28 + 227) = v28 + 1808;
    *((_QWORD *)v28 + 226) = v28 + 1808;
    v28[1530] = a4;
    v28[1528] = a5;
    v28[1529] = a6;
    *((_QWORD *)v28 + 263) = 1LL;
    *((_QWORD *)v28 + 203) = 0LL;
    *((_QWORD *)v28 + 241) = 0LL;
    *((_QWORD *)v28 + 240) = 0LL;
    *((_QWORD *)v28 + 243) = 0LL;
    *((_QWORD *)v28 + 242) = 0LL;
    *((_QWORD *)v28 + 245) = 0LL;
    *((_QWORD *)v28 + 260) = 0LL;
    if ( (v19 & 2) != 0 )
    {
      *((_DWORD *)v28 + 383) |= 1u;
    }
    v30 = v142;
    v166 = 32;
    if ( (v142 & 0x8000) != 0 )
    {
      *((_DWORD *)v28 + 383) |= 0x20u;
    }
    v31 = 4LL;
    if ( (v142 & 0x80000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v28 + 503, 4u);
    }
    v32 = v153;
    if ( v153 )
    {
      *((_DWORD *)v28 + 383) |= 0x80u;
      *((_QWORD *)v28 + 217) = &v28[v32];
      *((_QWORD *)v28 + 218) = &v28[8 * v24 + v32];
      v30 = v142;
    }
    v33 = a10;
    if ( (a10 & 1) != 0 )
    {
      *((_DWORD *)v28 + 383) |= 0x1000u;
    }
    if ( (v33 & 4) != 0 )
    {
      *((_DWORD *)v28 + 383) |= 0x800000u;
    }
    if ( (v33 & 8) != 0 )
    {
      *((_DWORD *)v28 + 383) |= 0x8000000u;
    }
    if ( (v33 & 0x10) != 0 )
    {
      *((_DWORD *)v28 + 383) |= 0x40000000u;
    }
    Flink = Process[1].Header.WaitListHead.Flink;
    v35 = (unsigned __int64)Flink | 2;
    if ( (v30 & 0x200) != 0 )
    {
      v35 = (__int64)Process[1].Header.WaitListHead.Flink;
    }
    *((_QWORD *)v28 + 91) = v35;
    if ( (v19 & 0x8000) != 0 )
    {
      *((_QWORD *)v28 + 199) = &v28[*(_QWORD *)SessionId];
    }
    *((_QWORD *)v28 + 254) = &v28[v168];
    if ( v19 >= 0x20000 )
    {
      v36 = &v28[v167];
      *((_QWORD *)v28 + 205) = &v28[v167];
      PoEnergyContextInitialize(v36);
    }
    if ( v18 && (*(_DWORD *)(v18 + 8) & 0x200LL) != 0 )
    {
      v37 = *(_DWORD *)(v18 + 316);
      v38 = v149;
    }
    else
    {
      v38 = v149;
      if ( v149 )
      {
        v37 = *(_DWORD *)(v149 + 904);
      }
      else
      {
        v37 = 5;
      }
    }
    *((_DWORD *)v28 + 226) = v37;
    *((_DWORD *)v28 + 341) = 259;
    if ( v38 )
    {
      v39 = (*(_DWORD *)(v38 + 500) >> 27) & 7;
      DefaultPagePriority = (*(_DWORD *)(v38 + 496) >> 12) & 7;
      *((_QWORD *)v28 + 90) = *(_QWORD *)(v38 + 464);
    }
    else
    {
      DefaultPagePriority = MmGetDefaultPagePriority(2LL, Flink, v29);
    }
    *((_DWORD *)v28 + 125) = *((_DWORD *)v28 + 125) & 0xC7FFFFFF | (v39 << 27);
    v41 = (unsigned int)(DefaultPagePriority << 12);
    *((_DWORD *)v28 + 124) = v41 | *((_DWORD *)v28 + 124) & 0xFFFF8FFF;
    if ( v162 )
    {
      if ( !PsReferencePartitionSafe((__int64)v162, v41, v29, v31) )
      {
        SectionInformation = -1073740640;
LABEL_186:
        if ( v169 )
        {
          *((_QWORD *)v28 + 58) = v169;
        }
        PspRundownSingleProcess((PRKPROCESS)v28, 0);
        ObfDereferenceObjectWithTag(v28, 'rCsP');
        goto LABEL_189;
      }
      v43 = v162;
    }
    else
    {
      v43 = PspSystemPartition;
      v162 = PspSystemPartition;
      if ( _InterlockedIncrement64((volatile signed __int64 *)PspSystemPartition + 5) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    v148 = 0;
    v154 = 34404;
    SessionId[0] = 0;
    *((_QWORD *)v28 + 235) = v43;
    v44 = SiloContext;
    if ( SiloContext )
    {
      PsReferenceSiloContext(SiloContext);
      LODWORD(v31) = 4;
      v44 = SiloContext;
    }
    if ( ((unsigned __int8)v19 & (unsigned __int8)v31) != 0 )
    {
      v154 = *(unsigned __int16 *)(v38 + 1772);
      if ( (v19 & 2) == 0 )
      {
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v38 + 488)) )
        {
          v45 = *(void **)(v38 + 680);
          SiloContext = v45;
          if ( v45 )
          {
            PsReferenceSiloContext(v45);
          }
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v38 + 488));
        }
        v44 = SiloContext;
        if ( !SiloContext )
        {
          SectionInformation = -1073741558;
          goto LABEL_186;
        }
        v46 = *(_QWORD *)(v38 + 784);
        if ( v46 )
        {
          v19 |= 0x40u;
          SessionId[0] = *(_DWORD *)(v46 + 8);
        }
        v47 = 0;
        if ( (*(_DWORD *)(v38 + 500) & 0x20000) != 0 )
        {
          v47 = 0x20000;
        }
        v148 = v47;
        LODWORD(v31) = 4;
      }
    }
    LODWORD(v167) = 0;
    v147 = 0;
    *((_QWORD *)v28 + 85) = v44;
    if ( !v18 || (v19 & 2) != 0 )
    {
      if ( v44 )
      {
        SectionInformation = MmGetSectionInformation((__int64)v44, v31, v200);
        if ( SectionInformation < 0 )
        {
          goto LABEL_186;
        }
        v19 = v19 & 0xF82B9FFF | ((v204 & 4 | (4 * (v204 & 2 | (32 * (v205 & 1 | (2 * (v205 & 0xFA))))))) << 11);
        v147 = v203;
        v153 = v202;
        LODWORD(v168) = v201;
        v58 = v142;
        if ( (v19 & 4) != 0 )
        {
          v148 |= 8u;
          v19 |= 0x18u;
        }
        goto LABEL_152;
      }
      LODWORD(v168) = 0;
      v153 = 0;
    }
    else
    {
      *((_QWORD *)v28 + 190) = *(_QWORD *)(v18 + 424);
      SectionInformation = MmGetSectionInformation((__int64)v44, v31, (__int64 *)(v18 + 56));
      if ( SectionInformation < 0 )
      {
        goto LABEL_186;
      }
      if ( (*(_WORD *)(v18 + 100) & *(_WORD *)(v18 + 18)) != 0 )
      {
        SectionInformation = -1073741701;
        v48 = 3;
LABEL_95:
        PspUpdateCreateInfo(v48, v18, 0LL);
        goto LABEL_186;
      }
      v19 |= (*(_BYTE *)(v18 + 107) & 4 | (4
                                         * (*(_BYTE *)(v18 + 107) & 2 | (32
                                                                       * (*(_DWORD *)(v18 + 120) & 1 | (2 * (*(_DWORD *)(v18 + 120) & 0xFA))))))) << 11;
      v153 = *(unsigned __int16 *)(v18 + 94);
      LODWORD(v168) = *(unsigned __int16 *)(v18 + 92);
      if ( (v19 & 4) == 0 )
      {
        ObfReferenceObjectWithTag(*(PVOID *)(v18 + 184), 'rCsP');
        *((_QWORD *)v28 + 102) = *(_QWORD *)(v18 + 184);
        v147 = *(_WORD *)(v18 + 102);
        v51 = RtlpOpenImageFileOptionsKeyEx((UNICODE_STRING *)(v18 + 240), v49, v50, (HANDLE *)(v18 + 200));
        if ( v51 < 0 )
        {
          if ( v51 == STATUS_OBJECT_NAME_NOT_FOUND )
          {
            *(_BYTE *)(v18 + 16) |= 0x40u;
          }
          *(_QWORD *)(v18 + 200) = 0LL;
        }
        SectionInformation = PspSelectMachineForProcess(v38, v18, (unsigned __int16 *)&v146);
        if ( SectionInformation < 0 )
        {
          v48 = 4;
          goto LABEL_95;
        }
        v154 = (unsigned __int16)v146;
        if ( BYTE2(v146) )
        {
          v19 |= 0x40u;
        }
        if ( HIBYTE(v146) )
        {
          v148 |= 0x20000u;
        }
        v52 = *(void **)(v18 + 200);
        if ( v52 )
        {
          if ( *(char *)(v18 + 16) >= 0 )
          {
            if ( (v53 = RtlQueryImageFileKeyOption(v52, L"Debugger", 1, &v143, 2u, &NumberOfBytes),
                  v53 == STATUS_BUFFER_OVERFLOW)
              || v53 >= 0 && NumberOfBytes == 2 && (_WORD)v143
              || (v146 = 0,
                  RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"AppExecutionAliasRedirect", 4, &v146, 4u, 0LL) >= 0)
              && v146 == 1 )
            {
              SectionInformation = -1073741767;
              v48 = 5;
              goto LABEL_95;
            }
          }
          v143 = 0;
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"UseLargePages", 4, &v143, 4u, 0LL) >= 0 )
          {
            if ( v143 )
            {
              v54 = v142 | 0x10;
              v142 = v54;
              a9 = v54;
              if ( (v19 & 0x40) == 0 )
              {
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = *(HANDLE *)(v18 + 200);
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspLargePageDLLKeyName;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
                {
                  v143 = 0;
                  if ( RtlQueryImageFileKeyOption(KeyHandle, L"ntdll.dll", 4, &v143, 4u, 0LL) >= 0 && v143 )
                  {
                    v142 = v54 | 0x20;
                    a9 = v54 | 0x20;
                  }
                  ObCloseHandle(KeyHandle, 0);
                }
              }
            }
          }
          if ( !v161 )
          {
            PspReadIFEONodeOptions((__int64)v28, *(void **)(v18 + 200), (__int64 *)&v150);
            v152 = v150;
          }
          v146 = 0;
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"ForceWakeCharge", 4, &v146, 4u, 0LL) >= 0 )
          {
            v55 = v151;
            if ( v146 )
            {
              v55 = v160;
            }
            v151 = v55;
          }
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"AllowedCpuSets", 3, 0LL, 0, &NumberOfBytes) == STATUS_BUFFER_OVERFLOW )
          {
            v56 = NumberOfBytes;
            if ( NumberOfBytes <= 0x100 && (NumberOfBytes & 7) == 0 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'sCsP');
              P = Pool2;
              if ( !Pool2 )
              {
LABEL_134:
                SectionInformation = -1073741801;
                goto LABEL_186;
              }
              if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"AllowedCpuSets", 3, Pool2, v56, &NumberOfBytes) >= 0
                && (NumberOfBytes & 7) == 0 )
              {
                v19 |= 0x200000u;
                LODWORD(v167) = NumberOfBytes >> 3;
              }
            }
          }
          v192.Length = 48;
          v192.RootDirectory = *(HANDLE *)(v18 + 200);
          v192.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          v192.ObjectName = (PUNICODE_STRING)&PspPerfOptionsKeyName;
          *(_OWORD *)&v192.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(Handle, KEY_QUERY_VALUE, &v192) >= 0 )
          {
            PspReadIFEOPerfOptions(Handle[0], (__int64)&v212);
            ObCloseHandle(Handle[0], 0);
            v172 = v214;
          }
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"ImageExpansionMitigation", 4, &v157, 4u, 0LL) >= 0
            && v157 == 2 )
          {
            _InterlockedOr((volatile signed __int32 *)v28 + 503, 4u);
          }
          v58 = v142;
          if ( (v142 & 0x80000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v28 + 503, 4u);
          }
LABEL_152:
          if ( (v19 & 0x40) != 0 )
          {
            v59 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'PwoW');
            *((_QWORD *)v28 + 98) = v59;
            if ( !v59 )
            {
              goto LABEL_134;
            }
            v60 = SessionId[0];
            v61 = v154;
            if ( !SessionId[0] )
            {
              v60 = PspWow64PickBestNtdll(v18, (unsigned __int16)v154);
            }
            v59[2] = v60;
            v62 = (_QWORD *)*((_QWORD *)v28 + 98);
            if ( v62 )
            {
              *v62 = 1LL;
            }
            if ( (v58 & 0x800000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v28 + 125, 0x200u);
            }
          }
          else
          {
            v61 = v154;
          }
          *((_WORD *)v28 + 886) = v61;
          SectionInformation = SeQueryInformationToken(Token, TokenIsAppContainer, &TokenInformation);
          if ( SectionInformation < 0 )
          {
            goto LABEL_186;
          }
          v63 = a2;
          if ( a2 )
          {
            v64 = 0;
            if ( v18 && (*(_DWORD *)(v18 + 8) & 0x100LL) != 0 && *(_BYTE *)(v18 + 2) == 4 )
            {
              Privilege[0] = 14;
              v64 = 1;
            }
            v65 = a12;
            if ( a12 )
            {
              Privilege[v64++] = 3;
            }
            v66 = v142;
            if ( (v142 & 0x30) != 0 )
            {
              Privilege[v64++] = 4;
            }
            if ( (v142 & 0x80u) != 0 )
            {
              IsSessionLeaderProcess = PspIsSessionLeaderProcess((__int64)Process);
              v65 = a12;
              if ( !IsSessionLeaderProcess )
              {
                Privilege[v64++] = 10;
              }
            }
            if ( (v142 & 0x8400) != 0 )
            {
              Privilege[v64++] = 7;
            }
            if ( v64 )
            {
              v68 = RtlAcquirePrivilege(Privilege, v64, v65 != 0, &ReturnedState) < 0;
              v63 = a2;
              if ( !v68 )
              {
                v19 |= 0x400u;
              }
            }
            else
            {
              v63 = a2;
            }
          }
          else
          {
            v66 = v142;
          }
          if ( (v66 & 0x8400) != 0 && !SeSinglePrivilegeCheck(SeTcbPrivilege, v63) )
          {
            goto LABEL_183;
          }
          LOWORD(v143) = -1;
          *(_QWORD *)&v216.Count = 2097153LL;
          memset_0(&v216.8, 0, sizeof(v216.8));
          if ( v161 )
          {
            KeQueryAffinityProcess((__int64)v161, (__int64)&v216, 0LL, &v193, &v143);
            LOWORD(v70) = v143;
            NumberOfBytes = (unsigned __int16)v143;
            v77 = (_KPROCESS *)KeNodeBlock[*((unsigned __int16 *)&v193 + (unsigned __int16)v143)];
            goto LABEL_224;
          }
          if ( v152 )
          {
            v75 = KeSelectGroupFromNode((__int64)v152);
            v70 = v75;
            v71 = v75;
          }
          else
          {
            if ( !v38 )
            {
              LOWORD(v70) = 0;
              NumberOfBytes = 0;
              KeAddProcessorAffinityEx(&v216.Count, 0);
              v71 = 0;
LABEL_218:
              RtlpCopyAffinityEx(&v216, v216.Size, &KeActiveProcessors);
              if ( v152 )
              {
                goto LABEL_225;
              }
              v173 = 0LL;
              WORD4(v173) = v70;
              if ( v71 >= v216.Count )
              {
                v76 = 0LL;
              }
              else
              {
                v76 = v216.Bitmap[v71];
              }
              *(_QWORD *)&v173 = v76;
              v77 = (_KPROCESS *)KeSelectNodeForAffinity((__int64)&v173);
LABEL_224:
              v152 = v77;
LABEL_225:
              *((_DWORD *)v28 + 125) |= v148;
              *((_DWORD *)v28 + 124) |= v151;
              if ( v149 )
              {
                v150 = 0LL;
                v78 = 0;
                SessionId[0] = 0;
                LOBYTE(v143) = 0;
                if ( a12 )
                {
                  v79 = SeSinglePrivilegeCheck(SeAssignPrimaryTokenPrivilege, a2);
                  v80 = v19 & 0xFFFFFDDF;
                  v19 = v19 & 0xFFFFFDDF | 0x200;
                  if ( !v79 )
                  {
                    v19 = v80;
                  }
                  v81 = Token;
                  SectionInformation = SeIsTokenAssignableToProcess((unsigned __int64)Token, (char *)&v143);
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_184;
                  }
                  if ( !(v79 | (unsigned __int8)v143) )
                  {
                    goto LABEL_183;
                  }
                  SectionInformation = SeQuerySessionIdToken(v81, SessionId);
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_184;
                  }
                  v82 = PsGetSessionIdEx((__int64)Process);
                  v78 = SessionId[0];
                  if ( SessionId[0] != v82 )
                  {
                    if ( (v79 != 0 ? 0x200 : 0) == 0 )
                    {
LABEL_183:
                      SectionInformation = -1073741727;
                      goto LABEL_184;
                    }
                    if ( (v142 & 0x80u) != 0 )
                    {
                      SectionInformation = -1073741811;
                      goto LABEL_184;
                    }
                    v19 |= 0x20u;
                  }
                }
                else if ( (v19 & 4) != 0 )
                {
                  v78 = PsGetSessionIdEx(v149);
                  v19 = ((unsigned int)PsGetSessionIdEx((__int64)Process) != v78 ? 0x20 : 0) | v19 & 0xFFFFFFDF;
                }
                else
                {
                  v19 &= ~0x20u;
                }
                if ( (v19 & 0x20) != 0 )
                {
                  SectionInformation = PspAttachSession(v78, (__int64)v215, &v150);
                  if ( SectionInformation < 0 )
                  {
                    LOWORD(v19) = v19 & 0xFFDF;
                    goto LABEL_184;
                  }
                  *((_DWORD *)v28 + 124) |= 0x80u;
                }
                if ( !a12 || (_BYTE)v143 )
                {
                  v84 = v149;
                  if ( (_BYTE)v143 )
                  {
                    v84 = (ULONG_PTR)Process;
                  }
                  PspInheritQuota((__int64)v28, v84);
                }
                else
                {
                  SectionInformation = PspAssignProcessQuotaBlock(0LL, (__int64)v28, (__int64)Token);
                  if ( SectionInformation < 0 )
                  {
                    if ( (v19 & 0x20) != 0 )
                    {
                      PspDetachSession(v150, (__int64)v215);
                    }
                    goto LABEL_184;
                  }
                }
                v85 = PspMaximumWorkingSet;
                if ( (BYTE4(v212) & 1) != 0 )
                {
                  v85 = *((_QWORD *)&v213 + 1);
                }
                v86 = BYTE4(v212) & 1 | 0x10;
                if ( (v142 & 0x400000) == 0 )
                {
                  v86 = BYTE4(v212) & 1;
                }
                v87 = v152;
                v19 ^= (v19 ^ ((unsigned __int8)MmCreateProcessAddressSpace(
                                                  (__int64)v162,
                                                  v83,
                                                  v85,
                                                  v86,
                                                  LOWORD(v152->Header.Lock) + 1,
                                                  (__int64)v28) << 11)) & 0x800;
                if ( (v19 & 0x20) != 0 )
                {
                  PspDetachSession(v150, (__int64)v215);
                }
                if ( (v19 & 0x800) == 0 )
                {
                  goto LABEL_259;
                }
                LOWORD(v70) = NumberOfBytes;
              }
              else
              {
                PspInheritQuota((__int64)v28, 0LL);
                v28[352] = 1;
                SectionInformation = MmInitializeHandBuiltProcess(v88);
                if ( SectionInformation < 0 )
                {
                  goto LABEL_184;
                }
                v87 = v152;
              }
              _InterlockedOr((volatile signed __int32 *)v28 + 125, 0x40000u);
              v197 = 0;
              LODWORD(v193) = 8;
              DWORD1(v193) = (unsigned __int16)v70;
              *((_QWORD *)&v193 + 1) = &v216;
              v194 = v87;
              SessionSchedulingGroupByProcess = PsGetSessionSchedulingGroupByProcess((__int64)v28);
              v90 = v89 | 2;
              if ( (v19 & 0x10000) == 0 )
              {
                v90 = v89;
              }
              v196 = v90;
              v198 = &v28[v155];
              v199 = (unsigned int)v184;
              SectionInformation = KeInitializeProcess((struct _KPROCESS *)v28, (__int64)&v193);
              if ( SectionInformation < 0 )
              {
                goto LABEL_184;
              }
              v157 = 0;
              SessionId[0] = 0;
              v91 = 0LL;
              v92 = 0;
              v161 = 0LL;
              v159 = 0;
              v162 = 0LL;
              v150 = 0LL;
              if ( v18 )
              {
                if ( (v19 & 2) == 0 )
                {
                  v157 = *(_DWORD *)(v18 + 384);
                  SessionId[0] = *(_DWORD *)(v18 + 388);
                  v161 = *(__int128 **)(v18 + 408);
                  v159 = *(_DWORD *)(v18 + 392);
                  v162 = *(PVOID *)(v18 + 216);
                  v91 = *(_OWORD **)(v18 + 400);
                  v92 = *(_DWORD *)(v18 + 396);
                  v93 = *(_QWORD *)(v18 + 184);
                  if ( v93 )
                  {
                    if ( qword_140F09BA0 && (int)guard_dispatch_icall_no_overrides(v93, v217) >= 0 )
                    {
                      if ( !v217[0] && v91 && v92 == 524 )
                      {
                        v94 = v217;
                        v95 = 4LL;
                        do
                        {
                          *v94 = *v91;
                          v94[1] = v91[1];
                          v94[2] = v91[2];
                          v94[3] = v91[3];
                          v94[4] = v91[4];
                          v94[5] = v91[5];
                          v94[6] = v91[6];
                          v94[7] = v91[7];
                          v94 += 8;
                          v91 += 8;
                          --v95;
                        }
                        while ( v95 );
                        *(_OWORD *)((char *)v94 - 4) = *(_OWORD *)((char *)v91 - 4);
                      }
                      v91 = v217;
                      v92 = 552;
                    }
                  }
                }
              }
              if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
                && v18
                && _bittest64((const signed __int64 *)(v18 + 8), 0x23u) )
              {
                v150 = (_KPROCESS *)(v18 + 504);
              }
              v140 = v92;
              v96 = v149;
              SectionInformation = PspInitializeProcessSecurity(
                                     v149,
                                     (__int64)v28,
                                     Token,
                                     a12,
                                     v157,
                                     (v19 >> 4) & 1,
                                     HIWORD(v19) & 1,
                                     SessionId[0],
                                     (__int64)v91,
                                     v140,
                                     v161,
                                     v159,
                                     (__int64)v162,
                                     (__int64)v150,
                                     v185);
              if ( SectionInformation < 0 )
              {
                goto LABEL_184;
              }
              v28[839] = 2;
              if ( v96 )
              {
                v97 = *(_BYTE *)(v96 + 839);
                if ( ((v97 - 1) & 0xFB) == 0 )
                {
                  v28[839] = v97;
                }
                v98 = v18 ? *(_BYTE **)(v18 + 296) : 0LL;
                v99 = v18 ? *(_DWORD *)(v18 + 292) : 0;
                inited = ObInitProcess(
                           (_EX_RUNDOWN_REF *)(v96 & -(__int64)((v142 & 4) != 0)),
                           (_KPROCESS *)v28,
                           v99,
                           v98);
              }
              else
              {
                *((_QWORD *)v28 + 96) = Process[1].KernelTime;
                inited = MmInitializeHandBuiltProcess2((_KPROCESS *)v28);
              }
              SectionInformation = inited;
              if ( inited < 0 )
              {
                goto LABEL_184;
              }
              if ( (v212 & 7) != 0 )
              {
                PspApplyIFEOPerfOptions((__int64)v28, (unsigned int *)&v212, a2);
              }
              if ( (v19 & 0x200000) != 0 )
              {
                KeSetCpuSetsProcess((__int64)v28, v167, (__int64)P, 1, 0);
              }
              if ( (BYTE4(v212) & 2) != 0 )
              {
                KeSetExpectedConcurrencyCountProcess((struct _KPROCESS *)v28, v172);
              }
              if ( v18 )
              {
                if ( (*(_DWORD *)(v18 + 8) & 0x100LL) != 0 )
                {
                  SectionInformation = PspSetProcessPriorityClass((__int64)v28, *(_BYTE *)(v18 + 2), 0LL, a2);
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_184;
                  }
                }
              }
              v150 = 0LL;
              v172 = 0LL;
              v28[144] = PspComputeQuantumAndPriority((__int64)v28, 0, (char *)NumberOfBytes_4, 0LL, 0LL);
              v28[145] = NumberOfBytes_4[0];
              v206 = 0LL;
              v207 = 0LL;
              PspReadIFEOMitigationOptions(v18, (__int64)&v206);
              *(__m128i *)Privilege = v206;
              v176 = v207;
              v173 = PspSystemMitigationOptions;
              v174 = qword_140FC2218;
              PspInheritMitigationOptions(&v173, (__int128 *)Privilege, (__int64)&v206);
              v208 = 0LL;
              v209 = 0LL;
              PspReadIFEOMitigationAuditOptions(v18, (__int64)&v208, v101);
              *(_OWORD *)Privilege = v208;
              v176 = v209;
              v173 = PspSystemMitigationAuditOptions;
              v174 = qword_140FC2488;
              PspInheritMitigationAuditOptions(&v173, (__int128 *)Privilege, (__int64)&v208);
              v102 = (HIWORD(v206.m128i_i64[0]) & 3) << 14;
              if ( v18 )
              {
                if ( (*(_DWORD *)(v18 + 8) & 0x10000) != 0 )
                {
                  *(_OWORD *)Privilege = *(_OWORD *)(v18 + 336);
                  v176 = *(_QWORD *)(v18 + 352);
                  v173 = (__int128)v206;
                  v174 = v207;
                  PspInheritMitigationOptions(&v173, (__int128 *)Privilege, (__int64)&v206);
                }
                if ( (*(_DWORD *)(v18 + 8) & 0x8000000) != 0 )
                {
                  *(_OWORD *)Privilege = *(_OWORD *)(v18 + 448);
                  v176 = *(_QWORD *)(v18 + 464);
                  v173 = v208;
                  v174 = v209;
                  PspInheritMitigationAuditOptions(&v173, (__int128 *)Privilege, (__int64)&v208);
                }
              }
              if ( (_DWORD)TokenInformation )
              {
                v103 = 4;
                v102 |= 4u;
              }
              else
              {
                v103 = 0;
              }
              v104 = v102 | 0x40;
              if ( !v103 )
              {
                v104 = v102;
              }
              if ( (v104 & 0x3FC0) != 0 )
              {
                PspHardenMitigationOptions(&v206);
              }
              if ( !KeIsUserCetAllowed() )
              {
                v206.m128i_i64[1] = v206.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              if ( (v147 & 0x4000) == 0 || (v19 & 0x40000) == 0 )
              {
                v166 = 0;
              }
              v105 = v104 | ((v19 & 0x6000) != 0) | ((v147 & 0x20) != 0 ? 2 : 0) | ((v147 & 0x4000) != 0 ? 8 : 0) | v166 | ((v19 & 0x100000 | (v19 >> 1) & 0x3E00000) >> 4);
              if ( (v19 & 2) != 0 )
              {
                v206.m128i_i64[1] = v206.m128i_i64[1] & 0xCFFFFFFFFFFFFFFCuLL | 0x2000000000000002LL;
                if ( (a10 & 2) != 0 )
                {
                  v106 = v206.m128i_i64[0] & 0xFFFFFCFFFFCCFFFFuLL | 0x20000220000LL;
                }
                else
                {
                  v106 = v206.m128i_i64[0] & 0xFFFFFCFFFFCCFFFFuLL | 0x20000110000LL;
                }
                v206.m128i_i64[0] = v106;
              }
              v107 = v149;
              if ( (v19 & 4) != 0 && (*(_DWORD *)(v149 + 1876) & 0x4000) == 0 )
              {
                v206.m128i_i64[1] = v206.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              if ( (v19 & 0x40) != 0 )
              {
                v206.m128i_i64[1] = v206.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              v207 = v207 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
              if ( !KeIsCoreIsolationMitigationPolicyEnforceable() )
              {
                v207 = v108 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
              }
              if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( v18 && _bittest64((const signed __int64 *)(v18 + 8), 0x24u) )
                {
                  v172 = v18 + 536;
                }
                v210 = 0LL;
                v109 = PspReadIFEOAntiTamperOptions(v18, &v210);
                v110 = (_KPROCESS *)&v210;
                if ( v109 < 0 )
                {
                  v110 = 0LL;
                }
                v150 = v110;
              }
              LODWORD(v139) = v168;
              LODWORD(v138) = v153;
              PspApplyMitigationOptions((__int64)v28, v107, &v206, (unsigned __int64 *)&v208, v105, v138, v139);
              if ( v18 )
              {
                PspApplyWin32kFilterOptions((__int64)v28, v18);
                *((_DWORD *)v28 + 488) = *(_DWORD *)(v18 + 440);
                *(__m128i *)(v18 + 336) = v206;
                *(_QWORD *)(v18 + 352) = v207;
                *(_OWORD *)(v18 + 448) = v208;
                *(_QWORD *)(v18 + 464) = v209;
              }
              v185 = 0LL;
              v184 = 0LL;
              SectionInformation = AppModelPolicy_GetPolicy_Internal(
                                     Token,
                                     1,
                                     &v156,
                                     (_PS_PKG_CLAIM *)&v184,
                                     (unsigned __int64 *)&v185);
              v111 = v156;
              if ( SectionInformation < 0 )
              {
                v111 = 0x10000;
              }
              v112 = (v111 == 65537) | 2u;
              if ( (v142 & 0x20000) == 0 )
              {
                v112 = v111 == 65537;
              }
              SmProcessCreateNotification((__int64)v28, v112);
              if ( (*((_DWORD *)v28 + 469) & 0x4000) != 0 )
              {
                SectionInformation = KeInitializeProcessUserCetLogging((__int64)v28);
                if ( SectionInformation < 0 )
                {
                  goto LABEL_184;
                }
              }
              if ( (v142 & 0x80u) != 0
                && !PspIsSessionLeaderProcess((__int64)Process)
                && !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, a2) )
              {
                goto LABEL_183;
              }
              v156 = 0;
              if ( (v19 & 1) == 0 )
              {
                if ( (v19 & 4) == 0 )
                {
                  SectionInformation = PspInitializeFullProcessImageName(v18, (__int64)v28);
                  if ( SectionInformation >= 0 )
                  {
                    v113 = MmInitializeProcessAddressSpace((ULONG_PTR)v28, 0LL, (__int64)SiloContext, &a9, 0);
                    SectionInformation = v113;
                    if ( v113 >= 0 )
                    {
                      v156 = v113;
                      if ( v18 )
                      {
                        if ( (v19 & 2) == 0 )
                        {
                          v114 = *(_QWORD *)(*(_QWORD *)MiSectionControlArea((__int64)SiloContext) + 32LL);
                          v115 = *((_QWORD *)v28 + 86);
                          if ( v114 != v115 )
                          {
                            *(_QWORD *)(v18 + 56) += v115 - v114;
                          }
                        }
                      }
                      v19 |= 0x80u;
                      v116 = a9;
                      goto LABEL_367;
                    }
                  }
LABEL_184:
                  if ( (v19 & 0x400) != 0 )
                  {
                    RtlReleasePrivilege(ReturnedState);
                  }
                  goto LABEL_186;
                }
                *((_QWORD *)v28 + 86) = *(_QWORD *)(v107 + 688);
                SectionInformation = MmInitializeProcessAddressSpace((ULONG_PTR)v28, v107, 0LL, &a9, (v19 & 8) != 0);
                if ( SectionInformation < 0 )
                {
                  goto LABEL_184;
                }
                v117 = *(unsigned __int16 *)(*(_QWORD *)(v107 + 848) + 2LL);
                v118 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v117 + 16, 'aPeS');
                *((_QWORD *)v28 + 106) = v118;
                if ( !v118 )
                {
LABEL_259:
                  SectionInformation = -1073741670;
                  goto LABEL_184;
                }
                v119 = v117 + 16;
                v107 = v149;
                memmove(v118, *(const void **)(v149 + 848), v119);
                *(_QWORD *)(*((_QWORD *)v28 + 106) + 8LL) = *((_QWORD *)v28 + 106) + 16LL;
                *((_DWORD *)v28 + 174) = *(_DWORD *)(v107 + 696);
                if ( (*(_DWORD *)(v107 + 496) & 0x1000000) != 0 )
                {
                  *((_DWORD *)v28 + 124) |= 0x1000000u;
                }
                v116 = a9;
                LOBYTE(v142) = a9;
                if ( (a9 & 0x1000) == 0 )
                {
LABEL_367:
                  if ( (v19 & 1) == 0 )
                  {
                    v120 = v116 & 0x10;
                    v121 = v19 & 0xFFFFEFFF;
                    v19 = v19 & 0xFFFFEFFF | (v120 != 0 ? 0x1000 : 0);
                    if ( (v121 & 2) == 0 )
                    {
                      v19 = v121 | (v120 != 0 ? 4352 : 256);
                    }
                  }
                  if ( (v19 & 0x400) != 0 )
                  {
                    RtlReleasePrivilege(ReturnedState);
                  }
                  if ( *((_WORD *)v28 + 886) == 332 )
                  {
                    *((_DWORD *)v28 + 34) |= 1u;
                  }
                  if ( (v19 & 0x80u) != 0 )
                  {
                    if ( v18 )
                    {
                      if ( (v19 & 2) == 0 )
                      {
                        SectionInformation = PspSetupReservedUserMappings(
                                               (_KPROCESS *)v28,
                                               (__int64)v215,
                                               (_QWORD *)v18);
                        if ( SectionInformation < 0 )
                        {
                          goto LABEL_186;
                        }
                      }
                    }
                  }
                  if ( (v19 & 0x100) != 0 )
                  {
                    PsQueryProcessAttributes((__int64)v28, 0LL, (_BYTE *)NumberOfBytes_4 + 1);
                    *(_QWORD *)&Source = 0LL;
                    *((_QWORD *)&Source + 1) = -1LL;
                    *(_DWORD *)((char *)&Source + 3) = (v19 & 0x1000) != 0;
                    BYTE3(Source) |= (v28[1530] & 7) != 0 ? 2 : 0;
                    BYTE3(Source) |= (unsigned __int8)(4 * (((v28[1530] & 7) != 1 ? 0 : 0x10) | ((v19 & 0x2000) != 0))) | (unsigned __int8)(16 * (HIBYTE(NumberOfBytes_4[0]) & 1 | ((_DWORD)TokenInformation != 0 ? 2 : 0)));
                    if ( (v19 & 4) != 0 )
                    {
                      v122 = *(volatile void **)(v107 + 736);
                      *((_QWORD *)v28 + 92) = v122;
                      if ( (v19 & 0x10) == 0 )
                      {
                        LOBYTE(Source) = 1;
                        KiStackAttachProcess((_KPROCESS *)v28, 0, (__int64)v215);
                        if ( MmSecureVirtualMemory((PVOID)v122, 0x7D8uLL, 4u) )
                        {
                          RtlCopyToUser(v122, &Source, 0x10uLL);
                        }
                        else
                        {
                          SectionInformation = -1073741503;
                        }
                        if ( SectionInformation >= 0 )
                        {
                          v123 = (volatile void **)*((_QWORD *)v28 + 98);
                          if ( v123 )
                          {
                            v124 = *((_WORD *)v28 + 886);
                            if ( v124 == 332 || (v125 = v124 == 452, v126 = 0, v125) )
                            {
                              v126 = 1;
                            }
                            if ( v126 )
                            {
                              v127 = *v123;
                              if ( MmSecureVirtualMemory((PVOID)v127, 0x490uLL, 4u) )
                              {
                                v171 = 0xFFFFFFFF00000001uLL;
                                BYTE3(v171) = BYTE3(Source);
                                RtlCopyToUser(v127, &v171, 8uLL);
                              }
                              else
                              {
                                SectionInformation = -1073741503;
                              }
                            }
                          }
                        }
                        KiUnstackDetachProcess((__int64)v215, 0);
                        if ( SectionInformation < 0 )
                        {
                          goto LABEL_186;
                        }
                      }
                    }
                    else
                    {
                      SectionInformation = MmCreatePeb(
                                             (__int64)v28,
                                             (char *)&Source,
                                             (_QWORD *)v28 + 92,
                                             (__int64)&v211);
                      if ( SectionInformation < 0 )
                      {
                        *((_QWORD *)v28 + 92) = 0LL;
                        goto LABEL_186;
                      }
                      if ( (_QWORD)v211 )
                      {
                        _InterlockedAnd((volatile signed __int32 *)v28 + 124, 0xFFCFFFFF);
                        PspSetProcessAffinitySafe((struct _KPROCESS *)v28, 1, 0LL, (__int64)&v211, (int *)&v186);
                      }
                    }
                  }
                  if ( (v19 & 0x80u) == 0 || !v18 || (v19 & 2) != 0 )
                  {
                    if ( (v19 & 0x110) == 0x100 )
                    {
                      SectionInformation = 0;
                      KiStackAttachProcess((_KPROCESS *)v28, 0, (__int64)v215);
                      KeCopyXfdMaskToPeb((__int64 *)v28);
                      PspUpdatePebForAffinityChange((__int64)CurrentThread, (__int64)v28);
                      if ( (v19 & 0x80u) != 0 )
                      {
                        SectionInformation = MmMapApiSetView((unsigned __int64)v28);
                        if ( SectionInformation >= 0 )
                        {
                          SectionInformation = PspMapSiloSharedDataView((__int64)v28);
                          if ( SectionInformation >= 0 )
                          {
                            SectionInformation = PspPrepareSystemDllInitBlock(0, 0LL);
                            if ( SectionInformation >= 0 )
                            {
                              if ( *((_QWORD *)v28 + 98) )
                              {
                                ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)v28);
                                SectionInformation = PspPrepareSystemDllInitBlock(ProcessNtdllType, 0LL);
                              }
                            }
                          }
                        }
                      }
                      KiUnstackDetachProcess((__int64)v215, 0);
                    }
                    v128 = v149;
                  }
                  else
                  {
                    v128 = v149;
                    SectionInformation = PspSetupUserProcessAddressSpace(v149, (_KPROCESS *)v28, (__int64)v215, v18);
                  }
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_186;
                  }
                  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
                  {
                    SectionInformation = SeConstructAntiTamperPolicy(v128, (unsigned __int64)v150, v172, 0LL, &v178);
                    if ( SectionInformation < 0 )
                    {
                      goto LABEL_186;
                    }
                    if ( v178 && (*(_DWORD *)v178 & 1) != 0 )
                    {
                      v130 = 0LL;
                      if ( v18 )
                      {
                        v130 = *(void **)(v18 + 176);
                      }
                      v131 = PsReferencePrimaryTokenWithTag((__int64)v28, 0x746C6644u);
                      SectionInformation = SeSetTokenTamperProtection(v149, v130, (__int64)v178, v131);
                      v132 = (signed __int64 *)(v28 + 584);
                      if ( SectionInformation < 0 )
                      {
                        ObFastDereferenceObject(v132, v131, 0x746C6644u);
                        goto LABEL_186;
                      }
                      ObFastDereferenceObject(v132, v131, 0x746C6644u);
                    }
                  }
                  v133 = CurrentThread;
                  PspLockProcessExclusive((__int64)v28, (__int64)CurrentThread);
                  v134 = ExCreateHandleEx((unsigned int *)PspCidTable, (__int64)v28, 0, 0, 0LL);
                  v169 = v134;
                  if ( !v134 )
                  {
                    PspUnlockProcessExclusive((__int64)v28, (__int64)v133);
                    SectionInformation = -1073741670;
                    goto LABEL_186;
                  }
                  if ( (v19 & 0x10000) != 0 )
                  {
                    SectionInformation = MmGetSectionStrongImageReference(0LL, 0, *((void **)v28 + 85), &v189);
                    v135 = (__int64)v28;
                    if ( SectionInformation < 0 )
                    {
LABEL_425:
                      PspUnlockProcessExclusive(v135, (__int64)v133);
                      goto LABEL_186;
                    }
                    SectionInformation = KeSecureProcess(
                                           (_KPROCESS *)v28,
                                           *((_QWORD *)v28 + 92),
                                           v169,
                                           *(_QWORD *)(v18 + 192),
                                           v189,
                                           *(struct _MDL **)(v18 + 360),
                                           *(unsigned int *)(v18 + 376));
                    if ( SectionInformation < 0 )
                    {
                      v135 = (__int64)v28;
                      goto LABEL_425;
                    }
                    v134 = v169;
                  }
                  if ( KeQuerySystemTimeUnsafe() )
                  {
                    KeQuerySystemTimePrecise((PLARGE_INTEGER)v28 + 63);
                  }
                  else
                  {
                    *((_QWORD *)v28 + 63) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  }
                  *((_QWORD *)v28 + 58) = v134;
                  *((_QWORD *)v28 + 208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  LOBYTE(v136) = 1;
                  *((_QWORD *)v28 + 209) = KiQueryUnbiasedInterruptTime(v136);
                  *((_QWORD *)v28 + 211) = *((_QWORD *)v28 + 208);
                  *v190 = v28;
                  SectionInformation = v156;
LABEL_189:
                  if ( P )
                  {
                    ExFreePoolWithTag(P, 'sCsP');
                  }
                  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() && v178 )
                  {
                    SeFreeAntiTamperPolicy(v178);
                  }
                  if ( qword_140F09BA8 )
                  {
                    guard_dispatch_icall_no_overrides((__int64)v217);
                  }
                  return (unsigned int)SectionInformation;
                }
                *((_QWORD *)v28 + 85) = 0LL;
                ObfDereferenceObject(SiloContext);
              }
              v116 = v142;
              goto LABEL_367;
            }
            if ( (*(_DWORD *)(v38 + 496) & 0x100000) == 0 )
            {
              if ( KeNumberNodes == 1 )
              {
                v72 = KeNodeBlock[0];
                v152 = (_KPROCESS *)KeNodeBlock[0];
              }
              else
              {
                if ( KeIsSystemCpuPartitionRestricted() )
                {
                  v74 = (struct _KAFFINITY_EX ***)v173;
                  if ( !(_QWORD)v173 )
                  {
                    v74 = (struct _KAFFINITY_EX ***)PspSystemCpuPartition;
                  }
                  KeQueryCpuPartitionAffinityEx(*v74, &v216);
                  v73 = (_KPROCESS *)KeSelectNodeForAffinityAndPartition((__int64)&v216, (__int64)v162);
                }
                else
                {
                  v73 = (_KPROCESS *)PspSelectNodeForProcessNoRestrictions();
                }
                v152 = v73;
                v72 = (__int64)v73;
              }
              memset_0(&v216.8, 0, 8LL * v216.Count);
              v216.Count = 1;
              LOWORD(v70) = KeSelectGroupFromNode(v72);
              NumberOfBytes = (unsigned __int16)v70;
              if ( !KeForceGroupAwareness || KeQueryActiveGroupCount() <= 1u || (_WORD)v70 )
              {
                v71 = v70;
              }
              else
              {
                v152 = 0LL;
                LOWORD(v70) = 1;
                NumberOfBytes = 1;
                v71 = 1;
              }
              goto LABEL_218;
            }
            v151 |= 0x100000u;
            v152 = (_KPROCESS *)KeNodeBlock[(unsigned __int16)KeGetIdealNodeNumberProcess(v38)];
            v69 = KeSelectGroupFromNode((__int64)v152);
            v70 = v69;
            v71 = v69;
          }
          NumberOfBytes = v70;
          goto LABEL_218;
        }
      }
    }
    v58 = v142;
    goto LABEL_152;
  }
  return result;
}
