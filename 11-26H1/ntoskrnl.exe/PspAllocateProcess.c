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
  int v31; // r9d
  __int64 v32; // rax
  char v33; // al
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v35; // rax
  char *v36; // rcx
  int v37; // eax
  ULONG_PTR v38; // r12
  int v39; // ecx
  int DefaultPagePriority; // edx
  int SectionInformation; // edi
  PVOID v42; // rdx
  PVOID v43; // r10
  void *v44; // rax
  __int64 v45; // rax
  int v46; // ecx
  int v47; // ecx
  __int64 v48; // rdx
  __int64 v49; // r8
  NTSTATUS v50; // eax
  void *v51; // rcx
  NTSTATUS v52; // ecx
  int v53; // edi
  int v54; // eax
  unsigned int v55; // edi
  _DWORD *Pool2; // rax
  int v57; // edi
  _DWORD *v58; // r10
  ULONG v59; // eax
  __int16 v60; // r11
  _QWORD *v61; // rax
  KPROCESSOR_MODE v62; // al
  ULONG v63; // r10d
  int v64; // ecx
  __int16 v65; // di
  BOOL IsSessionLeaderProcess; // eax
  bool v67; // sf
  unsigned __int16 v68; // ax
  ULONG v69; // r12d
  unsigned __int16 v70; // di
  __int64 v71; // rdi
  _KPROCESS *v72; // rax
  struct _KAFFINITY_EX ***v73; // rcx
  unsigned __int16 v74; // ax
  unsigned __int64 v75; // rcx
  _KPROCESS *v76; // rax
  unsigned int v77; // r12d
  BOOLEAN v78; // r13
  unsigned int v79; // ecx
  PACCESS_TOKEN v80; // r12
  int v81; // eax
  __int64 v82; // rdx
  ULONG_PTR v83; // rdx
  unsigned __int64 v84; // r8
  char v85; // r9
  _KPROCESS *v86; // rdi
  unsigned __int64 v87; // rcx
  int v88; // r8d
  int v89; // ecx
  _OWORD *v90; // rdi
  int v91; // r12d
  __int64 v92; // rcx
  _OWORD *v93; // rax
  __int64 v94; // rcx
  ULONG_PTR v95; // r12
  char v96; // cl
  _BYTE *v97; // r9
  unsigned int v98; // r8d
  int inited; // eax
  int v100; // r12d
  int v101; // eax
  int v102; // edi
  unsigned int v103; // edi
  unsigned __int64 v104; // rcx
  ULONG_PTR v105; // r12
  __int64 v106; // rcx
  int v107; // eax
  _KPROCESS *v108; // rcx
  int v109; // eax
  __int64 v110; // rdx
  int v111; // eax
  __int64 v112; // rdx
  __int64 v113; // rax
  char v114; // dl
  __int64 v115; // r12
  PVOID v116; // rax
  size_t v117; // r8
  int v118; // edx
  unsigned int v119; // ecx
  volatile void *v120; // r12
  volatile void **v121; // r12
  __int16 v122; // ax
  bool v123; // zf
  char v124; // al
  volatile void *v125; // r12
  ULONG_PTR v126; // r12
  int ProcessNtdllType; // eax
  void *v128; // rdi
  ULONG_PTR v129; // r12
  signed __int64 *v130; // rcx
  struct _KTHREAD *v131; // r12
  __int64 v132; // rdi
  __int64 v133; // rcx
  __int64 v134; // rcx
  int v135; // [rsp+20h] [rbp-718h]
  __int64 v136; // [rsp+28h] [rbp-710h]
  __int64 v137; // [rsp+30h] [rbp-708h]
  int v138; // [rsp+48h] [rbp-6F0h]
  int v140; // [rsp+84h] [rbp-6B4h]
  int v141; // [rsp+8Ch] [rbp-6ACh] BYREF
  ULONG NumberOfBytes; // [rsp+90h] [rbp-6A8h] BYREF
  _WORD NumberOfBytes_4[2]; // [rsp+94h] [rbp-6A4h] BYREF
  int v144; // [rsp+98h] [rbp-6A0h] BYREF
  __int16 v145; // [rsp+9Ch] [rbp-69Ch]
  int v146; // [rsp+A0h] [rbp-698h]
  ULONG_PTR v147; // [rsp+A8h] [rbp-690h]
  _KPROCESS *v148; // [rsp+B0h] [rbp-688h] BYREF
  int v149; // [rsp+B8h] [rbp-680h]
  _KPROCESS *v150; // [rsp+C0h] [rbp-678h]
  unsigned int v151; // [rsp+C8h] [rbp-670h]
  int v152; // [rsp+CCh] [rbp-66Ch]
  unsigned int v153; // [rsp+D0h] [rbp-668h]
  int v154; // [rsp+D4h] [rbp-664h] BYREF
  int v155; // [rsp+D8h] [rbp-660h] BYREF
  ULONG SessionId[2]; // [rsp+E0h] [rbp-658h] BYREF
  int v157; // [rsp+E8h] [rbp-650h]
  int v158; // [rsp+ECh] [rbp-64Ch]
  __int128 *v159; // [rsp+F0h] [rbp-648h]
  PVOID v160; // [rsp+F8h] [rbp-640h]
  PVOID TokenInformation; // [rsp+100h] [rbp-638h] BYREF
  _KPROCESS *Process; // [rsp+108h] [rbp-630h]
  PVOID SiloContext; // [rsp+110h] [rbp-628h]
  int v164; // [rsp+118h] [rbp-620h]
  __int64 v165; // [rsp+120h] [rbp-618h]
  __int64 v166; // [rsp+128h] [rbp-610h]
  __int64 v167; // [rsp+130h] [rbp-608h]
  PACCESS_TOKEN Token; // [rsp+138h] [rbp-600h]
  unsigned __int64 v169; // [rsp+140h] [rbp-5F8h] BYREF
  __int64 v170; // [rsp+148h] [rbp-5F0h]
  __int128 v171; // [rsp+150h] [rbp-5E8h] BYREF
  __int64 v172; // [rsp+160h] [rbp-5D8h]
  ULONG Privilege[4]; // [rsp+170h] [rbp-5C8h] BYREF
  unsigned __int64 v174; // [rsp+180h] [rbp-5B8h]
  PVOID Object; // [rsp+190h] [rbp-5A8h] BYREF
  _QWORD *v176; // [rsp+198h] [rbp-5A0h] BYREF
  volatile void *v177; // [rsp+1A0h] [rbp-598h]
  __int128 Source; // [rsp+1A8h] [rbp-590h] BYREF
  PVOID ReturnedState; // [rsp+1B8h] [rbp-580h] BYREF
  PVOID P; // [rsp+1C0h] [rbp-578h]
  HANDLE KeyHandle; // [rsp+1D0h] [rbp-568h] BYREF
  __int64 v182; // [rsp+1D8h] [rbp-560h] BYREF
  _BYTE *v183; // [rsp+1E0h] [rbp-558h] BYREF
  __int64 v184; // [rsp+1E8h] [rbp-550h] BYREF
  HANDLE Handle[3]; // [rsp+1F0h] [rbp-548h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+208h] [rbp-530h]
  __int64 v187; // [rsp+210h] [rbp-528h] BYREF
  _QWORD *v188; // [rsp+218h] [rbp-520h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+220h] [rbp-518h] BYREF
  OBJECT_ATTRIBUTES v190; // [rsp+250h] [rbp-4E8h] BYREF
  __int128 v191; // [rsp+280h] [rbp-4B8h] BYREF
  _KPROCESS *v192; // [rsp+290h] [rbp-4A8h]
  __int64 SessionSchedulingGroupByProcess; // [rsp+298h] [rbp-4A0h]
  int v194; // [rsp+2A0h] [rbp-498h]
  int v195; // [rsp+2A4h] [rbp-494h]
  char *v196; // [rsp+2A8h] [rbp-490h]
  __int64 v197; // [rsp+2B0h] [rbp-488h]
  __int64 v198[4]; // [rsp+2C0h] [rbp-478h] BYREF
  unsigned __int16 v199; // [rsp+2E4h] [rbp-454h]
  unsigned __int16 v200; // [rsp+2E6h] [rbp-452h]
  __int16 v201; // [rsp+2EEh] [rbp-44Ah]
  char v202; // [rsp+2F3h] [rbp-445h]
  int v203; // [rsp+300h] [rbp-438h]
  __m128i v204; // [rsp+310h] [rbp-428h] BYREF
  unsigned __int64 v205; // [rsp+320h] [rbp-418h]
  __int128 v206; // [rsp+328h] [rbp-410h] BYREF
  __int64 v207; // [rsp+338h] [rbp-400h]
  __int64 v208; // [rsp+340h] [rbp-3F8h] BYREF
  __int128 v209; // [rsp+348h] [rbp-3F0h] BYREF
  __int128 v210; // [rsp+358h] [rbp-3E0h] BYREF
  __int128 v211; // [rsp+368h] [rbp-3D0h]
  __int64 v212; // [rsp+378h] [rbp-3C0h]
  _OWORD v213[3]; // [rsp+380h] [rbp-3B8h] BYREF
  struct _KAFFINITY_EX v214; // [rsp+3B0h] [rbp-388h] BYREF
  _DWORD v215[140]; // [rsp+4C0h] [rbp-278h] BYREF

  v177 = a3;
  v147 = a1;
  Handle[1] = (HANDLE)a1;
  SiloContext = a7;
  Token = a8;
  v18 = (__int64)a11;
  Handle[2] = a11;
  v160 = a13;
  *(_QWORD *)&v171 = a14;
  v183 = a15;
  v188 = a16;
  LODWORD(v184) = 0;
  memset(v213, 0, sizeof(v213));
  v208 = 0LL;
  v176 = 0LL;
  v215[131] = 0;
  memset_0(v215, 0, 0x224uLL);
  memset(&ObjectAttributes, 0, 44);
  v155 = 0;
  v209 = 0LL;
  Source = 0LL;
  v169 = 0LL;
  KeyHandle = 0LL;
  memset_0(&v214, 0, sizeof(v214));
  v154 = 0;
  v144 = 0;
  v204 = 0LL;
  v205 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  memset(&v190, 0, 44);
  Handle[0] = 0LL;
  Object = 0LL;
  NumberOfBytes_4[0] = 0;
  LOWORD(v141) = 0;
  NumberOfBytes = 0;
  memset_0(v198, 0, 0x48uLL);
  LODWORD(TokenInformation) = 0;
  v187 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v150 = 0LL;
  v148 = 0LL;
  memset_0(v215, 0, 0x228uLL);
  v140 = a9;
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
  v149 = 0;
  v159 = (__int128 *)(a1 & -(__int64)((a9 & 0x100) != 0));
  if ( v18 && (*(_DWORD *)(v18 + 8) & 0x2000LL) != 0 )
  {
    if ( (a1 & -(__int64)((a9 & 0x100) != 0)) == 0 )
    {
      v150 = (_KPROCESS *)KeNodeBlock[*(unsigned __int16 *)(v18 + 170)];
      v148 = v150;
LABEL_21:
      v158 = 64;
      goto LABEL_22;
    }
    return 3221225520LL;
  }
  if ( !a1 || (*(_DWORD *)(a1 + 496) & 0x200000) == 0 )
  {
    v159 = (__int128 *)(a1 & -(__int64)((a9 & 0x100) != 0));
    goto LABEL_21;
  }
  v159 = (__int128 *)a1;
  v149 = 0x200000;
  v158 = 2097216;
