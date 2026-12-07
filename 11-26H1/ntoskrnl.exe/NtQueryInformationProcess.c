/*
 * XREFs of NtQueryInformationProcess
 * Callers:
 *     DifNtQueryInformationProcessWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     DbgkOpenProcessDebugPort
 *     EtwQueryProcessTelemetryCoverage
 *     EtwQueryProcessTelemetryInfo
 *     ExAcquireFastMutex
 *     ExAcquireRundownProtection_0
 *     ExDereferenceHandleDebugInfo
 *     ExEnumHandleTable
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExGenRandom
 *     ExIsRestrictedCaller
 *     ExLockUserBuffer
 *     ExQueryHandleExceptionsPermanency
 *     ExQueryProcessHandleInformation
 *     ExRaiseDatatypeMisalignment
 *     ExReferenceHandleDebugInfo
 *     ExReleaseRundownProtection_0
 *     ExUnlockUserBuffer
 *     IoQueryFileDosDeviceName
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeClearBitGroupMask
 *     KeFindFirstSetRightGroupMask
 *     KeGetExecuteOptions
 *     KeIsEmptyGroupMask
 *     KeQueryAffinityProcess
 *     KeQueryCpuSetsProcess
 *     KeQueryGroupMaskProcess
 *     KeQueryPerformanceCounter
 *     KeQuerySystemTimePrecise
 *     KeReleaseGuardedMutex
 *     KeTestBitGroupMask
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiCopyVirtualMemory
 *     MmGetSectionInformation
 *     MmQueryCommitReleaseState
 *     MmQueryWorkingSetInformation
 *     ObCloseHandle
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObGetProcessHandleCount
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     ObQueryDeviceMapInformation
 *     ObReferenceObjectByHandle
 *     ObReferenceProcessHandleTable
 *     PoQueryProcessEnergyTrackingState
 *     PsGetEffectiveServerSilo
 *     PsGetProcessDeepFreezeStats
 *     PsGetSessionId
 *     PsGetSiloIdentifier
 *     PsGetWin32KFilterSet
 *     PsIsCurrentThreadInServerSilo
 *     PsIumGetOnDemandDebugChallenge
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspFindFirstThreadByTebValue
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspLockProcessShared
 *     PspQueryInformationProcessAvailableCpus
 *     PspQueryPooledQuotaLimits
 *     PspQueryQuotaLimits
 *     PspQueryWorkingSetWatch
 *     PspUnlockProcessShared
 *     PsQueryFullProcessImageName
 *     PsQueryProcessCommandLine
 *     PsQueryProcessEnergyValues
 *     PsQueryProcessSignatureMitigationPolicy
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsQueryTotalCycleTimeProcess
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceProcessFilePointer
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 *     SeSecurityAttributePresent
 *     VslGetSecurePebAddress
 *     VslLiveDumpCaptureProcess
 *     xKdEnumerateDebuggingDevices
 *     ZwQueryInformationJobObject
 */

NTSTATUS NtQueryInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength,
        PULONG ReturnLength)
{
  size_t v5; // rsi
  unsigned __int64 v6; // r13
  HANDLE v8; // rdi
  __int64 Count; // r14
  __int64 v10; // rdx
  char PreviousMode; // r12
  __int64 v12; // rcx
  int ULongFromUser; // eax
  unsigned int v14; // eax
  NTSTATUS result; // eax
  _QWORD *v16; // rbx
  NTSTATUS FullProcessImageName; // edi
  int v18; // esi
  PVOID v19; // rbx
  char v20; // bl
  NTSTATUS ExecuteOptions; // esi
  _KPROCESS *v22; // r8
  size_t v23; // r8
  __int64 *v24; // rdx
  ULONG v25; // eax
  _EX_RUNDOWN_REF *v26; // rbx
  int v27; // ebx
  int v28; // ebx
  int v29; // r8d
  PVOID v30; // rbx
  __int64 v31; // r8
  struct _KLOCK_ENTRIES *v32; // r9
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  PVOID v35; // r8
  _EX_RUNDOWN_REF *v36; // rbx
  char v37; // si
  size_t v38; // rbx
  void *v39; // rsi
  int v40; // eax
  _EX_RUNDOWN_REF *v41; // rbx
  struct _FILE_OBJECT *v42; // rdi
  NTSTATUS v43; // ebx
  POBJECT_NAME_INFORMATION v44; // rdi
  unsigned int MaximumLength; // eax
  wchar_t *Buffer; // rdx
  volatile void *v47; // rcx
  int v48; // eax
  void *Process; // r10
  void *v50; // r10
  __int64 *v51; // rax
  int v52; // eax
  int v53; // ecx
  int v54; // eax
  _DWORD *p_LockNV; // rbx
  struct _KLOCK_ENTRIES *v56; // r9
  int v57; // ecx
  NTSTATUS v58; // esi
  PVOID v59; // rdi
  ULONG64 v60; // rax
  volatile void *v61; // rcx
  unsigned __int64 v62; // rax
  PVOID v63; // rbx
  PVOID v64; // rdi
  int v65; // eax
  int v66; // ecx
  NTSTATUS ProcessCommandLine; // eax
  int v68; // ecx
  int v69; // eax
  int v70; // eax
  int v71; // ecx
  unsigned __int16 v72; // dx
  char v73; // dl
  __int64 v74; // rbx
  NTSTATUS v75; // edi
  _KPROCESS *v76; // r12
  __int64 v77; // rcx
  __int64 *ReadyTime; // rax
  unsigned int *v79; // rbx
  unsigned __int64 v80; // rax
  int NoChildProcessRestrictedPolicy; // eax
  int v82; // ecx
  int v83; // eax
  int v84; // eax
  void *v85; // rbx
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rbx
  struct _KTHREAD *v89; // r14
  _EX_RUNDOWN_REF *v90; // rbx
  unsigned int *v91; // rax
  NTSTATUS ProcessHandleInformation; // edi
  PVOID v93; // rcx
  ULONG_PTR v94; // rbx
  int v95; // eax
  struct _KPRCB *CurrentPrcb; // rsi
  ULONG LowPart; // edi
  signed __int32 v98; // edx
  PVOID v99; // rsi
  unsigned __int8 v100; // r10
  size_t v101; // r8
  int v102; // eax
  NTSTATUS v103; // edi
  unsigned __int64 v104; // rax
  int v105; // eax
  unsigned int v106; // ecx
  __int64 v107; // rax
  unsigned int v108; // eax
  bool v109; // cf
  unsigned __int16 FirstSetRightGroupMask; // ax
  unsigned __int16 v111; // di
  unsigned int v112; // ebx
  PVOID v113; // rbx
  int ProcessHandleCount; // edi
  struct _KTHREAD *v115; // rdi
  int v116; // ecx
  ULONG_PTR v117; // rbx
  PVOID v118; // rbx
  __int64 v119; // rsi
  void *v120; // rbx
  __int64 v121; // rdi
  NTSTATUS v122; // r13d
  int v123; // ebx
  int v124; // ebx
  NTSTATUS v125; // ebx
  _EX_RUNDOWN_REF *v126; // rbx
  unsigned int *v127; // rax
  int v128; // edx
  int v129; // r9d
  unsigned int v130; // edx
  int v131; // eax
  PVOID v132; // rbx
  HANDLE v133; // rdi
  _KPROCESS *v134; // rdx
  struct _LIST_ENTRY *Blink; // r8
  struct _KTHREAD *v136; // rax
  PVOID v137; // rdi
  unsigned __int64 *v138; // rbx
  AutoBoost *v139; // rax
  void *v140; // rdx
  AutoBoost *v141; // rsi
  signed __int64 v142; // r8
  int v143; // eax
  NTSTATUS v144; // edi
  unsigned __int64 v145; // rax
  volatile signed __int32 *v146; // rax
  __int64 ULong64FromUser; // r9
  _DWORD *v148; // r8
  unsigned int v149; // esi
  unsigned int i; // edx
  __int64 v151; // rcx
  __int128 v152; // xmm6
  __int128 v153; // xmm7
  __int128 v154; // xmm8
  __int128 v155; // xmm9
  __int128 v156; // xmm10
  __int128 v157; // xmm11
  __int128 v158; // xmm12
  __int128 v159; // xmm13
  __int128 v160; // xmm14
  ULONG v161; // eax
  _DWORD *v162; // rbx
  PVOID v163; // rdi
  NTSTATUS ProcessTelemetryCoverage; // eax
  unsigned int v165; // eax
  int v166; // edx
  NTSTATUS v167; // ebx
  __int64 v168; // rcx
  __int64 *v169; // rax
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // r8
  BOOLEAN IsCurrentThreadInServerSilo; // al
  PVOID v174; // rbx
  PESILO EffectiveServerSilo; // rax
  unsigned __int64 v176; // rax
  int v177; // eax
  int v178; // eax
  __int64 v179; // rax
  struct _KTHREAD *v180; // rcx
  _KPROCESS *v181; // rcx
  __int128 *v182; // rbx
  int FirstThreadByTebValue; // eax
  __int16 v184; // ax
  __int64 v185; // rdx
  int v186; // eax
  int RedirectionTrustPolicy; // eax
  int v188; // ecx
  int v189; // ecx
  int v190; // ebx
  signed int v191; // edx
  __int64 v192; // rax
  signed int v193; // eax
  __int64 v194; // rcx
  PVOID v195; // rdi
  unsigned int v196; // ebx
  int v197; // eax
  int v198; // eax
  int v199; // eax
  int v200; // eax
  int v201; // edx
  int v202; // eax
  signed __int32 v203[8]; // [rsp+0h] [rbp-B28h] BYREF
  char v204; // [rsp+40h] [rbp-AE8h]
  PVOID Object; // [rsp+48h] [rbp-AE0h] BYREF
  char v206[8]; // [rsp+50h] [rbp-AD8h] BYREF
  __int64 Destination; // [rsp+58h] [rbp-AD0h] BYREF
  int v208; // [rsp+60h] [rbp-AC8h] BYREF
  ULONG v209; // [rsp+64h] [rbp-AC4h] BYREF
  char v210; // [rsp+68h] [rbp-AC0h]
  int v211; // [rsp+6Ch] [rbp-ABCh]
  unsigned __int64 CycleTimeStamp; // [rsp+70h] [rbp-AB8h] BYREF
  __int16 v213; // [rsp+78h] [rbp-AB0h] BYREF
  bool v214; // [rsp+7Ah] [rbp-AAEh]
  POBJECT_NAME_INFORMATION ObjectNameInformation; // [rsp+80h] [rbp-AA8h] BYREF
  PVOID v216; // [rsp+88h] [rbp-AA0h] BYREF
  NTSTATUS v217; // [rsp+90h] [rbp-A98h]
  HANDLE Handle[2]; // [rsp+A0h] [rbp-A88h] BYREF
  PVOID v219; // [rsp+B0h] [rbp-A78h] BYREF
  __int16 v220; // [rsp+B8h] [rbp-A70h] BYREF
  unsigned __int64 v221; // [rsp+C0h] [rbp-A68h] BYREF
  __int64 v222; // [rsp+C8h] [rbp-A60h]
  int v223; // [rsp+D0h] [rbp-A58h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp-A50h]
  PULONG v225; // [rsp+E0h] [rbp-A48h] BYREF
  __int64 v226; // [rsp+E8h] [rbp-A40h]
  unsigned int v227; // [rsp+F0h] [rbp-A38h]
  unsigned int v228; // [rsp+F4h] [rbp-A34h]
  char v229[4]; // [rsp+F8h] [rbp-A30h] BYREF
  int v230[8]; // [rsp+FCh] [rbp-A2Ch] BYREF
  int v231; // [rsp+11Ch] [rbp-A0Ch]
  int v232; // [rsp+1A8h] [rbp-980h]
  signed int v233[7]; // [rsp+214h] [rbp-914h] BYREF
  __m128i v234; // [rsp+230h] [rbp-8F8h] BYREF
  __int128 v235; // [rsp+240h] [rbp-8E8h]
  __int64 v236; // [rsp+250h] [rbp-8D8h] BYREF
  int v237; // [rsp+258h] [rbp-8D0h] BYREF
  _QWORD v238[2]; // [rsp+260h] [rbp-8C8h] BYREF
  int BasePriority; // [rsp+270h] [rbp-8B8h]
  struct _LIST_ENTRY *Flink; // [rsp+278h] [rbp-8B0h]
  __int64 v241; // [rsp+280h] [rbp-8A8h]
  int v242; // [rsp+288h] [rbp-8A0h]
  __int128 v243; // [rsp+290h] [rbp-898h] BYREF
  int v244; // [rsp+2A0h] [rbp-888h]
  int v245; // [rsp+2A4h] [rbp-884h]
  unsigned __int64 v246; // [rsp+2A8h] [rbp-880h]
  _QWORD v247[4]; // [rsp+2B0h] [rbp-878h] BYREF
  __int128 v248; // [rsp+2D0h] [rbp-858h] BYREF
  PULONG v249; // [rsp+2E0h] [rbp-848h] BYREF
  __int128 v250; // [rsp+2E8h] [rbp-840h]
  int v251; // [rsp+2F8h] [rbp-830h]
  __int128 v252; // [rsp+300h] [rbp-828h]
  __int128 v253; // [rsp+310h] [rbp-818h]
  __int128 v254; // [rsp+320h] [rbp-808h]
  __int128 v255; // [rsp+330h] [rbp-7F8h]
  __int128 v256; // [rsp+340h] [rbp-7E8h]
  __int128 v257; // [rsp+350h] [rbp-7D8h]
  __int128 v258; // [rsp+360h] [rbp-7C8h]
  __int128 v259; // [rsp+370h] [rbp-7B8h]
  _QWORD v260[2]; // [rsp+380h] [rbp-7A8h] BYREF
  __int128 v261; // [rsp+390h] [rbp-798h]
  __int64 v262; // [rsp+3A8h] [rbp-780h]
  __int128 v263; // [rsp+3B0h] [rbp-778h]
  __int64 v264; // [rsp+3C0h] [rbp-768h]
  __int64 v265; // [rsp+3C8h] [rbp-760h]
  __int64 v266; // [rsp+3D0h] [rbp-758h]
  __int128 v267; // [rsp+420h] [rbp-708h] BYREF
  _BYTE Source[24]; // [rsp+430h] [rbp-6F8h] BYREF
  __int64 v269; // [rsp+448h] [rbp-6E0h] BYREF
  __int64 v270; // [rsp+450h] [rbp-6D8h] BYREF
  __int64 v271; // [rsp+458h] [rbp-6D0h]
  __int64 v272; // [rsp+460h] [rbp-6C8h]
  __int64 v273; // [rsp+468h] [rbp-6C0h]
  __int64 v274; // [rsp+470h] [rbp-6B8h]
  __int64 v275; // [rsp+478h] [rbp-6B0h]
  __int64 v276; // [rsp+480h] [rbp-6A8h]
  __int64 v277; // [rsp+488h] [rbp-6A0h]
  _QWORD v278[2]; // [rsp+490h] [rbp-698h] BYREF
  __int128 v279; // [rsp+4A0h] [rbp-688h] BYREF
  __int64 v280[2]; // [rsp+4B0h] [rbp-678h] BYREF
  __int64 v281; // [rsp+4C0h] [rbp-668h] BYREF
  int v282; // [rsp+4C8h] [rbp-660h]
  __int128 v283; // [rsp+4D0h] [rbp-658h] BYREF
  __int128 v284; // [rsp+4E0h] [rbp-648h] BYREF
  _OWORD v285[3]; // [rsp+4F0h] [rbp-638h] BYREF
  __int128 JobObjectInformation; // [rsp+520h] [rbp-608h] BYREF
  __int128 v287; // [rsp+530h] [rbp-5F8h]
  __int64 v288; // [rsp+540h] [rbp-5E8h]
  struct _KAFFINITY_EX v289; // [rsp+550h] [rbp-5D8h] BYREF
  _BYTE v290[16]; // [rsp+660h] [rbp-4C8h] BYREF
  int v291; // [rsp+670h] [rbp-4B8h]
  __int64 v292; // [rsp+6D8h] [rbp-450h]
  __int64 v293; // [rsp+6F0h] [rbp-438h]
  _DWORD v294[36]; // [rsp+700h] [rbp-428h] BYREF
  unsigned int v295[112]; // [rsp+790h] [rbp-398h] BYREF
  _BYTE v296[256]; // [rsp+950h] [rbp-1D8h] BYREF

  v5 = ProcessInformationLength;
  v6 = (unsigned __int64)ProcessInformation;
  v8 = ProcessHandle;
  v234.m128i_i64[0] = (__int64)ProcessHandle;
  v222 = (__int64)ProcessHandle;
  v226 = (__int64)ProcessInformation;
  v217 = ProcessInformationLength;
  v225 = ReturnLength;
  memset(v285, 0, sizeof(v285));
  Count = 0LL;
  Handle[0] = 0LL;
  v209 = 0;
  memset_0(&v289, 0, sizeof(v289));
  v216 = 0LL;
  v283 = 0LL;
  v230[0] = 0;
  memset_0(v290, 0, 0x98uLL);
  v248 = 0LL;
  JobObjectInformation = 0LL;
  v287 = 0LL;
  v288 = 0LL;
  ObjectNameInformation = 0LL;
  LOWORD(v208) = 0;
  v220 = 0;
  Object = 0LL;
  v221 = 0LL;
  CycleTimeStamp = 0LL;
  v219 = 0LL;
  memset_0(v260, 0, 0x68uLL);
  memset_0(Source, 0, 0x70uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v204 = PreviousMode;
  CurrentThread = KeGetCurrentThread();
  if ( !PreviousMode )
  {
    goto LABEL_24;
  }
  if ( ProcessInformationClass == ProcessPriorityClass || ProcessInformationClass == ProcessProtectionInformation )
  {
    goto LABEL_6;
  }
  if ( ProcessInformationClass == ProcessCommitReleaseInformation )
  {
    v12 = 7LL;
  }
  else
  {
    if ( ((ProcessInformationClass - 70) & 0xFFFFFFFB) == 0 )
    {
LABEL_6:
      v12 = 0LL;
      goto LABEL_7;
    }
    if ( ProcessInformationClass == (ProcessSubsystemProcess|ProcessSessionInformation) )
    {
      v12 = 7LL;
    }
    else
    {
      if ( ProcessInformationClass != (ProcessEnergyTrackingState|ProcessDefaultHardErrorMode) )
      {
        if ( ProcessInformationClass != (ProcessEnergyTrackingState|ProcessBasePriority) )
        {
          if ( ProcessInformationClass == ProcessGroupInformation )
          {
            v12 = 1LL;
          }
          else
          {
            v12 = 7LL;
            if ( ProcessInformationClass != (ProcessNetworkIoCounters|ProcessQuotaLimits) )
            {
              v14 = 3;
              if ( ProcessInformationClass == (ProcessSubsystemProcess|ProcessOwnerInformation) )
              {
                v14 = 7;
              }
              v12 = v14;
            }
          }
          goto LABEL_7;
        }
        goto LABEL_6;
      }
      v12 = 7LL;
    }
  }
LABEL_7:
  if ( (_DWORD)v5 && (v12 & v6) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( ReturnLength )
  {
    ULongFromUser = RtlReadULongFromUser(ReturnLength);
    RtlWriteULongToUser(ReturnLength, ULongFromUser);
  }
LABEL_24:
  if ( ProcessInformationClass == ProcessQuotaLimits )
  {
    return PspQueryQuotaLimits((ULONG_PTR)v8, v10, (volatile void *)v6, v5, ReturnLength, PreviousMode);
  }
  if ( ProcessInformationClass == ProcessImageFileName )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)v8,
               0x1000u,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &Object,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    if ( (unsigned int)v5 < 0x10 )
    {
      v6 = (unsigned __int64)&v248;
      v18 = 0;
    }
    else
    {
      Count = v6 + 16;
      v18 = v5 - 16;
    }
    v208 = v18;
    v19 = Object;
    FullProcessImageName = PsQueryFullProcessImageName(
                             (__int64)Object,
                             (_DWORD *)v6,
                             (volatile void *)Count,
                             (unsigned int *)&v208,
                             PreviousMode);
    ObfDereferenceObjectWithTag(v19, 'yQsP');
    if ( FullProcessImageName >= 0 && !Count )
    {
      FullProcessImageName = STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( ReturnLength
      && ((int)(FullProcessImageName + 0x80000000) < 0 || FullProcessImageName == STATUS_INFO_LENGTH_MISMATCH) )
    {
      v25 = v208 + 16;
      if ( PreviousMode )
      {
        RtlWriteULongToUser(ReturnLength, v25);
      }
      else
      {
        *ReturnLength = v25;
      }
    }
    return FullProcessImageName;
  }
  if ( ProcessInformationClass )
  {
    if ( ProcessInformationClass != ProcessVmCounters )
    {
      switch ( ProcessInformationClass )
      {
        case ProcessIoCounters:
          if ( (_DWORD)v5 != 48 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result >= 0 )
          {
            v63 = Object;
            PsQueryStatisticsProcess((__int64)Object, v260);
            *(_QWORD *)Source = v262;
            *(_OWORD *)&Source[8] = v263;
            v269 = v264;
            v270 = v265;
            v271 = v266;
            ObfDereferenceObjectWithTag(v63, 'yQsP');
            if ( PreviousMode )
            {
              RtlCopyToUser((volatile void *)v6, Source, 0x30uLL);
            }
            else
            {
              RtlCopyVolatileMemory((volatile void *)v6, Source, 0x30uLL);
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 48);
              }
              else
              {
                *ReturnLength = 48;
              }
            }
            return FullProcessImageName;
          }
          return result;
        case ProcessTimes:
          if ( (_DWORD)v5 != 32 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result >= 0 )
          {
            v26 = (_EX_RUNDOWN_REF *)Object;
            v33 = PsQueryRuntimeProcess(Object, &v219, v31, v32) * KeMaximumIncrement;
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser((_QWORD *)(v6 + 16), v33);
            }
            else
            {
              *(_QWORD *)(v6 + 16) = v33;
            }
            v34 = (_QWORD *)(v6 + 24);
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser(v34, (_QWORD)v219 * KeMaximumIncrement);
            }
            else
            {
              *v34 = (_QWORD)v219 * KeMaximumIncrement;
            }
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser((_QWORD *)v6, v26[63].Count);
            }
            else
            {
              *(_EX_RUNDOWN_REF *)v6 = v26[63];
            }
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser((_QWORD *)(v6 + 8), v26[184].Count);
            }
            else
            {
              *(_EX_RUNDOWN_REF *)(v6 + 8) = v26[184];
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 32);
              }
              else
              {
                *ReturnLength = 32;
              }
            }
            goto LABEL_89;
          }
          return result;
        case ProcessDebugPort:
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x400u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v88 = -(__int64)(*((_QWORD *)Object + 97) != 0LL);
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser((_QWORD *)v6, v88);
            }
            else
            {
              *(_QWORD *)v6 = v88;
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                goto LABEL_447;
              }
              *ReturnLength = 8;
            }
            return 0;
          }
          return result;
        case ProcessLdtInformation:
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x410u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return xKdEnumerateDebuggingDevices(v171, v170, v172);
          }
          return result;
        case ProcessDefaultHardErrorMode:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v27 = *((_DWORD *)Object + 226);
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)v6, v27);
            }
            else
            {
              *(_DWORD *)v6 = v27;
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                goto LABEL_950;
              }
              *ReturnLength = 4;
            }
            return 0;
          }
          return result;
        case ProcessPooledUsageAndLimits:
          return PspQueryPooledQuotaLimits((ULONG_PTR)v8, (volatile void *)v6, v5, ReturnLength, PreviousMode);
        case ProcessWorkingSetWatch:
        case ProcessWorkingSetWatchEx:
          return PspQueryWorkingSetWatch(
                   (ULONG_PTR)v8,
                   ProcessInformationClass,
                   (_QWORD *)v6,
                   v5,
                   ReturnLength,
                   PreviousMode);
        case ProcessPriorityClass:
          if ( (_DWORD)v5 != 2 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            LOBYTE(v220) = 0;
            HIBYTE(v220) = *((_BYTE *)Object + 839);
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            if ( PreviousMode )
            {
              RtlWriteUShortToUser((_WORD *)v6, v220);
            }
            else
            {
              RtlCopyVolatileMemory((volatile void *)v6, &v220, 2uLL);
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 2);
              }
              else
              {
                *ReturnLength = 2;
              }
            }
            return 0;
          }
          return result;
        case ProcessWx86Information:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          FullProcessImageName = ObpReferenceObjectByHandleWithTag(
                                   (ULONG_PTR)v8,
                                   0x400u,
                                   (__int64)PsProcessType,
                                   PreviousMode,
                                   'yQsP',
                                   &Object,
                                   0LL,
                                   0LL);
          if ( FullProcessImageName < 0 )
          {
            return FullProcessImageName;
          }
          LOBYTE(Count) = (*((_DWORD *)Object + 125) & 0x1000000) != 0;
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, Count);
          }
          else
          {
            *(_DWORD *)v6 = Count;
          }
          if ( !ReturnLength )
          {
            return FullProcessImageName;
          }
          if ( PreviousMode )
          {
            goto LABEL_647;
          }
          *ReturnLength = 4;
          return FullProcessImageName;
        case ProcessHandleCount:
          v209 = 0;
          if ( (((_DWORD)v5 - 4) & 0xFFFFFFFB) != 0 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v113 = Object;
          ProcessHandleCount = ObGetProcessHandleCount((_EX_RUNDOWN_REF *)Object, &v209);
          ObfDereferenceObjectWithTag(v113, 'yQsP');
          if ( (_DWORD)v5 == 4 )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)v6, ProcessHandleCount);
            }
            else
            {
              *(_DWORD *)v6 = ProcessHandleCount;
            }
          }
          else
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)v6, ProcessHandleCount);
            }
            else
            {
              *(_DWORD *)v6 = ProcessHandleCount;
            }
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)(v6 + 4), v209);
            }
            else
            {
              *(_DWORD *)(v6 + 4) = v209;
            }
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_950;
          }
          *ReturnLength = 4;
          return 0;
        case ProcessAffinityMask:
          if ( (((_DWORD)v5 - 8) & 0xFFFFFFF7) != 0 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          if ( (*((_DWORD *)Object + 34) & 0x1000) != 0 )
          {
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return STATUS_INVALID_PARAMETER;
          }
          v221 = 0LL;
          *(_QWORD *)&v289.Count = 2097153LL;
          memset_0(&v289.8, 0, sizeof(v289.8));
          KeQueryAffinityProcess((__int64)v26, (__int64)&v289, &v283, 0LL, &v208);
          v194 = v289.Bitmap[(unsigned __int16)v208];
          v221 = v194;
          if ( (_DWORD)v5 == 16 )
          {
            if ( PreviousMode )
            {
              RtlWriteUShortToUser((_WORD *)(v6 + 8), v208);
            }
            else
            {
              *(_WORD *)(v6 + 8) = v208;
            }
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser((_QWORD *)v6, v221);
            }
            else
            {
              *(_QWORD *)v6 = v221;
            }
          }
          else if ( PreviousMode )
          {
            RtlWriteULong64ToUser((_QWORD *)v6, v194);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, &v221, 8uLL);
            v26 = (_EX_RUNDOWN_REF *)Object;
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, v5);
            }
            else
            {
              *ReturnLength = v5;
            }
          }
          goto LABEL_89;
        case ProcessPriorityBoost:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          FullProcessImageName = ObpReferenceObjectByHandleWithTag(
                                   (ULONG_PTR)v8,
                                   0x1000u,
                                   (__int64)PsProcessType,
                                   PreviousMode,
                                   'yQsP',
                                   &Object,
                                   0LL,
                                   0LL);
          if ( FullProcessImageName < 0 )
          {
            return FullProcessImageName;
          }
          LOBYTE(Count) = (*((_DWORD *)Object + 34) & 2) != 0;
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, Count);
          }
          else
          {
            *(_DWORD *)v6 = Count;
          }
          if ( !ReturnLength )
          {
            return FullProcessImageName;
          }
          if ( PreviousMode )
          {
LABEL_647:
            RtlWriteULongToUser(ReturnLength, 4);
          }
          else
          {
            *ReturnLength = 4;
          }
          return FullProcessImageName;
        case ProcessDeviceMap:
          if ( (unsigned int)v5 < 0x24 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( (_DWORD)v5 == 48 )
          {
            if ( PreviousMode )
            {
              v28 = RtlReadULongFromUser((unsigned int *)(v6 + 40));
            }
            else
            {
              v28 = *(_DWORD *)(v6 + 40);
            }
            v245 = v28;
            if ( (v28 & 0xFFFFFFFE) != 0 )
            {
              return STATUS_INVALID_PARAMETER;
            }
          }
          else
          {
            if ( (_DWORD)v5 != 36 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v28 = 0;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x400u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v29 = v28;
          v30 = Object;
          FullProcessImageName = ObQueryDeviceMapInformation((__int64)Object, (volatile void *)v6, v29, PreviousMode);
          ObfDereferenceObjectWithTag(v30, 'yQsP');
          if ( FullProcessImageName >= 0 && ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, v5);
            }
            else
            {
              *ReturnLength = v5;
            }
          }
          return FullProcessImageName;
        case ProcessSessionInformation:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          *(_DWORD *)Source = PsGetSessionId((__int64)Object);
          ObfDereferenceObjectWithTag(v35, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, *(int *)Source);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, Source, 4uLL);
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_950;
          }
          *ReturnLength = 4;
          return 0;
        case ProcessWow64Information:
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v51 = (__int64 *)*((_QWORD *)Object + 98);
          if ( v51 )
          {
            Count = *v51;
          }
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser((_QWORD *)v6, Count);
          }
          else
          {
            *(_QWORD *)v6 = Count;
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_447;
          }
          *ReturnLength = 8;
          return 0;
        case ProcessLUIDDeviceMapsEnabled:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, 1);
          }
          else
          {
            *(_DWORD *)v6 = 1;
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_34;
          }
          *ReturnLength = 4;
          return 0;
        case ProcessBreakOnTermination:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          LOBYTE(Count) = (*((_DWORD *)Object + 125) & 0x2000) != 0;
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, Count);
          }
          else
          {
            *(_DWORD *)v6 = Count;
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_950;
          }
          *ReturnLength = 4;
          return 0;
        case ProcessDebugObjectHandle:
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x400u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v132 = Object;
          ExecuteOptions = DbgkOpenProcessDebugPort((__int64)Object, PreviousMode, Handle);
          v133 = Handle[0];
          if ( ExecuteOptions < 0 )
          {
            v133 = 0LL;
          }
          Handle[0] = v133;
          ObfDereferenceObjectWithTag(v132, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser((_QWORD *)v6, (__int64)v133);
          }
          else
          {
            *(_QWORD *)v6 = v133;
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 8);
            }
            else
            {
              *ReturnLength = 8;
            }
          }
          return ExecuteOptions;
        case ProcessDebugFlags:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x400u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v99 = Object;
          LOBYTE(Count) = (*((_DWORD *)Object + 125) & 2) == 0;
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, Count);
          }
          else
          {
            *(_DWORD *)v6 = Count;
          }
          if ( !ReturnLength )
          {
            goto LABEL_533;
          }
          if ( PreviousMode )
          {
            goto LABEL_1011;
          }
          *ReturnLength = 4;
          goto LABEL_533;
        case ProcessHandleTracing:
          memset_0(&v249, 0, 0xA0uLL);
          v209 = 0;
          if ( (unsigned int)v5 < 0x10 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( ExIsRestrictedCaller(PreviousMode, &v209) )
          {
            return STATUS_ACCESS_DENIED;
          }
          v216 = (PVOID)(v6 + 16);
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x400u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v144 = result;
          if ( result >= 0 )
          {
            v145 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
            CycleTimeStamp = v145;
            if ( v145 )
            {
              v146 = ExReferenceHandleDebugInfo(v145);
              Handle[0] = (HANDLE)v146;
              if ( v146 )
              {
                v219 = (PVOID)((unsigned int)(v5 - 16) / 0xA0uLL);
                v206[0] = 0;
                if ( (v146[2] & 3) != 0 )
                {
                  ExAcquireFastMutex((PKGUARDED_MUTEX)(v146 + 4));
                  v206[0] = 1;
                }
                if ( PreviousMode )
                {
                  ULong64FromUser = RtlReadULong64FromUser(v6);
                }
                else
                {
                  ULong64FromUser = *(_QWORD *)v6;
                }
                v226 = ULong64FromUser;
                v231 = 0;
                v148 = Handle[0];
                v149 = *((_DWORD *)Handle[0] + 18) % *((_DWORD *)Handle[0] + 1);
                v227 = v149;
                for ( i = 0; ; ++i )
                {
                  v228 = i;
                  if ( i >= v148[1] )
                  {
                    break;
                  }
                  v151 = 40LL * v149;
                  v152 = *(_OWORD *)&v148[v151 + 20];
                  v261 = *(_OWORD *)&v148[v151 + 24];
                  v153 = *(_OWORD *)&v148[v151 + 28];
                  v154 = *(_OWORD *)&v148[v151 + 32];
                  v155 = *(_OWORD *)&v148[v151 + 36];
                  v156 = *(_OWORD *)&v148[v151 + 40];
                  v157 = *(_OWORD *)&v148[v151 + 44];
                  v158 = *(_OWORD *)&v148[v151 + 48];
                  v159 = *(_OWORD *)&v148[v151 + 52];
                  v160 = *(_OWORD *)&v148[v151 + 56];
                  v225 = (PULONG)v261;
                  if ( (ULong64FromUser == (_QWORD)v261 || !ULong64FromUser) && DWORD2(v261) )
                  {
                    LODWORD(Count) = Count + 1;
                    v231 = Count;
                    if ( (_DWORD)v219 )
                    {
                      v219 = (PVOID)(unsigned int)((_DWORD)v219 - 1);
                      v244 = (int)v219;
                      memset_0(&v249, 0, 0xA0uLL);
                      v249 = v225;
                      v250 = v152;
                      v251 = DWORD2(v261);
                      if ( !v209 )
                      {
                        v252 = v153;
                        v253 = v154;
                        v254 = v155;
                        v255 = v156;
                        v256 = v157;
                        v257 = v158;
                        v258 = v159;
                        v259 = v160;
                      }
                      if ( PreviousMode )
                      {
                        RtlCopyToUser(v216, &v249, 0xA0uLL);
                      }
                      else
                      {
                        RtlCopyVolatileMemory(v216, &v249, 0xA0uLL);
                      }
                      v216 = (char *)v216 + 160;
                      v247[1] = v216;
                      i = v228;
                      v148 = Handle[0];
                      ULong64FromUser = v226;
                    }
                    else
                    {
                      v144 = STATUS_INFO_LENGTH_MISMATCH;
                      v211 = -1073741820;
                    }
                  }
                  if ( !v149 )
                  {
                    v149 = v148[1];
                  }
                  v227 = --v149;
                }
                if ( PreviousMode )
                {
                  RtlWriteULongToUser((_DWORD *)(v6 + 8), Count);
                }
                else
                {
                  *(_DWORD *)(v6 + 8) = Count;
                }
                if ( ReturnLength )
                {
                  v161 = (_DWORD)v216 - v6;
                  if ( PreviousMode )
                  {
                    RtlWriteULongToUser(ReturnLength, v161);
                  }
                  else
                  {
                    *ReturnLength = v161;
                  }
                }
                v162 = Handle[0];
                if ( v206[0] )
                {
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)((char *)Handle[0] + 16));
                }
                ExDereferenceHandleDebugInfo(CycleTimeStamp, v162);
              }
              else
              {
                v144 = STATUS_INVALID_PARAMETER;
              }
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 61);
            }
            else
            {
              v144 = STATUS_PROCESS_IS_TERMINATING;
            }
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return v144;
          }
          return result;
        case ProcessIoPriority:
        case ProcessInPrivate|ProcessInstrumentationCallback:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v233[0] = 0;
          v99 = Object;
          v191 = (*((_DWORD *)Object + 125) & 0x38000000u) >> 27;
          if ( ProcessInformationClass != ProcessIoPriority )
          {
            v192 = *((_QWORD *)Object + 84);
            if ( v192 )
            {
              v193 = *(_DWORD *)(v192 + 1084);
              if ( v191 >= v193 )
              {
                v191 = v193;
              }
            }
          }
          v233[0] = v191;
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, v191);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, v233, 4uLL);
          }
          if ( !ReturnLength )
          {
            goto LABEL_533;
          }
          if ( PreviousMode )
          {
            goto LABEL_1011;
          }
          *ReturnLength = 4;
          goto LABEL_533;
        case ProcessExecuteFlags:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( v8 == (HANDLE)-1LL )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
          }
          else
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)v8,
                       0x400u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &Object,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            Process = Object;
          }
          ExecuteOptions = KeGetExecuteOptions((__int64)Process, (int *)&v209);
          if ( v8 != (HANDLE)-1LL )
          {
            ObfDereferenceObjectWithTag(v50, 'yQsP');
          }
          if ( ExecuteOptions >= 0 )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)v6, v209);
            }
            else
            {
              *(_DWORD *)v6 = v209;
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 4);
              }
              else
              {
                *ReturnLength = 4;
              }
            }
          }
          return ExecuteOptions;
        case ProcessCookie:
          ObjectNameInformation = 0LL;
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( v8 == (HANDLE)-1LL )
          {
            p_LockNV = &KeGetCurrentThread()->ApcState.Process->Header.LockNV;
            Handle[0] = p_LockNV;
            Object = p_LockNV;
          }
          else
          {
            v219 = 0LL;
            result = ObReferenceObjectByHandle(v8, 0x20u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v219, 0LL);
            p_LockNV = v219;
            Handle[0] = v219;
            Object = v219;
            if ( result < 0 )
            {
              return result;
            }
          }
          while ( 1 )
          {
            v95 = p_LockNV[174];
            if ( v95 )
            {
              break;
            }
            KeQuerySystemTimePrecise((PLARGE_INTEGER)&ObjectNameInformation);
            CurrentPrcb = KeGetCurrentPrcb();
            LowPart = KeQueryPerformanceCounter(0LL).LowPart;
            v98 = (unsigned int)ObjectNameInformation ^ HIDWORD(ObjectNameInformation) ^ LowPart ^ CurrentPrcb->InterruptCount ^ CurrentPrcb->InterruptTime ^ CurrentPrcb->KeSystemCalls ^ CurrentPrcb->MmPageFaultCount ^ __rdtsc() ^ ExGenRandom(1);
            p_LockNV = Handle[0];
            _InterlockedCompareExchange((volatile signed __int32 *)Handle[0] + 174, v98, 0);
            v8 = (HANDLE)v234.m128i_i64[0];
          }
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, v95);
          }
          else
          {
            *(_DWORD *)v6 = v95;
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 4);
            }
            else
            {
              *ReturnLength = 4;
            }
            p_LockNV = Handle[0];
          }
          if ( v8 != (HANDLE)-1LL )
          {
            ObfDereferenceObject(p_LockNV);
          }
          return Count;
        case ProcessImageInformation:
          if ( (_DWORD)v5 != 64 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v208 = result;
          if ( result < 0 )
          {
            return result;
          }
          v36 = (_EX_RUNDOWN_REF *)Object;
          if ( Object == CurrentThread->Process )
          {
            Count = *((_QWORD *)Object + 85);
            if ( !Count )
            {
              result = STATUS_PROCESS_IS_TERMINATING;
            }
            v208 = result;
            v37 = 0;
            FullProcessImageName = result;
          }
          else
          {
            v37 = 1;
            if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
            {
              Count = v36[85].Count;
              if ( Count )
              {
                PsReferenceSiloContext(v36[85].Ptr);
                FullProcessImageName = v208;
              }
              else
              {
                FullProcessImageName = STATUS_INVALID_PARAMETER;
              }
              ExReleaseRundownProtection_0(v36 + 61);
            }
            else
            {
              FullProcessImageName = STATUS_PROCESS_IS_TERMINATING;
            }
          }
          ObfDereferenceObjectWithTag(v36, 'yQsP');
          if ( FullProcessImageName >= 0 )
          {
            FullProcessImageName = MmGetSectionInformation(Count, 1, (__int64 *)v6);
            if ( v37 )
            {
              ObfDereferenceObject((PVOID)Count);
            }
            if ( FullProcessImageName >= 0 && ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 64);
              }
              else
              {
                *ReturnLength = 64;
              }
            }
          }
          return FullProcessImageName;
        case ProcessCycleTime:
          if ( (_DWORD)v5 != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v58 = result;
          if ( result >= 0 )
          {
            v59 = Object;
            v60 = PsQueryTotalCycleTimeProcess((PEPROCESS)Object, &CycleTimeStamp);
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser((_QWORD *)v6, v60);
            }
            else
            {
              *(_QWORD *)v6 = v60;
            }
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser((_QWORD *)(v6 + 8), CycleTimeStamp);
            }
            else
            {
              *(_QWORD *)(v6 + 8) = CycleTimeStamp;
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 16);
              }
              else
              {
                *ReturnLength = 16;
              }
            }
            ObfDereferenceObjectWithTag(v59, 'yQsP');
            return v58;
          }
          return result;
        case ProcessPagePriority:
        case ProcessWin32kSyscallFilterInformation|ProcessHandleTracing:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v99 = Object;
          if ( ProcessInformationClass == ProcessPagePriority )
          {
            v105 = (*((_DWORD *)Object + 124) >> 12) & 7;
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)v6, v105);
            }
            else
            {
              *(_DWORD *)v6 = v105;
            }
          }
          else
          {
            v106 = (*((_DWORD *)Object + 124) >> 12) & 7;
            v107 = *((_QWORD *)Object + 84);
            if ( v107 )
            {
              v108 = *(_DWORD *)(v107 + 1092);
              if ( v106 >= v108 )
              {
                v106 = v108;
              }
            }
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)v6, v106);
            }
            else
            {
              *(_DWORD *)v6 = v106;
            }
          }
          if ( !ReturnLength )
          {
            goto LABEL_533;
          }
          if ( PreviousMode )
          {
            goto LABEL_1011;
          }
          *ReturnLength = 4;
          goto LABEL_533;
        case ProcessImageFileNameWin32:
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v208 = result;
          if ( result < 0 )
          {
            return result;
          }
          v41 = (_EX_RUNDOWN_REF *)Object;
          v42 = (struct _FILE_OBJECT *)*((_QWORD *)Object + 102);
          v225 = (PULONG)v42;
          v216 = v42;
          if ( v42 )
          {
            if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
            {
              PsReferenceSiloContext(v42);
              ExReleaseRundownProtection_0(v41 + 61);
            }
            else
            {
              v208 = -1073741558;
              v42 = (struct _FILE_OBJECT *)v225;
            }
          }
          else
          {
            v208 = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)Object, (ULONG_PTR *)&v216);
            v42 = (struct _FILE_OBJECT *)v216;
          }
          ObfDereferenceObjectWithTag(v41, 'yQsP');
          result = v208;
          if ( v208 < 0 )
          {
            return result;
          }
          v43 = IoQueryFileDosDeviceName(v42, &ObjectNameInformation);
          ObfDereferenceObject(v42);
          if ( v43 >= 0 )
          {
            v44 = ObjectNameInformation;
            MaximumLength = ObjectNameInformation->Name.MaximumLength;
            v209 = MaximumLength + 16;
            if ( MaximumLength + 16 > (unsigned int)v5 )
            {
              v43 = STATUS_INFO_LENGTH_MISMATCH;
              v211 = -1073741820;
            }
            else
            {
              if ( (_WORD)MaximumLength )
              {
                Count = v6 + 16;
                Buffer = ObjectNameInformation->Name.Buffer;
                v47 = (volatile void *)(v6 + 16);
                if ( PreviousMode )
                {
                  RtlCopyToUser(v47, Buffer, MaximumLength);
                }
                else
                {
                  RtlCopyVolatileMemory(v47, Buffer, MaximumLength);
                }
              }
              v44->Name.Buffer = (wchar_t *)Count;
              v48 = *(_DWORD *)&v44->Name.Length;
              if ( PreviousMode )
              {
                RtlWriteULongToUser((_DWORD *)v6, v48);
                RtlWriteULong64ToUser((_QWORD *)(v6 + 8), Count);
              }
              else
              {
                *(_DWORD *)v6 = v48;
                *(_QWORD *)(v6 + 8) = Count;
              }
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, v209);
              }
              else
              {
                *ReturnLength = v209;
              }
            }
            ExFreePoolWithTag(v44, 0);
          }
          return v43;
        case ProcessImageFileMapping:
          CycleTimeStamp = 0LL;
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            v117 = RtlReadULong64FromUser(v6);
          }
          else
          {
            v117 = *(_QWORD *)v6;
          }
          v247[2] = v117;
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x400u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v43 = ObpReferenceObjectByHandleWithTag(
                  v117,
                  0x100020u,
                  (__int64)IoFileObjectType,
                  PreviousMode,
                  'yQsP',
                  &v216,
                  0LL,
                  0LL);
          if ( v43 < 0 )
          {
            goto LABEL_343;
          }
          v118 = Object;
          ProcessHandleInformation = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)Object, &CycleTimeStamp);
          ObfDereferenceObjectWithTag(v118, 'yQsP');
          v93 = v216;
          if ( ProcessHandleInformation < 0 )
          {
            goto LABEL_456;
          }
          v119 = *((_QWORD *)v216 + 5);
          v120 = (void *)CycleTimeStamp;
          v121 = *(_QWORD *)(CycleTimeStamp + 40);
          v122 = 0;
          if ( v119 != v121 )
          {
            v122 = STATUS_UNSUCCESSFUL;
          }
          ObfDereferenceObject(v216);
          ObfDereferenceObject(v120);
          if ( v119 == v121 && ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 0);
            }
            else
            {
              *ReturnLength = 0;
            }
          }
          return v122;
        case ProcessAffinityUpdateMode:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v123 = *((_DWORD *)Object + 124);
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          if ( (v123 & 0x80000) != 0 )
          {
            LODWORD(Count) = 1;
          }
          *(_DWORD *)Source = Count;
          if ( (v123 & 0x40000) != 0 )
          {
            LODWORD(Count) = Count | 2;
            *(_DWORD *)Source = Count;
          }
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, Count);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, Source, 4uLL);
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_950;
          }
          *ReturnLength = 4;
          return 0;
        case ProcessMemoryAllocationMode:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v124 = *((_DWORD *)Object + 125);
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          if ( (v124 & 0x200000) != 0 )
          {
            LODWORD(Count) = 1;
          }
          *(_DWORD *)Source = Count;
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, Count);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, Source, 4uLL);
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_950;
          }
          *ReturnLength = 4;
          return 0;
        case ProcessGroupInformation:
          if ( !ReturnLength || (v5 & 1) != 0 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v208 = 0;
          v283 = *KeQueryGroupMaskProcess(&v267, (__int64)Object);
          do
          {
            FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&v283);
            v111 = FirstSetRightGroupMask;
            v230[0] = FirstSetRightGroupMask;
            v112 = Count + 2;
            v208 = Count + 2;
            if ( (int)Count + 2 <= (unsigned int)v5 )
            {
              if ( PreviousMode )
              {
                RtlWriteUShortToUser((_WORD *)v6, FirstSetRightGroupMask);
              }
              else
              {
                *(_WORD *)v6 = FirstSetRightGroupMask;
              }
              v6 += 2LL;
              v247[3] = v6;
            }
            KeClearBitGroupMask((__int64)&v283, v111);
            LODWORD(Count) = Count + 2;
          }
          while ( !KeIsEmptyGroupMask((unsigned __int64 *)&v283) );
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ReturnLength, v112);
          }
          else
          {
            *ReturnLength = v112;
          }
          v43 = (unsigned int)v5 < v112 ? 0xC0000023 : 0;
          v211 = v43;