LABEL_22:
  if ( v18 && (*(_DWORD *)(v18 + 8) & 0x40000) != 0 )
  {
    v19 |= 0x10000u;
    *(_BYTE *)(v18 + 16) &= ~0x10u;
  }
  v170 = 0LL;
  v210 = 0LL;
  v211 = 0LL;
  v212 = 0LL;
  ReturnedState = 0LL;
  if ( PsDisableDiskCounters )
  {
    *(_QWORD *)SessionId = 0LL;
    v21 = 2616;
    v165 = 2128LL;
    v22 = 2128;
    v166 = 2112LL;
  }
  else
  {
    v19 |= 0x8000u;
    *(_QWORD *)SessionId = 2112LL;
    v21 = 2656;
    v22 = 2168;
    v166 = 2152LL;
    v165 = 2168LL;
  }
  v153 = v21;
  if ( (unsigned __int8)PoEnergyEstimationEnabled() )
  {
    v19 |= 0x20000u;
    v22 = v153;
  }
  else
  {
    v153 = v22;
    v165 = 0LL;
  }
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v24 = MaximumGroupCount;
  v151 = 0;
  if ( MaximumGroupCount > 1u )
  {
    v151 = v22;
    v22 += 16 * MaximumGroupCount;
    v153 = v22;
  }
  v25 = 0;
  v157 = 0;
  if ( (v19 & 0x10002) == 0 )
  {
    if ( v147 )
    {
      v25 = 4;
    }
    v157 = v25;
  }
  v182 = KeSizeOfKProcessExtension(v25);
  v26 = v182 + v22;
  result = ObCreateObjectEx(a2, PsProcessType, v177, a2, v135, (int)v182 + v22, 0, (int)v182 + v22, &Object, 0LL);
  if ( (int)result >= 0 )
  {
    P = 0LL;
    v167 = 0LL;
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
    v30 = v140;
    v164 = 32;
    if ( (v140 & 0x8000) != 0 )
    {
      *((_DWORD *)v28 + 383) |= 0x20u;
    }
    v31 = 4;
    if ( (v140 & 0x80000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v28 + 503, 4u);
    }
    v32 = v151;
    if ( v151 )
    {
      *((_DWORD *)v28 + 383) |= 0x80u;
      *((_QWORD *)v28 + 217) = &v28[v32];
      *((_QWORD *)v28 + 218) = &v28[8 * v24 + v32];
      v30 = v140;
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
    *((_QWORD *)v28 + 254) = &v28[v166];
    if ( v19 >= 0x20000 )
    {
      v36 = &v28[v165];
      *((_QWORD *)v28 + 205) = &v28[v165];
      PoEnergyContextInitialize(v36);
    }
    if ( v18 && (*(_DWORD *)(v18 + 8) & 0x200LL) != 0 )
    {
      v37 = *(_DWORD *)(v18 + 316);
      v38 = v147;
    }
    else
    {
      v38 = v147;
      if ( v147 )
      {
        v37 = *(_DWORD *)(v147 + 904);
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
    *((_DWORD *)v28 + 124) = (DefaultPagePriority << 12) | *((_DWORD *)v28 + 124) & 0xFFFF8FFF;
    if ( v160 )
    {
      if ( !PsReferencePartitionSafe((__int64)v160) )
      {
        SectionInformation = -1073740640;
LABEL_186:
        if ( v167 )
        {
          *((_QWORD *)v28 + 58) = v167;
        }
        PspRundownSingleProcess((PRKPROCESS)v28, 0);
        ObfDereferenceObjectWithTag(v28, 'rCsP');
        goto LABEL_189;
      }
      v42 = v160;
    }
    else
    {
      v42 = PspSystemPartition;
      v160 = PspSystemPartition;
      if ( _InterlockedIncrement64((volatile signed __int64 *)PspSystemPartition + 5) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    v146 = 0;
    v152 = 34404;
    SessionId[0] = 0;
    *((_QWORD *)v28 + 235) = v42;
    v43 = SiloContext;
    if ( SiloContext )
    {
      PsReferenceSiloContext(SiloContext);
      v31 = 4;
      v43 = SiloContext;
    }
    if ( ((unsigned __int8)v19 & (unsigned __int8)v31) != 0 )
    {
      v152 = *(unsigned __int16 *)(v38 + 1772);
      if ( (v19 & 2) == 0 )
      {
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v38 + 488)) )
        {
          v44 = *(void **)(v38 + 680);
          SiloContext = v44;
          if ( v44 )
          {
            PsReferenceSiloContext(v44);
          }
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v38 + 488));
        }
        v43 = SiloContext;
        if ( !SiloContext )
        {
          SectionInformation = -1073741558;
          goto LABEL_186;
        }
        v45 = *(_QWORD *)(v38 + 784);
        if ( v45 )
        {
          v19 |= 0x40u;
          SessionId[0] = *(_DWORD *)(v45 + 8);
        }
        v46 = 0;
        if ( (*(_DWORD *)(v38 + 500) & 0x20000) != 0 )
        {
          v46 = 0x20000;
        }
        v146 = v46;
        v31 = 4;
      }
    }
    LODWORD(v165) = 0;
    v145 = 0;
    *((_QWORD *)v28 + 85) = v43;
    if ( !v18 || (v19 & 2) != 0 )
    {
      if ( v43 )
      {
        SectionInformation = MmGetSectionInformation((__int64)v43, v31, v198);
        if ( SectionInformation < 0 )
        {
          goto LABEL_186;
        }
        v19 = v19 & 0xF82B9FFF | ((v202 & 4 | (4 * (v202 & 2 | (32 * (v203 & 1 | (2 * (v203 & 0xFA))))))) << 11);
        v145 = v201;
        v151 = v200;
        LODWORD(v166) = v199;
        v57 = v140;
        if ( (v19 & 4) != 0 )
        {
          v146 |= 8u;
          v19 |= 0x18u;
        }
        goto LABEL_152;
      }
      LODWORD(v166) = 0;
      v151 = 0;
    }
    else
    {
      *((_QWORD *)v28 + 190) = *(_QWORD *)(v18 + 424);
      SectionInformation = MmGetSectionInformation((__int64)v43, v31, (__int64 *)(v18 + 56));
      if ( SectionInformation < 0 )
      {
        goto LABEL_186;
      }
      if ( (*(_WORD *)(v18 + 100) & *(_WORD *)(v18 + 18)) != 0 )
      {
        SectionInformation = -1073741701;
        v47 = 3;
LABEL_95:
        PspUpdateCreateInfo(v47, v18, 0LL);
        goto LABEL_186;
      }
      v19 |= (*(_BYTE *)(v18 + 107) & 4 | (4
                                         * (*(_BYTE *)(v18 + 107) & 2 | (32
                                                                       * (*(_DWORD *)(v18 + 120) & 1 | (2 * (*(_DWORD *)(v18 + 120) & 0xFA))))))) << 11;
      v151 = *(unsigned __int16 *)(v18 + 94);
      LODWORD(v166) = *(unsigned __int16 *)(v18 + 92);
      if ( (v19 & 4) == 0 )
      {
        ObfReferenceObjectWithTag(*(PVOID *)(v18 + 184), 'rCsP');
        *((_QWORD *)v28 + 102) = *(_QWORD *)(v18 + 184);
        v145 = *(_WORD *)(v18 + 102);
        v50 = RtlpOpenImageFileOptionsKeyEx((UNICODE_STRING *)(v18 + 240), v48, v49, (HANDLE *)(v18 + 200));
        if ( v50 < 0 )
        {
          if ( v50 == STATUS_OBJECT_NAME_NOT_FOUND )
          {
            *(_BYTE *)(v18 + 16) |= 0x40u;
          }
          *(_QWORD *)(v18 + 200) = 0LL;
        }
        SectionInformation = PspSelectMachineForProcess(v38, v18, (__int16 *)&v144);
        if ( SectionInformation < 0 )
        {
          v47 = 4;
          goto LABEL_95;
        }
        v152 = (unsigned __int16)v144;
        if ( BYTE2(v144) )
        {
          v19 |= 0x40u;
        }
        if ( HIBYTE(v144) )
        {
          v146 |= 0x20000u;
        }
        v51 = *(void **)(v18 + 200);
        if ( v51 )
        {
          if ( *(char *)(v18 + 16) >= 0 )
          {
            if ( (v52 = RtlQueryImageFileKeyOption(v51, L"Debugger", 1, &v141, 2u, &NumberOfBytes),
                  v52 == STATUS_BUFFER_OVERFLOW)
              || v52 >= 0 && NumberOfBytes == 2 && (_WORD)v141
              || (v144 = 0,
                  RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"AppExecutionAliasRedirect", 4, &v144, 4u, 0LL) >= 0)
              && v144 == 1 )
            {
              SectionInformation = -1073741767;
              v47 = 5;
              goto LABEL_95;
            }
          }
          v141 = 0;
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"UseLargePages", 4, &v141, 4u, 0LL) >= 0 )
          {
            if ( v141 )
            {
              v53 = v140 | 0x10;
              v140 = v53;
              a9 = v53;
              if ( (v19 & 0x40) == 0 )
              {
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = *(HANDLE *)(v18 + 200);
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspLargePageDLLKeyName;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
                {
                  v141 = 0;
                  if ( RtlQueryImageFileKeyOption(KeyHandle, L"ntdll.dll", 4, &v141, 4u, 0LL) >= 0 && v141 )
                  {
                    v140 = v53 | 0x20;
                    a9 = v53 | 0x20;
                  }
                  ObCloseHandle(KeyHandle, 0);
                }
              }
            }
          }
          if ( !v159 )
          {
            PspReadIFEONodeOptions((__int64)v28, *(void **)(v18 + 200), (__int64 *)&v148);
            v150 = v148;
          }
          v144 = 0;
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"ForceWakeCharge", 4, &v144, 4u, 0LL) >= 0 )
          {
            v54 = v149;
            if ( v144 )
            {
              v54 = v158;
            }
            v149 = v54;
          }
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"AllowedCpuSets", 3, 0LL, 0, &NumberOfBytes) == STATUS_BUFFER_OVERFLOW )
          {
            v55 = NumberOfBytes;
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
              if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"AllowedCpuSets", 3, Pool2, v55, &NumberOfBytes) >= 0
                && (NumberOfBytes & 7) == 0 )
              {
                v19 |= 0x200000u;
                LODWORD(v165) = NumberOfBytes >> 3;
              }
            }
          }
          v190.Length = 48;
          v190.RootDirectory = *(HANDLE *)(v18 + 200);
          v190.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          v190.ObjectName = (PUNICODE_STRING)&PspPerfOptionsKeyName;
          *(_OWORD *)&v190.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(Handle, KEY_QUERY_VALUE, &v190) >= 0 )
          {
            PspReadIFEOPerfOptions(Handle[0], (__int64)&v210);
            ObCloseHandle(Handle[0], 0);
            v170 = v212;
          }
          if ( RtlQueryImageFileKeyOption(*(HANDLE *)(v18 + 200), L"ImageExpansionMitigation", 4, &v155, 4u, 0LL) >= 0
            && v155 == 2 )
          {
            _InterlockedOr((volatile signed __int32 *)v28 + 503, 4u);
          }
          v57 = v140;
          if ( (v140 & 0x80000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v28 + 503, 4u);
          }