LABEL_343:
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          return v43;
        case ProcessOwnerInformation:
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v74 = *((_QWORD *)Object + 91);
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser((_QWORD *)v6, v74);
          }
          else
          {
            *(_QWORD *)v6 = v74;
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
LABEL_447:
            RtlWriteULongToUser(ReturnLength, 8);
          }
          else
          {
            *ReturnLength = 8;
          }
          return 0;
        case ProcessWindowInformation:
          v223 = 0;
          *(_OWORD *)Handle = 0LL;
          CycleTimeStamp = 0LL;
          v246 = 0LL;
          if ( PreviousMode != 1 )
          {
            return STATUS_UNSUCCESSFUL;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     1,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v75 = result;
          if ( result >= 0 )
          {
            v76 = (_KPROCESS *)Object;
            v219 = (char *)Object + 488;
            if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
            {
              KiStackAttachProcess(v76, 0, (__int64)v285);
              v77 = 0LL;
              ReadyTime = (__int64 *)v76[1].ReadyTime;
              if ( ReadyTime )
              {
                v77 = *ReadyTime;
              }
              if ( v77 )
              {
                v79 = (unsigned int *)(unsigned int)RtlReadULongFromUser((unsigned int *)(v77 + 16));
                v223 = RtlReadULongFromUser(v79 + 26);
                v80 = RtlReadULong64FromUser((__int64)(v79 + 28));
                LOWORD(v79) = v80;
                ObjectNameInformation = (POBJECT_NAME_INFORMATION)v80;
                v234.m128i_i64[0] = v80;
                v222 = HIDWORD(v80);
                v246 = v80;
                LODWORD(Handle[0]) = v80;
                Handle[1] = (HANDLE)HIDWORD(v80);
              }
              else
              {
                v79 = (unsigned int *)RtlReadULong64FromUser((__int64)&v76[1].ProcessListEntry.Blink[2]);
                v223 = RtlReadULongFromUser(v79 + 41);
                v234 = 0LL;
                v234.m128i_i32[0] = RtlReadULongFromUser(v79 + 44);
                v234.m128i_i64[1] = RtlReadULong64FromUser((__int64)(v79 + 46));
                *(__m128i *)Handle = v234;
                v222 = _mm_srli_si128(v234, 8).m128i_u64[0];
                LODWORD(v79) = _mm_cvtsi128_si32(v234);
                ObjectNameInformation = (POBJECT_NAME_INFORMATION)(unsigned int)v79;
              }
              KiUnstackDetachProcess((__int64)v285, 0);
              if ( v75 >= 0 )
              {
                v165 = (unsigned __int16)v79 + 6;
                v217 = v165;
                if ( ReturnLength )
                {
                  RtlWriteULongToUser(ReturnLength, v165);
                  v165 = v217;
                }
                if ( (unsigned int)v5 >= v165 )
                {
                  RtlWriteULongToUser((_DWORD *)v6, v223);
                  RtlWriteUShortToUser((_WORD *)(v6 + 4), (__int16)v79);
                }
                else
                {
                  v75 = STATUS_INFO_LENGTH_MISMATCH;
                  v211 = -1073741820;
                  LOWORD(v79) = (_WORD)ObjectNameInformation;
                }
                if ( v75 >= 0 && (_WORD)v79 )
                {
                  v75 = MiCopyVirtualMemory(
                          (__int64)v76,
                          v222,
                          (__int64)KeGetCurrentThread()->ApcState.Process,
                          v6 + 6,
                          (unsigned __int16)v79,
                          1,
                          (__int64 *)&CycleTimeStamp,
                          0);
                }
              }
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v219);
              ObfDereferenceObjectWithTag(v76, 'yQsP');
              return v75;
            }
            else
            {
              ObfDereferenceObjectWithTag(v76, 'yQsP');
              return STATUS_PROCESS_IS_TERMINATING;
            }
          }
          return result;
        case ProcessHandleInformation:
          if ( (unsigned int)v5 < 0x10 )
          {
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 16);
              }
              else
              {
                *ReturnLength = 16;
              }
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          CycleTimeStamp = 0LL;
          result = ObReferenceObjectByHandle(
                     v8,
                     0x400u,
                     (POBJECT_TYPE)PsProcessType,
                     PreviousMode,
                     (PVOID *)&CycleTimeStamp,
                     0LL);
          if ( result >= 0 )
          {
            v89 = CurrentThread;
            --CurrentThread->KernelApcDisable;
            v90 = (_EX_RUNDOWN_REF *)CycleTimeStamp;
            v91 = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)CycleTimeStamp);
            if ( v91 )
            {
              ProcessHandleInformation = ExQueryProcessHandleInformation(
                                           v91,
                                           (_QWORD *)v6,
                                           v5,
                                           (int *)ReturnLength,
                                           PreviousMode);
              ExReleaseRundownProtection_0(v90 + 61);
            }
            else
            {
              ProcessHandleInformation = STATUS_PROCESS_IS_TERMINATING;
            }
            KiLeaveCriticalRegionUnsafe((__int64)v89);
            v93 = v90;
LABEL_456:
            ObfDereferenceObject(v93);
            return ProcessHandleInformation;
          }
          return result;
        case ProcessMitigationPolicy:
          v206[0] = 0;
          LOBYTE(v208) = 0;
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          Destination = 0LL;
          if ( PreviousMode )
          {
            LODWORD(Destination) = RtlReadULongFromUser((unsigned int *)v6);
            v38 = 4LL;
          }
          else
          {
            v38 = 4LL;
            RtlCopyVolatileMemory(&Destination, (const volatile void *)v6, 4uLL);
          }
          if ( v8 == (HANDLE)-1LL )
          {
            v39 = KeGetCurrentThread()->ApcState.Process;
            Object = v39;
          }
          else
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)v8,
                       0x1000u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &Object,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v39 = Object;
          }
          if ( (_DWORD)Destination != 4 )
          {
            if ( (_DWORD)Destination == 1 )
            {
              Destination = 1LL;
              v57 = (*((_BYTE *)v39 + 1872) & 0x40) == 0;
              HIDWORD(Destination) = v57;
              if ( (*((_DWORD *)v39 + 468) & 0x10) != 0 )
              {
                v57 |= 2u;
                HIDWORD(Destination) = v57;
              }
              if ( (*((_DWORD *)v39 + 468) & 0x20) != 0 )
              {
                v57 |= 4u;
                HIDWORD(Destination) = v57;
              }
              if ( (*((_DWORD *)v39 + 468) & 8) != 0 )
              {
                HIDWORD(Destination) = v57 | 8;
              }
            }
            else
            {
              if ( (_DWORD)Destination != 3 )
              {
                switch ( (int)Destination )
                {
                  case 2:
                    HIDWORD(Destination) = 0;
                    if ( (*((_DWORD *)v39 + 468) & 0x100) != 0 )
                    {
                      v65 = 1;
                    }
                    else
                    {
                      v65 = 0;
                      if ( (*((_DWORD *)v39 + 468) & 0x800) != 0 )
                      {
                        v65 = 8;
                      }
                    }
                    HIDWORD(Destination) = v65;
                    if ( (*((_DWORD *)v39 + 468) & 0x200) != 0 )
                    {
                      v65 |= 2u;
                      HIDWORD(Destination) = v65;
                    }
                    if ( (*((_DWORD *)v39 + 468) & 0x400) == 0 )
                    {
                      goto LABEL_212;
                    }
                    v54 = v65 | 4;
                    goto LABEL_211;
                  case 6:
                    HIDWORD(Destination) = 0;
                    if ( (*((_DWORD *)v39 + 468) & 0x80u) != 0 )
                    {
                      goto LABEL_325;
                    }
                    goto LABEL_212;
                  case 7:
                    HIDWORD(Destination) = 0;
                    v66 = (*((_BYTE *)v39 + 1872) & 1) != 0;
                    HIDWORD(Destination) = v66;
                    if ( (*((_DWORD *)v39 + 468) & 2) != 0 )
                    {
                      v66 |= 2u;
                      HIDWORD(Destination) = v66;
                    }
                    if ( (*((_DWORD *)v39 + 468) & 4) != 0 )
                    {
                      HIDWORD(Destination) = v66 | 4;
                    }
                    goto LABEL_212;
                  case 8:
                    PsQueryProcessSignatureMitigationPolicy((__int64)v39, (_DWORD *)&Destination + 1);
                    goto LABEL_212;
                  case 9:
                    HIDWORD(Destination) = 0;
                    v40 = *((_DWORD *)v39 + 468);
                    if ( (v40 & 0x10000) != 0 )
                    {
                      HIDWORD(Destination) = 1;
                    }
                    else if ( (v40 & 0x20000) != 0 )
                    {
                      HIDWORD(Destination) = 2;
                    }
                    goto LABEL_212;
                  case 10:
                    HIDWORD(Destination) = 0;
                    v69 = *((_DWORD *)v39 + 468);
                    if ( (v69 & 0x80000) != 0 )
                    {
                      v70 = 1;
                    }
                    else
                    {
                      v109 = (v69 & 0x100000) != 0;
                      v70 = 0;
                      if ( v109 )
                      {
                        v70 = 8;
                      }
                    }
                    HIDWORD(Destination) = v70;
                    v71 = *((_DWORD *)v39 + 468);
                    if ( (v71 & 0x200000) != 0 )
                    {
                      v70 |= 2u;
                    }
                    else
                    {
                      if ( (v71 & 0x400000) == 0 )
                      {
                        goto LABEL_330;
                      }
                      v70 |= 0x10u;
                    }
                    HIDWORD(Destination) = v70;
LABEL_330:
                    if ( (*((_DWORD *)v39 + 468) & 0x40000) == 0 )
                    {
                      goto LABEL_212;
                    }
                    v54 = v70 | 4;
                    break;
                  case 11:
                    HIDWORD(Destination) = 0;
                    v54 = PsGetWin32KFilterSet() & 0xF;
                    goto LABEL_211;
                  case 12:
                    HIDWORD(Destination) = 0;
                    v68 = (*((_BYTE *)v39 + 1876) & 1) != 0;
                    HIDWORD(Destination) = v68;
                    if ( (*((_DWORD *)v39 + 469) & 4) != 0 )
                    {
                      v68 |= 4u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x400) != 0 )
                    {
                      v68 |= 0x10u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x10) != 0 )
                    {
                      v68 |= 0x40u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x40) != 0 )
                    {
                      v68 |= 0x100u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x100) != 0 )
                    {
                      v68 |= 0x400u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 2) != 0 )
                    {
                      v68 |= 2u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 8) != 0 )
                    {
                      v68 |= 8u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x800) != 0 )
                    {
                      v68 |= 0x20u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x20) != 0 )
                    {
                      v68 |= 0x80u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x80u) != 0 )
                    {
                      v68 |= 0x200u;
                      HIDWORD(Destination) = v68;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x200) != 0 )
                    {
                      HIDWORD(Destination) = v68 | 0x800;
                    }
                    goto LABEL_212;
                  case 13:
                    NoChildProcessRestrictedPolicy = PspGetNoChildProcessRestrictedPolicy((__int64)v39);
                    v82 = 0;
                    HIDWORD(Destination) = 0;
                    v83 = NoChildProcessRestrictedPolicy - 1;
                    if ( !v83 )
                    {
                      goto LABEL_976;
                    }
                    v84 = v83 - 1;
                    if ( v84 )
                    {
LABEL_402:
                      if ( v84 == 1 )
                      {
                        HIDWORD(Destination) = 2;
                      }
                    }
                    else
                    {
                      v82 = 4;
LABEL_976:
                      HIDWORD(Destination) = v82 | 1;
                    }
                    goto LABEL_212;
                  case 14:
                    HIDWORD(Destination) = 0;
                    v188 = (*((_DWORD *)v39 + 468) & 0x40000000) != 0;
                    HIDWORD(Destination) = v188;
                    if ( *((int *)v39 + 468) < 0 )
                    {
                      v188 |= 2u;
                      HIDWORD(Destination) = v188;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x1000) != 0 )
                    {
                      v188 |= 4u;
                      HIDWORD(Destination) = v188;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x2000) != 0 )
                    {
                      v188 |= 8u;
                      HIDWORD(Destination) = v188;
                    }
                    if ( (*((_DWORD *)v39 + 502) & 1) != 0 )
                    {
                      HIDWORD(Destination) = v188 | 0x10;
                    }
                    goto LABEL_212;
                  case 15:
                    HIDWORD(Destination) = 0;
                    v189 = (*((_DWORD *)v39 + 469) & 0x4000) != 0;
                    HIDWORD(Destination) = v189;
                    if ( (*((_DWORD *)v39 + 469) & 0x8000) != 0 )
                    {
                      v189 |= 2u;
                      HIDWORD(Destination) = v189;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x20000) != 0 )
                    {
                      v189 |= 4u;
                      HIDWORD(Destination) = v189;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x40000) != 0 )
                    {
                      v189 |= 8u;
                      HIDWORD(Destination) = v189;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x100000) != 0 )
                    {
                      v189 |= 0x10u;
                      HIDWORD(Destination) = v189;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x200000) != 0 )
                    {
                      v189 |= 0x20u;
                      HIDWORD(Destination) = v189;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x400000) != 0 )
                    {
                      v189 |= 0x40u;
                      HIDWORD(Destination) = v189;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x800000) != 0 )
                    {
                      v189 |= 0x80u;
                      HIDWORD(Destination) = v189;
                    }
                    if ( (*((_DWORD *)v39 + 469) & 0x40000000) != 0 )
                    {
                      v189 |= 0x100u;
                      HIDWORD(Destination) = v189;
                    }
                    if ( *((int *)v39 + 469) < 0 )
                    {
                      HIDWORD(Destination) = v189 | 0x200;
                    }
                    goto LABEL_212;
                  case 16:
                    RedirectionTrustPolicy = PspGetRedirectionTrustPolicy((__int64)v39);
                    HIDWORD(Destination) = 0;
                    v84 = RedirectionTrustPolicy - 1;
                    if ( v84 )
                    {
                      goto LABEL_402;
                    }