LABEL_152:
          if ( (v19 & 0x40) != 0 )
          {
            v58 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'PwoW');
            *((_QWORD *)v28 + 98) = v58;
            if ( !v58 )
            {
              goto LABEL_134;
            }
            v59 = SessionId[0];
            v60 = v152;
            if ( !SessionId[0] )
            {
              v59 = PspWow64PickBestNtdll(v18, (unsigned __int16)v152);
            }
            v58[2] = v59;
            v61 = (_QWORD *)*((_QWORD *)v28 + 98);
            if ( v61 )
            {
              *v61 = 1LL;
            }
            if ( (v57 & 0x800000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v28 + 125, 0x200u);
            }
          }
          else
          {
            v60 = v152;
          }
          *((_WORD *)v28 + 886) = v60;
          SectionInformation = SeQueryInformationToken(Token, TokenIsAppContainer, &TokenInformation);
          if ( SectionInformation < 0 )
          {
            goto LABEL_186;
          }
          v62 = a2;
          if ( a2 )
          {
            v63 = 0;
            if ( v18 && (*(_DWORD *)(v18 + 8) & 0x100LL) != 0 && *(_BYTE *)(v18 + 2) == 4 )
            {
              Privilege[0] = 14;
              v63 = 1;
            }
            v64 = a12;
            if ( a12 )
            {
              Privilege[v63++] = 3;
            }
            v65 = v140;
            if ( (v140 & 0x30) != 0 )
            {
              Privilege[v63++] = 4;
            }
            if ( (v140 & 0x80u) != 0 )
            {
              IsSessionLeaderProcess = PspIsSessionLeaderProcess((__int64)Process);
              v64 = a12;
              if ( !IsSessionLeaderProcess )
              {
                Privilege[v63++] = 10;
              }
            }
            if ( (v140 & 0x8400) != 0 )
            {
              Privilege[v63++] = 7;
            }
            if ( v63 )
            {
              v67 = RtlAcquirePrivilege(Privilege, v63, v64 != 0, &ReturnedState) < 0;
              v62 = a2;
              if ( !v67 )
              {
                v19 |= 0x400u;
              }
            }
            else
            {
              v62 = a2;
            }
          }
          else
          {
            v65 = v140;
          }
          if ( (v65 & 0x8400) != 0 && !SeSinglePrivilegeCheck(SeTcbPrivilege, v62) )
          {
            goto LABEL_183;
          }
          LOWORD(v141) = -1;
          *(_QWORD *)&v214.Count = 2097153LL;
          memset_0(&v214.8, 0, sizeof(v214.8));
          if ( v159 )
          {
            KeQueryAffinityProcess((__int64)v159, (__int64)&v214, 0LL, &v191, &v141);
            LOWORD(v69) = v141;
            NumberOfBytes = (unsigned __int16)v141;
            v76 = (_KPROCESS *)KeNodeBlock[*((unsigned __int16 *)&v191 + (unsigned __int16)v141)];
            goto LABEL_224;
          }
          if ( v150 )
          {
            v74 = KeSelectGroupFromNode((__int64)v150);
            v69 = v74;
            v70 = v74;
          }
          else
          {
            if ( !v38 )
            {
              LOWORD(v69) = 0;
              NumberOfBytes = 0;
              KeAddProcessorAffinityEx(&v214.Count, 0);
              v70 = 0;
LABEL_218:
              RtlpCopyAffinityEx(&v214, v214.Size, &KeActiveProcessors);
              if ( v150 )
              {
                goto LABEL_225;
              }
              v171 = 0LL;
              WORD4(v171) = v69;
              if ( v70 >= v214.Count )
              {
                v75 = 0LL;
              }
              else
              {
                v75 = v214.Bitmap[v70];
              }
              *(_QWORD *)&v171 = v75;
              v76 = (_KPROCESS *)KeSelectNodeForAffinity((__int64)&v171);
LABEL_224:
              v150 = v76;
LABEL_225:
              *((_DWORD *)v28 + 125) |= v146;
              *((_DWORD *)v28 + 124) |= v149;
              if ( v147 )
              {
                v148 = 0LL;
                v77 = 0;
                SessionId[0] = 0;
                LOBYTE(v141) = 0;
                if ( a12 )
                {
                  v78 = SeSinglePrivilegeCheck(SeAssignPrimaryTokenPrivilege, a2);
                  v79 = v19 & 0xFFFFFDDF;
                  v19 = v19 & 0xFFFFFDDF | 0x200;
                  if ( !v78 )
                  {
                    v19 = v79;
                  }
                  v80 = Token;
                  SectionInformation = SeIsTokenAssignableToProcess((unsigned __int64)Token, (char *)&v141);
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_184;
                  }
                  if ( !(v78 | (unsigned __int8)v141) )
                  {
                    goto LABEL_183;
                  }
                  SectionInformation = SeQuerySessionIdToken(v80, SessionId);
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_184;
                  }
                  v81 = PsGetSessionIdEx((__int64)Process);
                  v77 = SessionId[0];
                  if ( SessionId[0] != v81 )
                  {
                    if ( (v78 != 0 ? 0x200 : 0) == 0 )
                    {
LABEL_183:
                      SectionInformation = -1073741727;
                      goto LABEL_184;
                    }
                    if ( (v140 & 0x80u) != 0 )
                    {
                      SectionInformation = -1073741811;
                      goto LABEL_184;
                    }
                    v19 |= 0x20u;
                  }
                }
                else if ( (v19 & 4) != 0 )
                {
                  v77 = PsGetSessionIdEx(v147);
                  v19 = ((unsigned int)PsGetSessionIdEx((__int64)Process) != v77 ? 0x20 : 0) | v19 & 0xFFFFFFDF;
                }
                else
                {
                  v19 &= ~0x20u;
                }
                if ( (v19 & 0x20) != 0 )
                {
                  SectionInformation = PspAttachSession(v77, (__int64)v213, &v148);
                  if ( SectionInformation < 0 )
                  {
                    LOWORD(v19) = v19 & 0xFFDF;
                    goto LABEL_184;
                  }
                  *((_DWORD *)v28 + 124) |= 0x80u;
                }
                if ( !a12 || (_BYTE)v141 )
                {
                  v83 = v147;
                  if ( (_BYTE)v141 )
                  {
                    v83 = (ULONG_PTR)Process;
                  }
                  PspInheritQuota((__int64)v28, v83);
                }
                else
                {
                  SectionInformation = PspAssignProcessQuotaBlock(0LL, (__int64)v28, (__int64)Token);
                  if ( SectionInformation < 0 )
                  {
                    if ( (v19 & 0x20) != 0 )
                    {
                      PspDetachSession(v148, (__int64)v213);
                    }
                    goto LABEL_184;
                  }
                }
                v84 = PspMaximumWorkingSet;
                if ( (BYTE4(v210) & 1) != 0 )
                {
                  v84 = *((_QWORD *)&v211 + 1);
                }
                v85 = BYTE4(v210) & 1 | 0x10;
                if ( (v140 & 0x400000) == 0 )
                {
                  v85 = BYTE4(v210) & 1;
                }
                v86 = v150;
                v19 ^= (v19 ^ ((unsigned __int8)MmCreateProcessAddressSpace(
                                                  (__int64)v160,
                                                  v82,
                                                  v84,
                                                  v85,
                                                  LOWORD(v150->Header.Lock) + 1,
                                                  (__int64)v28) << 11)) & 0x800;
                if ( (v19 & 0x20) != 0 )
                {
                  PspDetachSession(v148, (__int64)v213);
                }
                if ( (v19 & 0x800) == 0 )
                {
                  goto LABEL_259;
                }
                LOWORD(v69) = NumberOfBytes;
              }
              else
              {
                PspInheritQuota((__int64)v28, 0LL);
                v28[352] = 1;
                SectionInformation = MmInitializeHandBuiltProcess(v87);
                if ( SectionInformation < 0 )
                {
                  goto LABEL_184;
                }
                v86 = v150;
              }
              _InterlockedOr((volatile signed __int32 *)v28 + 125, 0x40000u);
              v195 = 0;
              LODWORD(v191) = 8;
              DWORD1(v191) = (unsigned __int16)v69;
              *((_QWORD *)&v191 + 1) = &v214;
              v192 = v86;
              SessionSchedulingGroupByProcess = PsGetSessionSchedulingGroupByProcess((__int64)v28);
              v89 = v88 | 2;
              if ( (v19 & 0x10000) == 0 )
              {
                v89 = v88;
              }
              v194 = v89;
              v196 = &v28[v153];
              v197 = (unsigned int)v182;
              SectionInformation = KeInitializeProcess((struct _KPROCESS *)v28, (__int64)&v191);
              if ( SectionInformation < 0 )
              {
                goto LABEL_184;
              }
              v155 = 0;
              SessionId[0] = 0;
              v90 = 0LL;
              v91 = 0;
              v159 = 0LL;
              v157 = 0;
              v160 = 0LL;
              v148 = 0LL;
              if ( v18 )
              {
                if ( (v19 & 2) == 0 )
                {
                  v155 = *(_DWORD *)(v18 + 384);
                  SessionId[0] = *(_DWORD *)(v18 + 388);
                  v159 = *(__int128 **)(v18 + 408);
                  v157 = *(_DWORD *)(v18 + 392);
                  v160 = *(PVOID *)(v18 + 216);
                  v90 = *(_OWORD **)(v18 + 400);
                  v91 = *(_DWORD *)(v18 + 396);
                  v92 = *(_QWORD *)(v18 + 184);
                  if ( v92 )
                  {
                    if ( qword_140F09BA0 && (int)guard_dispatch_icall_no_overrides(v92, v215) >= 0 )
                    {
                      if ( !v215[0] && v90 && v91 == 524 )
                      {
                        v93 = v215;
                        v94 = 4LL;
                        do
                        {
                          *v93 = *v90;
                          v93[1] = v90[1];
                          v93[2] = v90[2];
                          v93[3] = v90[3];
                          v93[4] = v90[4];
                          v93[5] = v90[5];
                          v93[6] = v90[6];
                          v93[7] = v90[7];
                          v93 += 8;
                          v90 += 8;
                          --v94;
                        }
                        while ( v94 );
                        *(_OWORD *)((char *)v93 - 4) = *(_OWORD *)((char *)v90 - 4);
                      }
                      v90 = v215;
                      v91 = 552;
                    }
                  }
                }
              }
              if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
                && v18
                && _bittest64((const signed __int64 *)(v18 + 8), 0x23u) )
              {
                v148 = (_KPROCESS *)(v18 + 504);
              }
              v138 = v91;
              v95 = v147;
              SectionInformation = PspInitializeProcessSecurity(
                                     v147,
                                     (__int64)v28,
                                     Token,
                                     a12,
                                     v155,
                                     (v19 >> 4) & 1,
                                     HIWORD(v19) & 1,
                                     SessionId[0],
                                     (__int64)v90,
                                     v138,
                                     v159,
                                     v157,
                                     (__int64)v160,
                                     (__int64)v148,
                                     v183);
              if ( SectionInformation < 0 )
              {
                goto LABEL_184;
              }
              v28[839] = 2;
              if ( v95 )
              {
                v96 = *(_BYTE *)(v95 + 839);
                if ( ((v96 - 1) & 0xFB) == 0 )
                {
                  v28[839] = v96;
                }
                v97 = v18 ? *(_BYTE **)(v18 + 296) : 0LL;
                v98 = v18 ? *(_DWORD *)(v18 + 292) : 0;
                inited = ObInitProcess(
                           (_EX_RUNDOWN_REF *)(v95 & -(__int64)((v140 & 4) != 0)),
                           (_KPROCESS *)v28,
                           v98,
                           v97);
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
              if ( (v210 & 7) != 0 )
              {
                PspApplyIFEOPerfOptions((__int64)v28, (unsigned int *)&v210, a2);
              }
              if ( (v19 & 0x200000) != 0 )
              {
                KeSetCpuSetsProcess((__int64)v28, v165, (__int64)P, 1, 0);
              }
              if ( (BYTE4(v210) & 2) != 0 )
              {
                KeSetExpectedConcurrencyCountProcess((struct _KPROCESS *)v28, v170);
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
              v148 = 0LL;
              v170 = 0LL;
              v28[144] = PspComputeQuantumAndPriority((__int64)v28, 0, (char *)NumberOfBytes_4, 0LL, 0LL);
              v28[145] = NumberOfBytes_4[0];
              v204 = 0LL;
              v205 = 0LL;
              PspReadIFEOMitigationOptions(v18, (__int64)&v204);
              *(__m128i *)Privilege = v204;
              v174 = v205;
              v171 = PspSystemMitigationOptions;
              v172 = qword_140FC2218;
              PspInheritMitigationOptions(&v171, (__int128 *)Privilege, (__int64)&v204);
              v206 = 0LL;
              v207 = 0LL;
              PspReadIFEOMitigationAuditOptions(v18, (__int64)&v206);
              *(_OWORD *)Privilege = v206;
              v174 = v207;
              v171 = PspSystemMitigationAuditOptions;
              v172 = qword_140FC2488;
              PspInheritMitigationAuditOptions(&v171, (__int128 *)Privilege, (__int64)&v206);
              v100 = (HIWORD(v204.m128i_i64[0]) & 3) << 14;
              if ( v18 )
              {
                if ( (*(_DWORD *)(v18 + 8) & 0x10000) != 0 )
                {
                  *(_OWORD *)Privilege = *(_OWORD *)(v18 + 336);
                  v174 = *(_QWORD *)(v18 + 352);
                  v171 = (__int128)v204;
                  v172 = v205;
                  PspInheritMitigationOptions(&v171, (__int128 *)Privilege, (__int64)&v204);
                }
                if ( (*(_DWORD *)(v18 + 8) & 0x8000000) != 0 )
                {
                  *(_OWORD *)Privilege = *(_OWORD *)(v18 + 448);
                  v174 = *(_QWORD *)(v18 + 464);
                  v171 = v206;
                  v172 = v207;
                  PspInheritMitigationAuditOptions(&v171, (__int128 *)Privilege, (__int64)&v206);
                }
              }
              if ( (_DWORD)TokenInformation )
              {
                v101 = 4;
                v100 |= 4u;
              }
              else
              {
                v101 = 0;
              }
              v102 = v100 | 0x40;
              if ( !v101 )
              {
                v102 = v100;
              }
              if ( (v102 & 0x3FC0) != 0 )
              {
                PspHardenMitigationOptions(&v204);
              }
              if ( !KeIsUserCetAllowed() )
              {
                v204.m128i_i64[1] = v204.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              if ( (v145 & 0x4000) == 0 || (v19 & 0x40000) == 0 )
              {
                v164 = 0;
              }
              v103 = v102 | ((v19 & 0x6000) != 0) | ((v145 & 0x20) != 0 ? 2 : 0) | ((v145 & 0x4000) != 0 ? 8 : 0) | v164 | ((v19 & 0x100000 | (v19 >> 1) & 0x3E00000) >> 4);
              if ( (v19 & 2) != 0 )
              {
                v204.m128i_i64[1] = v204.m128i_i64[1] & 0xCFFFFFFFFFFFFFFCuLL | 0x2000000000000002LL;
                if ( (a10 & 2) != 0 )
                {
                  v104 = v204.m128i_i64[0] & 0xFFFFFCFFFFCCFFFFuLL | 0x20000220000LL;
                }
                else
                {
                  v104 = v204.m128i_i64[0] & 0xFFFFFCFFFFCCFFFFuLL | 0x20000110000LL;
                }
                v204.m128i_i64[0] = v104;
              }
              v105 = v147;
              if ( (v19 & 4) != 0 && (*(_DWORD *)(v147 + 1876) & 0x4000) == 0 )
              {
                v204.m128i_i64[1] = v204.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              if ( (v19 & 0x40) != 0 )
              {
                v204.m128i_i64[1] = v204.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              v205 = v205 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
              if ( !KeIsCoreIsolationMitigationPolicyEnforceable() )
              {
                v205 = v106 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
              }
              if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( v18 && _bittest64((const signed __int64 *)(v18 + 8), 0x24u) )
                {
                  v170 = v18 + 536;
                }
                v208 = 0LL;
                v107 = PspReadIFEOAntiTamperOptions(v18, &v208);
                v108 = (_KPROCESS *)&v208;
                if ( v107 < 0 )
                {
                  v108 = 0LL;
                }
                v148 = v108;
              }
              LODWORD(v137) = v166;
              LODWORD(v136) = v151;
              PspApplyMitigationOptions((__int64)v28, v105, &v204, (unsigned __int64 *)&v206, v103, v136, v137);
              if ( v18 )
              {
                PspApplyWin32kFilterOptions((__int64)v28, v18);
                *((_DWORD *)v28 + 488) = *(_DWORD *)(v18 + 440);
                *(__m128i *)(v18 + 336) = v204;
                *(_QWORD *)(v18 + 352) = v205;
                *(_OWORD *)(v18 + 448) = v206;
                *(_QWORD *)(v18 + 464) = v207;
              }
              v183 = 0LL;
              v182 = 0LL;
              SectionInformation = AppModelPolicy_GetPolicy_Internal(
                                     Token,
                                     1,
                                     &v154,
                                     (_PS_PKG_CLAIM *)&v182,
                                     (unsigned __int64 *)&v183);
              v109 = v154;
              if ( SectionInformation < 0 )
              {
                v109 = 0x10000;
              }
              v110 = (v109 == 65537) | 2u;
              if ( (v140 & 0x20000) == 0 )
              {
                v110 = v109 == 65537;
              }
              SmProcessCreateNotification((__int64)v28, v110);
              if ( (*((_DWORD *)v28 + 469) & 0x4000) != 0 )
              {
                SectionInformation = KeInitializeProcessUserCetLogging((__int64)v28);
                if ( SectionInformation < 0 )
                {
                  goto LABEL_184;
                }
              }
              if ( (v140 & 0x80u) != 0
                && !PspIsSessionLeaderProcess((__int64)Process)
                && !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, a2) )
              {
                goto LABEL_183;
              }
              v154 = 0;
              if ( (v19 & 1) == 0 )
              {
                if ( (v19 & 4) == 0 )
                {
                  SectionInformation = PspInitializeFullProcessImageName(v18, (__int64)v28);
                  if ( SectionInformation >= 0 )
                  {
                    v111 = MmInitializeProcessAddressSpace((ULONG_PTR)v28, 0LL, (__int64)SiloContext, &a9, 0);
                    SectionInformation = v111;
                    if ( v111 >= 0 )
                    {
                      v154 = v111;
                      if ( v18 )
                      {
                        if ( (v19 & 2) == 0 )
                        {
                          v112 = *(_QWORD *)(*(_QWORD *)MiSectionControlArea((__int64)SiloContext) + 32LL);
                          v113 = *((_QWORD *)v28 + 86);
                          if ( v112 != v113 )
                          {
                            *(_QWORD *)(v18 + 56) += v113 - v112;
                          }
                        }
                      }
                      v19 |= 0x80u;
                      v114 = a9;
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
                *((_QWORD *)v28 + 86) = *(_QWORD *)(v105 + 688);
                SectionInformation = MmInitializeProcessAddressSpace((ULONG_PTR)v28, v105, 0LL, &a9, (v19 & 8) != 0);
                if ( SectionInformation < 0 )
                {
                  goto LABEL_184;
                }
                v115 = *(unsigned __int16 *)(*(_QWORD *)(v105 + 848) + 2LL);
                v116 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v115 + 16, 'aPeS');
                *((_QWORD *)v28 + 106) = v116;
                if ( !v116 )
                {
LABEL_259:
                  SectionInformation = -1073741670;
                  goto LABEL_184;
                }
                v117 = v115 + 16;
                v105 = v147;
                memmove(v116, *(const void **)(v147 + 848), v117);
                *(_QWORD *)(*((_QWORD *)v28 + 106) + 8LL) = *((_QWORD *)v28 + 106) + 16LL;
                *((_DWORD *)v28 + 174) = *(_DWORD *)(v105 + 696);
                if ( (*(_DWORD *)(v105 + 496) & 0x1000000) != 0 )
                {
                  *((_DWORD *)v28 + 124) |= 0x1000000u;
                }
                v114 = a9;
                LOBYTE(v140) = a9;
                if ( (a9 & 0x1000) == 0 )
                {
LABEL_367:
                  if ( (v19 & 1) == 0 )
                  {
                    v118 = v114 & 0x10;
                    v119 = v19 & 0xFFFFEFFF;
                    v19 = v19 & 0xFFFFEFFF | (v118 != 0 ? 0x1000 : 0);
                    if ( (v119 & 2) == 0 )
                    {
                      v19 = v119 | (v118 != 0 ? 4352 : 256);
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
                                               (__int64)v213,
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
                      v120 = *(volatile void **)(v105 + 736);
                      *((_QWORD *)v28 + 92) = v120;
                      if ( (v19 & 0x10) == 0 )
                      {
                        LOBYTE(Source) = 1;
                        KiStackAttachProcess((_KPROCESS *)v28, 0, (__int64)v213);
                        if ( MmSecureVirtualMemory((PVOID)v120, 0x7D8uLL, 4u) )
                        {
                          RtlCopyToUser(v120, &Source, 0x10uLL);
                        }
                        else
                        {
                          SectionInformation = -1073741503;
                        }
                        if ( SectionInformation >= 0 )
                        {
                          v121 = (volatile void **)*((_QWORD *)v28 + 98);
                          if ( v121 )
                          {
                            v122 = *((_WORD *)v28 + 886);
                            if ( v122 == 332 || (v123 = v122 == 452, v124 = 0, v123) )
                            {
                              v124 = 1;
                            }
                            if ( v124 )
                            {
                              v125 = *v121;
                              if ( MmSecureVirtualMemory((PVOID)v125, 0x490uLL, 4u) )
                              {
                                v169 = 0xFFFFFFFF00000001uLL;
                                BYTE3(v169) = BYTE3(Source);
                                RtlCopyToUser(v125, &v169, 8uLL);
                              }
                              else
                              {
                                SectionInformation = -1073741503;
                              }
                            }
                          }
                        }
                        KiUnstackDetachProcess((__int64)v213, 0);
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
                                             (__int64)&v209);
                      if ( SectionInformation < 0 )
                      {
                        *((_QWORD *)v28 + 92) = 0LL;
                        goto LABEL_186;
                      }
                      if ( (_QWORD)v209 )
                      {
                        _InterlockedAnd((volatile signed __int32 *)v28 + 124, 0xFFCFFFFF);
                        PspSetProcessAffinitySafe((struct _KPROCESS *)v28, 1, 0LL, (__int64)&v209, (int *)&v184);
                      }
                    }
                  }
                  if ( (v19 & 0x80u) == 0 || !v18 || (v19 & 2) != 0 )
                  {
                    if ( (v19 & 0x110) == 0x100 )
                    {
                      SectionInformation = 0;
                      KiStackAttachProcess((_KPROCESS *)v28, 0, (__int64)v213);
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
                      KiUnstackDetachProcess((__int64)v213, 0);
                    }
                    v126 = v147;
                  }
                  else
                  {
                    v126 = v147;
                    SectionInformation = PspSetupUserProcessAddressSpace(v147, (_KPROCESS *)v28, (__int64)v213, v18);
                  }
                  if ( SectionInformation < 0 )
                  {
                    goto LABEL_186;
                  }
                  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
                  {
                    SectionInformation = SeConstructAntiTamperPolicy(v126, (unsigned __int64)v148, v170, 0LL, &v176);
                    if ( SectionInformation < 0 )
                    {
                      goto LABEL_186;
                    }
                    if ( v176 && (*(_DWORD *)v176 & 1) != 0 )
                    {
                      v128 = 0LL;
                      if ( v18 )
                      {
                        v128 = *(void **)(v18 + 176);
                      }
                      v129 = PsReferencePrimaryTokenWithTag((__int64)v28, 0x746C6644u);
                      SectionInformation = SeSetTokenTamperProtection(v147, v128, (__int64)v176, v129);
                      v130 = (signed __int64 *)(v28 + 584);
                      if ( SectionInformation < 0 )
                      {
                        ObFastDereferenceObject(v130, v129, 0x746C6644u);
                        goto LABEL_186;
                      }
                      ObFastDereferenceObject(v130, v129, 0x746C6644u);
                    }
                  }
                  v131 = CurrentThread;
                  PspLockProcessExclusive((__int64)v28, (__int64)CurrentThread);
                  v132 = ExCreateHandleEx((unsigned int *)PspCidTable, (__int64)v28, 0, 0, 0LL);
                  v167 = v132;
                  if ( !v132 )
                  {
                    PspUnlockProcessExclusive((__int64)v28, (__int64)v131);
                    SectionInformation = -1073741670;
                    goto LABEL_186;
                  }
                  if ( (v19 & 0x10000) != 0 )
                  {
                    SectionInformation = MmGetSectionStrongImageReference(0LL, 0, *((void **)v28 + 85), &v187);
                    v133 = (__int64)v28;
                    if ( SectionInformation < 0 )
                    {
LABEL_425:
                      PspUnlockProcessExclusive(v133, (__int64)v131);
                      goto LABEL_186;
                    }
                    SectionInformation = KeSecureProcess(
                                           (_KPROCESS *)v28,
                                           *((_QWORD *)v28 + 92),
                                           v167,
                                           *(_QWORD *)(v18 + 192),
                                           v187,
                                           *(struct _MDL **)(v18 + 360),
                                           *(unsigned int *)(v18 + 376));
                    if ( SectionInformation < 0 )
                    {
                      v133 = (__int64)v28;
                      goto LABEL_425;
                    }
                    v132 = v167;
                  }
                  if ( KeQuerySystemTimeUnsafe() )
                  {
                    KeQuerySystemTimePrecise((PLARGE_INTEGER)v28 + 63);
                  }
                  else
                  {
                    *((_QWORD *)v28 + 63) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  }
                  *((_QWORD *)v28 + 58) = v132;
                  *((_QWORD *)v28 + 208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  LOBYTE(v134) = 1;
                  *((_QWORD *)v28 + 209) = KiQueryUnbiasedInterruptTime(v134);
                  *((_QWORD *)v28 + 211) = *((_QWORD *)v28 + 208);
                  *v188 = v28;
                  SectionInformation = v154;
LABEL_189:
                  if ( P )
                  {
                    ExFreePoolWithTag(P, 'sCsP');
                  }
                  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() && v176 )
                  {
                    SeFreeAntiTamperPolicy(v176);
                  }
                  if ( qword_140F09BA8 )
                  {
                    guard_dispatch_icall_no_overrides((__int64)v215);
                  }
                  return (unsigned int)SectionInformation;
                }
                *((_QWORD *)v28 + 85) = 0LL;
                ObfDereferenceObject(SiloContext);
              }
              v114 = v140;
              goto LABEL_367;
            }
            if ( (*(_DWORD *)(v38 + 496) & 0x100000) == 0 )
            {
              if ( KeNumberNodes == 1 )
              {
                v71 = KeNodeBlock[0];
                v150 = (_KPROCESS *)KeNodeBlock[0];
              }
              else
              {
                if ( KeIsSystemCpuPartitionRestricted() )
                {
                  v73 = (struct _KAFFINITY_EX ***)v171;
                  if ( !(_QWORD)v171 )
                  {
                    v73 = (struct _KAFFINITY_EX ***)PspSystemCpuPartition;
                  }
                  KeQueryCpuPartitionAffinityEx(*v73, &v214);
                  v72 = (_KPROCESS *)KeSelectNodeForAffinityAndPartition((__int64)&v214, (__int64)v160);
                }
                else
                {
                  v72 = (_KPROCESS *)PspSelectNodeForProcessNoRestrictions();
                }
                v150 = v72;
                v71 = (__int64)v72;
              }
              memset_0(&v214.8, 0, 8LL * v214.Count);
              v214.Count = 1;
              LOWORD(v69) = KeSelectGroupFromNode(v71);
              NumberOfBytes = (unsigned __int16)v69;
              if ( !KeForceGroupAwareness || KeQueryActiveGroupCount() <= 1u || (_WORD)v69 )
              {
                v70 = v69;
              }
              else
              {
                v150 = 0LL;
                LOWORD(v69) = 1;
                NumberOfBytes = 1;
                v70 = 1;
              }
              goto LABEL_218;
            }
            v149 |= 0x100000u;
            v150 = (_KPROCESS *)KeNodeBlock[(unsigned __int16)KeGetIdealNodeNumberProcess(v38)];
            v68 = KeSelectGroupFromNode((__int64)v150);
            v69 = v68;
            v70 = v68;
          }
          NumberOfBytes = v69;
          goto LABEL_218;
        }
      }
    }
    v57 = v140;
    goto LABEL_152;
  }
  return result;
}