LABEL_325:
                    HIDWORD(Destination) = 1;
                    goto LABEL_212;
                  default:
                    v38 = 0LL;
                    LODWORD(Count) = -1073741637;
                    goto LABEL_212;
                }
                goto LABEL_211;
              }
              v62 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v39);
              if ( !v62 )
              {
                LODWORD(Count) = -1073741558;
                goto LABEL_213;
              }
              ExQueryHandleExceptionsPermanency(v62, v206, (bool *)&v208);
              HIDWORD(Destination) = v206[0] != 0;
              if ( (_BYTE)v208 )
              {
                HIDWORD(Destination) = (v206[0] != 0) | 2;
              }
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v39 + 61);
            }
            goto LABEL_212;
          }
          Destination = 4LL;
          if ( (*((_DWORD *)v39 + 468) & 0x1000) != 0 )
          {
            v52 = 1;
          }
          else
          {
            v52 = 0;
            if ( (*((_DWORD *)v39 + 468) & 0x2000) != 0 )
            {
              v52 = 2;
            }
          }
          HIDWORD(Destination) = v52;
          v53 = *((_DWORD *)v39 + 502);
          if ( (v53 & 2) != 0 )
          {
            v54 = v52 | 4;
          }
          else
          {
            if ( (v53 & 4) == 0 )
            {
LABEL_212:
              if ( (int)Count >= 0 )
              {
                v61 = (volatile void *)(v6 + 4);
                if ( PreviousMode )
                {
                  RtlCopyToUser(v61, (char *)&Destination + 4, v38);
                }
                else
                {
                  RtlCopyVolatileMemory(v61, (char *)&Destination + 4, v38);
                }
              }
LABEL_213:
              if ( v8 == (HANDLE)-1LL )
              {
                return Count;
              }
              ObfDereferenceObjectWithTag(v39, 'yQsP');
              return Count;
            }
            v54 = v52 | 8;
          }
LABEL_211:
          HIDWORD(Destination) = v54;
          goto LABEL_212;
        case ProcessHandleCheckingMode:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x400u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v103 = result;
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          v176 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
          if ( !v176 )
          {
            goto LABEL_984;
          }
          if ( (*(_BYTE *)(v176 + 44) & 2) != 0 )
          {
            if ( PreviousMode )
            {
              goto LABEL_502;
            }
            *(_DWORD *)v6 = 1;
          }
          else
          {
            if ( PreviousMode )
            {
              goto LABEL_505;
            }
            *(_DWORD *)v6 = 0;
          }
          goto LABEL_507;
        case ProcessKeepAliveCount:
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x400u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          v177 = *((_DWORD *)Object + 459) & 0x7FFFFFFF;
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, v177);
          }
          else
          {
            *(_DWORD *)v6 = v177;
          }
          v178 = HIDWORD(v26[233].Ptr) & 0x7FFFFFFF;
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)(v6 + 4), v178);
          }
          else
          {
            *(_DWORD *)(v6 + 4) = v178;
          }
          goto LABEL_89;
        case ProcessHandleTable:
          CycleTimeStamp = 0LL;
          ObjectNameInformation = 0LL;
          v243 = 0LL;
          if ( (unsigned int)v5 < 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ExLockUserBuffer(
                     v6,
                     v5,
                     KeGetCurrentThread()->PreviousMode,
                     1,
                     &CycleTimeStamp,
                     (struct _MDL **)&ObjectNameInformation);
          if ( result >= 0 )
          {
            v125 = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x440u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
            if ( v125 < 0 )
            {
              ExUnlockUserBuffer((struct _MDL *)ObjectNameInformation);
              return v125;
            }
            else
            {
              v243 = 0LL;
              v126 = (_EX_RUNDOWN_REF *)Object;
              v127 = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
              if ( v127 )
              {
                *(_QWORD *)&v243 = CycleTimeStamp;
                *((_QWORD *)&v243 + 1) = (unsigned int)v5 >> 2;
                ExEnumHandleTable(v127, (__int64)PspHandleTableWalker, (__int64)&v243, 0LL);
                ExReleaseRundownProtection_0(v126 + 61);
              }
              else
              {
                LODWORD(Count) = -1073741558;
              }
              ObfDereferenceObjectWithTag(v126, 'yQsP');
              if ( ReturnLength )
              {
                v143 = 4 * HIDWORD(v243);
                if ( PreviousMode )
                {
                  RtlWriteULongToUser(ReturnLength, v143);
                }
                else
                {
                  *ReturnLength = v143;
                }
              }
              ExUnlockUserBuffer((struct _MDL *)ObjectNameInformation);
              return Count;
            }
          }
          return result;
        case ProcessCheckStackExtentsMode:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x400u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          v102 = (*((_DWORD *)Object + 34) >> 5) & 1;
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, v102);
          }
          else
          {
            *(_DWORD *)v6 = v102;
          }
          goto LABEL_89;
        case ProcessCommandLineInformation:
          FullProcessImageName = ObpReferenceObjectByHandleWithTag(
                                   (ULONG_PTR)v8,
                                   0x1000u,
                                   (__int64)PsProcessType,
                                   PreviousMode,
                                   'yQsP',
                                   &Object,
                                   0LL,
                                   0LL);
          if ( FullProcessImageName < 0 )
          {
            return FullProcessImageName;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          ProcessCommandLine = PsQueryProcessCommandLine((PRKPROCESS)Object, v6, v5, PreviousMode, ReturnLength);
          goto LABEL_298;
        case ProcessProtectionInformation:
          v229[0] = 0;
          v43 = ObpReferenceObjectByHandleWithTag(
                  (ULONG_PTR)v8,
                  0x1000u,
                  (__int64)PsProcessType,
                  PreviousMode,
                  'yQsP',
                  &Object,
                  0LL,
                  0LL);
          if ( v43 < 0 )
          {
            return v43;
          }
          v64 = Object;
          if ( (_DWORD)v5 )
          {
            v73 = *((_BYTE *)Object + 1530);
            v229[0] = v73;
            if ( PreviousMode )
            {
              RtlWriteUCharToUser((_BYTE *)v6, v73);
            }
            else
            {
              RtlCopyVolatileMemory((volatile void *)v6, v229, 1uLL);
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 1);
              }
              else
              {
                *ReturnLength = 1;
              }
            }
            v43 = 0;
          }
          else
          {
            v43 = STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !v64 )
          {
            return v43;
          }
          ObfDereferenceObjectWithTag(v64, 'yQsP');
          return v43;
        case ProcessTelemetryIdInformation:
          FullProcessImageName = ObpReferenceObjectByHandleWithTag(
                                   (ULONG_PTR)v8,
                                   0x1000u,
                                   (__int64)PsProcessType,
                                   PreviousMode,
                                   'yQsP',
                                   &Object,
                                   0LL,
                                   0LL);
          if ( FullProcessImageName < 0 )
          {
            return FullProcessImageName;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          ProcessCommandLine = EtwQueryProcessTelemetryInfo(
                                 (__int64)Object,
                                 (_DWORD *)v6,
                                 (unsigned int)v5,
                                 PreviousMode,
                                 ReturnLength);
LABEL_298:
          FullProcessImageName = ProcessCommandLine;
          if ( !v26 )
          {
            return FullProcessImageName;
          }
          goto LABEL_89;
        case ProcessCommitReleaseInformation:
          v279 = 0LL;
          *(_OWORD *)v280 = 0LL;
          v209 = 0;
          if ( (_DWORD)v5 == 32 )
          {
            if ( PreviousMode )
            {
              RtlCopyFromUser(&v279, (volatile void *)v6, 0x20uLL);
            }
            else
            {
              RtlCopyVolatileMemory(&v279, (const volatile void *)v6, 0x20uLL);
            }
            if ( (_DWORD)v279 == 3 )
            {
              if ( DWORD1(v279) >> 3 || *((_QWORD *)&v279 + 1) )
              {
                v43 = STATUS_INVALID_PARAMETER;
              }
              else
              {
                v43 = ObpReferenceObjectByHandleWithTag(
                        (ULONG_PTR)v8,
                        0x1000u,
                        (__int64)PsProcessType,
                        PreviousMode,
                        'yQsP',
                        &Object,
                        0LL,
                        0LL);
                if ( v43 >= 0 )
                {
                  MmQueryCommitReleaseState((__int64)Object, &v209, (__int64 *)&v279 + 1, v280, &v280[1]);
                  DWORD1(v279) = v209 & 1 | DWORD1(v279) & 0xFFFFFFFE;
                  *((_QWORD *)&v279 + 1) <<= 12;
                  v280[0] <<= 12;
                  v280[1] <<= 12;
                  if ( PreviousMode )
                  {
                    RtlCopyToUser((volatile void *)v6, &v279, 0x20uLL);
                  }
                  else
                  {
                    RtlCopyVolatileMemory((volatile void *)v6, &v279, 0x20uLL);
                  }
                  v43 = 0;
                }
              }
            }
            else
            {
              v43 = STATUS_REVISION_MISMATCH;
            }
          }
          else
          {
            v43 = STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( Object )
          {
            goto LABEL_343;
          }
          return v43;
        case ProcessReserved1Information:
        case ProcessReserved2Information:
          if ( (v5 & 7) != 0 || (unsigned int)v5 > 0x100 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v217 = result;
          if ( result >= 0 )
          {
            LOBYTE(Count) = ProcessInformationClass == ProcessReserved2Information;
            v195 = Object;
            v196 = 8 * KeQueryCpuSetsProcess((__int64)Object, (__int64)v296, 0x20u, Count);
            ObfDereferenceObjectWithTag(v195, 'yQsP');
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, v196);
              }
              else
              {
                *ReturnLength = v196;
              }
            }
            if ( v196 >= (unsigned int)v5 )
            {
              v196 = v5;
            }
            if ( PreviousMode )
            {
              RtlCopyToUser((volatile void *)v6, v296, v196);
            }
            else
            {
              RtlCopyVolatileMemory((volatile void *)v6, v296, v196);
            }
            return v217;
          }
          return result;
        case ProcessSubsystemProcess|ProcessQuotaLimits:
          if ( (_DWORD)v5 != 40 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v85 = Object;
          if ( *((_QWORD *)Object + 84) )
          {
            KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v285);
            ZwQueryInformationJobObject(0LL, 0x1Cu, &JobObjectInformation, 0x28u, 0LL);
            ZwQueryInformationJobObject(0LL, 9u, v290, 0x98u, 0LL);
            KiUnstackDetachProcess((__int64)v285, 0);
            *(_OWORD *)&Source[8] = JobObjectInformation;
            *(_QWORD *)Source = v287;
            v86 = v270;
            if ( (v291 & 0x200000) != 0 )
            {
              v86 = v293;
            }
            v270 = v86;
            v87 = v269;
            if ( (v291 & 0x200) != 0 )
            {
              v87 = v292;
            }
            v269 = v87;
            if ( PreviousMode )
            {
              RtlCopyToUser((volatile void *)v6, Source, 0x28uLL);
            }
            else
            {
              RtlCopyVolatileMemory((volatile void *)v6, Source, 0x28uLL);
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 40);
              }
              else
              {
                *ReturnLength = 40;
              }
            }
          }
          else
          {
            LODWORD(Count) = -1073741394;
          }
          goto LABEL_437;
        case ProcessInPrivate:
          if ( (_DWORD)v5 != 1 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          if ( *((int *)Object + 124) >= 0 )
          {
            if ( PreviousMode )
            {
              goto LABEL_411;
            }
            *(_BYTE *)v6 = 0;
          }
          else
          {
            if ( PreviousMode )
            {
              goto LABEL_408;
            }
            *(_BYTE *)v6 = 1;
          }
          goto LABEL_89;
        case ProcessRaiseUMExceptionOnInvalidHandleClose:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          v103 = result;
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          v104 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
          if ( v104 )
          {
            if ( (*(_BYTE *)(v104 + 44) & 0x10) != 0 )
            {
              if ( PreviousMode )
              {
LABEL_502:
                RtlWriteULongToUser((_DWORD *)v6, 1);
              }
              else
              {
                *(_DWORD *)v6 = 1;
              }
            }
            else if ( PreviousMode )
            {
LABEL_505:
              RtlWriteULongToUser((_DWORD *)v6, 0);
            }
            else
            {
              *(_DWORD *)v6 = 0;
            }
LABEL_507:
            ExReleaseRundownProtection_0(v26 + 61);
            ObfDereferenceObjectWithTag(v26, 'yQsP');
            return v103;
          }
          else
          {
LABEL_984:
            FullProcessImageName = STATUS_PROCESS_IS_TERMINATING;
LABEL_89:
            ObfDereferenceObjectWithTag(v26, 'yQsP');
            return FullProcessImageName;
          }
        case ProcessTelemetryIdInformation|ProcessExceptionPort:
          return PsIumGetOnDemandDebugChallenge((ULONG_PTR)v8, (volatile void *)v6, v5, ReturnLength);
        case ProcessCommitReleaseInformation|ProcessExceptionPort:
          v213 = 0;
          v214 = 0;
          if ( (_DWORD)v5 != 3 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( v8 == (HANDLE)-1LL )
          {
            v85 = KeGetCurrentThread()->ApcState.Process;
            Object = v85;
          }
          else
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)v8,
                       0x400u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &Object,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v85 = Object;
          }
          v197 = PspGetNoChildProcessRestrictedPolicy((__int64)v85);
          v213 = 0;
          v214 = 0;
          v198 = v197 - 1;
          if ( !v198 )
          {
            goto LABEL_1066;
          }
          v199 = v198 - 1;
          if ( v199 )
          {
            v214 = v199 == 1;
          }
          else
          {
            HIBYTE(v213) = 1;
LABEL_1066:
            LOBYTE(v213) = 1;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser((volatile void *)v6, &v213, 3uLL);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, &v213, 3uLL);
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 3);
            }
            else
            {
              *ReturnLength = 3;
            }
          }
          if ( v8 != (HANDLE)-1LL )
          {
LABEL_437:
            ObfDereferenceObjectWithTag(v85, 'yQsP');
            return Count;
          }
          return Count;
        case ProcessReserved1Information|ProcessExceptionPort:
          if ( (_DWORD)v5 != 1 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          if ( (*((_DWORD *)Object + 383) & 0x200) != 0 )
          {
            if ( PreviousMode )
            {
LABEL_408:
              RtlWriteUCharToUser((_BYTE *)v6, 1);
            }
            else
            {
              *(_BYTE *)v6 = 1;
            }
          }
          else if ( PreviousMode )
          {
LABEL_411:
            RtlWriteUCharToUser((_BYTE *)v6, 0);
          }
          else
          {
            *(_BYTE *)v6 = 0;
          }
          goto LABEL_89;
        case ProcessSubsystemInformation:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v99 = Object;
          if ( *((_QWORD *)Object + 200) )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)v6, qword_140F0B210);
            }
            else
            {
              *(_DWORD *)v6 = qword_140F0B210;
            }
          }
          else if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, 0);
          }
          else
          {
            *(_DWORD *)v6 = 0;
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
LABEL_1011:
              RtlWriteULongToUser(ReturnLength, 4);
            }
            else
            {
              *ReturnLength = 4;
            }
          }
          goto LABEL_533;
        case ProcessSubsystemProcess|ProcessExceptionPort:
          memset_0(v295, 0, 0x1B8uLL);
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          PsQueryProcessEnergyValues(Object, v295);
          v101 = 432LL;
          if ( (unsigned int)v5 <= 0x1B0 )
          {
            v101 = (unsigned int)v5;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser((volatile void *)v6, v295, v101);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, v295, v101);
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 432);
            }
            else
            {
              *ReturnLength = 432;
            }
          }
          goto LABEL_89;
        case ProcessSubsystemProcess|ProcessAccessToken:
          v281 = 0LL;
          v282 = 0;
          if ( (_DWORD)v5 != 12 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          LODWORD(v281) = 1;
          v136 = KeGetCurrentThread();
          --v136->KernelApcDisable;
          v137 = Object;
          v138 = (unsigned __int64 *)((char *)Object + 2080);
          v139 = (AutoBoost *)KeAbPreAcquire((__int64)Object + 2080, 0LL, 0LL, v56);
          v141 = v139;
          v142 = 17LL;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v138, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v138, 0, v139, (struct _KLOCK_ENTRIES *)v138);
            v142 = 17LL;
          }
          if ( v141 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v141, v140);
            }
            else
            {
              *((_BYTE *)v141 + 10) = 1;
            }
          }
          HIDWORD(v281) = *((_DWORD *)v137 + 523);
          v282 = *((_DWORD *)v137 + 524);
          if ( v142 != _InterlockedCompareExchange64((volatile signed __int64 *)v138, 0LL, v142) )
          {
            ExfReleasePushLockShared(v138);
          }
          KeAbPostRelease((ULONG_PTR)v138);
          KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
          if ( PreviousMode )
          {
            RtlCopyToUser((volatile void *)v6, &v281, 0xCuLL);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, &v281, 0xCuLL);
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 12);
            }
            else
            {
              *ReturnLength = 12;
            }
          }
          v211 = 0;
          goto LABEL_876;
        case ProcessWin32kSyscallFilterInformation:
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( v8 == (HANDLE)-1LL )
          {
            v39 = KeGetCurrentThread()->ApcState.Process;
            Object = v39;
          }
          else
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)v8,
                       0x400u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &Object,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v39 = Object;
          }
          v200 = *((_DWORD *)v39 + 468);
          v201 = (v200 & 0x4000) != 0;
          v232 = v201;
          if ( (v200 & 0x8000) != 0 )
          {
            v201 |= 2u;
            v232 = v201;
          }
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, v201);
          }
          else
          {
            *(_DWORD *)v6 = v201;
          }
          v202 = *((_DWORD *)v39 + 442);
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)(v6 + 4), v202);
          }
          else
          {
            *(_DWORD *)(v6 + 4) = v202;
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 8);
            }
            else
            {
              *ReturnLength = 8;
            }
          }
          goto LABEL_213;
        case ProcessCommitReleaseInformation|ProcessUserModeIOPL:
          if ( PreviousMode )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( (_DWORD)v5 != 48 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     0,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          FullProcessImageName = PspAllocateAndQueryProcessNotificationChannel(
                                   (__int64)CurrentThread,
                                   (__int64)Object,
                                   v6);
          if ( FullProcessImageName < 0 || !ReturnLength )
          {
            goto LABEL_89;
          }
          *ReturnLength = 48;
          ObfDereferenceObjectWithTag(v26, 'yQsP');
          return FullProcessImageName;
        case ProcessEnergyTrackingState:
          memset_0(v294, 0, sizeof(v294));
          if ( (unsigned int)v5 < 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v137 = Object;
          PoQueryProcessEnergyTrackingState((__int64)Object, v294);
          if ( (unsigned int)v5 >= 0x90 )
          {
            LODWORD(v5) = 144;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser((volatile void *)v6, v294, (unsigned int)v5);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, v294, (unsigned int)v5);
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, v5);
            }
            else
            {
              *ReturnLength = v5;
            }
          }
          v211 = 0;
          goto LABEL_876;
        case ProcessSubsystemProcess|ProcessUserModeIOPL:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x418u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v163 = Object;
          if ( *((_QWORD *)Object + 46) )
          {
            ProcessTelemetryCoverage = VslLiveDumpCaptureProcess((__int64)Object);
LABEL_823:
            v167 = ProcessTelemetryCoverage;
            ObfDereferenceObjectWithTag(v163, 'yQsP');
            return v167;
          }
          else
          {
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return STATUS_ACCESS_DENIED;
          }
        case ProcessSubsystemProcess|ProcessEnableAlignmentFaultFixup:
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v163 = Object;
          ProcessTelemetryCoverage = EtwQueryProcessTelemetryCoverage(
                                       (_KPROCESS *)Object,
                                       (char *)v6,
                                       v5,
                                       ReturnLength,
                                       PreviousMode);
          goto LABEL_823;
        case ProcessEnergyTrackingState|ProcessBasePriority:
        case ProcessTelemetryIdInformation|ProcessHandleTracing:
          if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) && !(_DWORD)v5
            || (unsigned int)v5 < 4 && ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing) )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v99 = Object;
          v100 = ((*((_DWORD *)Object + 124) & 0x2000000) != 0 ? 2 : 0) | ((*((_DWORD *)Object + 124) & 0x1000000) != 0);
          if ( ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing) )
          {
            v166 = ((*((_DWORD *)Object + 383) & 0x80000) != 0 ? 4 : 0) | ((*((_DWORD *)Object + 383) & 0x100000) != 0
                                                                         ? 8
                                                                         : 0) | ((*((_DWORD *)Object + 383) & 0x20000000) != 0
                                                                               ? 0x10
                                                                               : 0) | ((*((_DWORD *)Object + 383) & 0x10000000) != 0
                                                                                     ? 0x20
                                                                                     : 0) | v100;
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)v6, v166);
            }
            else
            {
              *(_DWORD *)v6 = v166;
            }
          }
          else if ( PreviousMode )
          {
            RtlWriteUCharToUser((_BYTE *)v6, v100);
          }
          else
          {
            *(_BYTE *)v6 = v100;
          }
LABEL_533:
          ObfDereferenceObjectWithTag(v99, 'yQsP');
          return FullProcessImageName;
        case ProcessTelemetryIdInformation|ProcessSessionInformation:
          v234 = 0LL;
          v235 = 0LL;
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v115 = CurrentThread;
          v85 = Object;
          PspLockProcessShared((__int64)Object, (__int64)CurrentThread);
          if ( (unsigned __int64)((*((_QWORD *)v85 + 212) >> 61) - 3LL) <= 1
            && (v270 = *((_QWORD *)v85 + 212) & 0x1FFFFFFFFFFFFFFFLL,
                *(_QWORD *)&Source[16] = *((_QWORD *)v85 + 211),
                v269 = *(_QWORD *)&Source[16] - *((_QWORD *)v85 + 208),
                *((_QWORD *)v85 + 212) >> 61 == 3) )
          {
            v116 = v272 | 0x200;
            LODWORD(v272) = v272 | 0x200;
          }
          else
          {
            v116 = v272;
          }
          LODWORD(v272) = v116 & 0xFFFFFFF0 | *((_BYTE *)v85 + 1531) & 7;
          LODWORD(v272) = v272 & 0xFFFFFF0F | (2 * (*((_BYTE *)v85 + 1531) & 0x38));
          LODWORD(v272) = v272 & 0xFFFFFEFF | ((*((_DWORD *)v85 + 383) & 4) != 0 ? 0x100 : 0);
          PspUnlockProcessShared((__int64)v85, (__int64)v115);
          PsGetProcessDeepFreezeStats((__int64)v85, &v234);
          *(__m128i *)Source = v234;
          v271 = v235;
          if ( !v269 )
          {
            v269 = v234.m128i_i64[0] - *((_QWORD *)v85 + 208);
          }
          if ( !v270 )
          {
            v270 = v234.m128i_i64[1] - *((_QWORD *)v85 + 209) - v235;
          }
          if ( (unsigned int)v5 >= 0x38 )
          {
            LODWORD(v5) = 56;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser((volatile void *)v6, Source, (unsigned int)v5);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, Source, (unsigned int)v5);
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, v5);
            }
            else
            {
              *ReturnLength = v5;
            }
          }
          v211 = 0;
          goto LABEL_437;
        case ProcessCommitReleaseInformation|ProcessSessionInformation:
          CycleTimeStamp = 0LL;
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            v179 = RtlReadULong64FromUser(v6);
            RtlWriteULong64ToUser((_QWORD *)v6, v179);
          }
          v180 = KeGetCurrentThread();
          if ( v8 != (HANDLE)-1LL )
          {
            return STATUS_ACCESS_DENIED;
          }
          v181 = v180->ApcState.Process;
          if ( v181 != CurrentThread->Process )
          {
            return STATUS_ACCESS_DENIED;
          }
          FullProcessImageName = ObOpenObjectByPointer(
                                   (PVOID)v181[1].Padding[4],
                                   0,
                                   0LL,
                                   5u,
                                   MmSectionObjectType,
                                   PreviousMode,
                                   (PHANDLE)&CycleTimeStamp);
          if ( FullProcessImageName >= 0 )
          {
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser((_QWORD *)v6, CycleTimeStamp);
            }
            else
            {
              *(_QWORD *)v6 = CycleTimeStamp;
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 8);
              }
              else
              {
                *ReturnLength = 8;
              }
            }
          }
          return FullProcessImageName;
        case ProcessSubsystemProcess|ProcessSessionInformation:
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          v26 = (_EX_RUNDOWN_REF *)Object;
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser((_QWORD *)v6, *((_QWORD *)Object + 207));
          }
          else
          {
            *(_QWORD *)v6 = *((_QWORD *)Object + 207);
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 8);
            }
            else
            {
              *ReturnLength = 8;
            }
          }
          goto LABEL_89;
        case ProcessEnergyTrackingState|ProcessDefaultHardErrorMode:
          if ( (_DWORD)v5 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v137 = Object;
          if ( (*((_DWORD *)Object + 124) & 0x8000) != 0 )
          {
            _InterlockedOr(v203, 0);
            v185 = *((_QWORD *)v137 + 236);
            v247[0] = v185;
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser((_QWORD *)v6, v185);
            }
            else
            {
              RtlCopyVolatileMemory((volatile void *)v6, v247, 8uLL);
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 8);
              }
              else
              {
                *ReturnLength = 8;
              }
            }
            v211 = 0;
LABEL_876:
            ObfDereferenceObjectWithTag(v137, 'yQsP');
            return 0;
          }
          else
          {
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return STATUS_NO_TOKEN;
          }
        case ProcessCommitReleaseInformation|ProcessHandleTracing:
          if ( (_DWORD)v5 == 8 )
          {
            if ( v8 != (HANDLE)-1LL )
            {
              return STATUS_INVALID_PARAMETER;
            }
            v134 = KeGetCurrentThread()->ApcState.Process;
            Blink = v134[1].ProcessListEntry.Blink;
            if ( !Blink )
            {
              goto LABEL_708;
            }
            v168 = 0LL;
            v169 = (__int64 *)v134[1].ReadyTime;
            if ( v169 )
            {
              v168 = *v169;
            }
            if ( v168 )
            {
              if ( (RtlReadULongFromUser((unsigned int *)(v168 + 1140)) & 1) != 0 )
              {
LABEL_828:
                *(_DWORD *)Source |= 1u;
              }
            }
            else if ( (RtlReadULongFromUser((unsigned int *)&Blink[124]) & 1) != 0 )
            {
              goto LABEL_828;
            }
LABEL_708:
            if ( PreviousMode )
            {
              RtlCopyToUser((volatile void *)v6, Source, 8uLL);
            }
            else
            {
              RtlCopyVolatileMemory((volatile void *)v6, Source, 8uLL);
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 8);
              }
              else
              {
                *ReturnLength = 8;
              }
            }
            return Count;
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 8);
            }
            else
            {
              *ReturnLength = 8;
            }
          }
          break;
        case ProcessReserved1Information|ProcessInstrumentationCallback:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_DWORD *)Source = 16;
          if ( PreviousMode )
          {
            RtlCopyToUser((volatile void *)v6, Source, 4uLL);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, Source, 4uLL);
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
LABEL_34:
            RtlWriteULongToUser(ReturnLength, 4);
          }
          else
          {
            *ReturnLength = 4;
          }
          return 0;
        case ProcessSubsystemProcess|ProcessThreadStackAllocation:
          if ( (_DWORD)v5 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          IsCurrentThreadInServerSilo = PsIsCurrentThreadInServerSilo();
          v174 = Object;
          if ( !IsCurrentThreadInServerSilo )
          {
            EffectiveServerSilo = PsGetEffectiveServerSilo(*((PESILO *)Object + 84));
            *(_DWORD *)Source = PsGetSiloIdentifier((__int64)EffectiveServerSilo);
          }
          ObfDereferenceObjectWithTag(v174, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, *(int *)Source);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, Source, 4uLL);
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
LABEL_950:
              RtlWriteULongToUser(ReturnLength, 4);
            }
            else
            {
              *ReturnLength = 4;
            }
          }
          return 0;
        case ProcessNetworkIoCounters:
          if ( (_DWORD)v5 != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v8,
                     0x1000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &Object,
                     0LL,
                     0LL);
          FullProcessImageName = result;
          if ( result < 0 )
          {
            return result;
          }
          *(_QWORD *)Source = **((_QWORD **)Object + 254);
          *(_QWORD *)&Source[8] = *(_QWORD *)(*((_QWORD *)Object + 254) + 8LL);
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          if ( PreviousMode )
          {
            RtlCopyToUser((volatile void *)v6, Source, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory((volatile void *)v6, Source, 0x10uLL);
          }
          if ( ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 16);
            }
            else
            {
              *ReturnLength = 16;
            }
          }
          return FullProcessImageName;
        case ProcessNetworkIoCounters|ProcessQuotaLimits:
          v284 = 0LL;
          if ( (_DWORD)v5 != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( v8 != (HANDLE)-1LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(&v284, (volatile void *)v6, 0x10uLL);
            if ( (v6 & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            v186 = RtlReadULongFromUser((unsigned int *)v6);
            RtlWriteULongToUser((_DWORD *)v6, v186);
            v182 = &v284;
          }
          else
          {
            v182 = (__int128 *)v6;
          }
          FirstThreadByTebValue = PspFindFirstThreadByTebValue(
                                    (__int64)KeGetCurrentThread()->ApcState.Process,
                                    *((unsigned int *)v182 + 1),
                                    *((_QWORD *)v182 + 1),
                                    v182);
          FullProcessImageName = FirstThreadByTebValue;
          if ( FirstThreadByTebValue == -1073741275 )
          {
            *(_DWORD *)v182 = 0;
            FullProcessImageName = 0;
          }
          else if ( FirstThreadByTebValue < 0 )
          {
            return FullProcessImageName;
          }
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)v6, *(_DWORD *)v182);
            if ( ReturnLength )
            {
              RtlWriteULongToUser(ReturnLength, 4);
            }
            return FullProcessImageName;
          }
          if ( !ReturnLength )
          {
            return FullProcessImageName;
          }
          *ReturnLength = 4;
          return FullProcessImageName;
        case ProcessSubsystemProcess|ProcessOwnerInformation:
          *(_QWORD *)&v289.Count = 2097153LL;
          memset_0(&v289.8, 0, sizeof(v289.8));
          return PspQueryInformationProcessAvailableCpus(v8, (char *)v6, v5, PreviousMode, &v289);
        default:
          return STATUS_INVALID_INFO_CLASS;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( (_DWORD)v5 != 112 && (_DWORD)v5 != 88 && (_DWORD)v5 != 96 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)v8,
               0x1000u,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &Object,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    v16 = Object;
    *(_QWORD *)Source = *((_QWORD *)Object + 68);
    *(_QWORD *)&Source[8] = *((_QWORD *)Object + 69);
    *(_DWORD *)&Source[16] = *((_DWORD *)Object + 257);
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v285);
    FullProcessImageName = MmQueryWorkingSetInformation(&v269, &v270, v278, &v225, &v234, v230);
    KiUnstackDetachProcess((__int64)v285, 0);
    v272 = v16[65];
    v271 = v16[67];
    v274 = v16[64];
    v273 = v16[66];
    v275 = v16[123] << 12;
    v276 = v16[124] << 12;
    v278[1] = v16[213] << 12;
    v277 = v275;
    ObfDereferenceObjectWithTag(v16, 'yQsP');
    if ( FullProcessImageName >= 0 )
    {
      if ( PreviousMode )
      {
        RtlCopyToUser((volatile void *)v6, Source, v5);
      }
      else
      {
        RtlCopyVolatileMemory((volatile void *)v6, Source, v5);
      }
      if ( ReturnLength )
      {
        if ( PreviousMode )
        {
          RtlWriteULongToUser(ReturnLength, v5);
        }
        else
        {
          *ReturnLength = v5;
        }
      }
      return 0;
    }
    return FullProcessImageName;
  }
  memset_0(&v236, 0, 0x40uLL);
  v210 = 0;
  if ( (_DWORD)v5 == 64 )
  {
    v236 = 64LL;
    v209 = 64;
    v20 = 1;
  }
  else
  {
    if ( (_DWORD)v5 != 48 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v209 = 48;
    v20 = 0;
  }
  v206[0] = v20;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)v8,
             0x1000u,
             (__int64)PsProcessType,
             PreviousMode,
             'yQsP',
             &Object,
             0LL,
             0LL);
  ExecuteOptions = result;
  if ( result < 0 )
  {
    return result;
  }
  v22 = (_KPROCESS *)Object;
  v237 = *((_DWORD *)Object + 341);
  v238[0] = *((_QWORD *)Object + 92);
  if ( (*((_BYTE *)Object + 368) & 1) != 0 )
  {
    VslGetSecurePebAddress((__int64)Object, v238);
    v22 = (_KPROCESS *)Object;
  }
  v221 = 0LL;
  if ( (*(_DWORD *)&v22->0 & 0x1000) == 0 || v22 == CurrentThread->Process )
  {
    *(_QWORD *)&v289.Count = 2097153LL;
    memset_0(&v289.8, 0, sizeof(v289.8));
    KeQueryAffinityProcess((__int64)Object, (__int64)&v289, &v283, 0LL, &v208);
    v22 = (_KPROCESS *)Object;
    if ( Object == CurrentThread->Process )
    {
      if ( !(unsigned int)KeTestBitGroupMask((const signed __int64 *)&v283, CurrentThread->UserAffinityPrimaryGroup) )
      {
        goto LABEL_69;
      }
    }
    else
    {
      v72 = v208;
    }
    if ( v72 != 32 )
    {
      v221 = v289.Bitmap[v72];
    }
  }
LABEL_69:
  if ( v20 )
  {
    v94 = PsReferencePrimaryTokenWithTag((__int64)v22, 0x746C6644u);
    v210 = SeSecurityAttributePresent(v94, (const UNICODE_STRING *)&PspSysAppIdClaim);
    ObFastDereferenceObject((signed __int64 *)Object + 73, v94, 0x746C6644u);
    v20 = v206[0];
    v22 = (_KPROCESS *)Object;
  }
  else
  {
    v210 = 0;
  }
  v238[1] = v221;
  BasePriority = v22->BasePriority;
  Flink = v22[1].Header.WaitListHead.Flink;
  v241 = *(_QWORD *)&v22[1].StackCount.Value;
  if ( v20 )
  {
    v242 = 0;
    if ( (v22[3].ActiveGroupsMask.Masks[1] & 0x70000) != 0 )
    {
      LODWORD(Count) = 1;
    }
    v242 = Count;
    if ( v22[1].ReadyTime )
    {
      v184 = WORD2(v22[3].PerProcessorCycleTimes);
      if ( v184 == 332 || v184 == 452 )
      {
        v242 = Count | 2;
      }
    }
    v128 = v242;
    if ( (v22[1].DirectoryTableBase & 0x4000000800000000LL) != 0 )
    {
      v128 = v242 | 4;
      v242 |= 4u;
    }
    v129 = v22[1].DirectoryTableBase & 0x80;
    v130 = v128 & 0xFFFFFFF7;
    v242 = v130 | (v129 != 0 ? 8 : 0);
    if ( v22->FreezeCount + ((*(_DWORD *)&v22->0 >> 3) & 1) )
    {
      v190 = 16;
      if ( v129 )
      {
        v190 = 24;
      }
      v242 = v130 | v190;
      v20 = v206[0];
    }
    if ( v22[1].Padding[3] && *(_DWORD *)(v22[1].Padding[3] + 1072) )
    {
      v131 = v242 | 0x20;
      v242 |= 0x20u;
    }
    else
    {
      v131 = v242;
    }
    if ( v210 )
    {
      v131 |= 0x40u;
      v242 = v131;
    }
    if ( (v22->SecureState.EntireField & 1) != 0 )
    {
      v131 |= 0x80u;
      v242 = v131;
    }
    if ( (v22->SecureState.EntireField & 2) != 0 )
    {
      v131 |= 0x200u;
      v242 = v131;
    }
    if ( v22[3].Padding[5] )
    {
      v242 = v131 | 0x100;
    }
  }
  if ( v20 )
  {
    v23 = 64LL;
    v24 = &v236;
  }
  else
  {
    v23 = 48LL;
    v24 = (__int64 *)&v237;
  }
  if ( PreviousMode )
  {
    RtlCopyToUser((volatile void *)v6, v24, v23);
  }
  else
  {
    RtlCopyVolatileMemory((volatile void *)v6, v24, v23);
  }
  if ( ReturnLength )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(ReturnLength, v209);
    }
    else
    {
      *ReturnLength = v209;
    }
  }
  ObfDereferenceObjectWithTag(Object, 'yQsP');
  return ExecuteOptions;
}
