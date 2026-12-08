/*
 * XREFs of NtSetInformationJobObject
 * Callers:
 *     DifNtSetInformationJobObjectWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwTraceJobSetQuery
 *     ExAcquireFastResourceExclusive
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleaseFastResourceExclusive
 *     IoAllocateMiniCompletionPacket
 *     IopFreeMiniCompletionPacket
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeDpc
 *     KeQueryActiveGroupCount
 *     KeQueryPrimaryGroupThread
 *     KeQuerySchedulingGroupReadyTime
 *     KeResetEvent
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupCycleNotification
 *     KeSetSchedulingGroupRankBias
 *     KeSetSchedulingGroupWeights
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     ObCreateSiloRootDirectory
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForRead
 *     PsChargeSharedPoolQuota
 *     PspAddProcessToWorkingSetChangeList
 *     PspAddSchedulingGroupToJobChain
 *     PspAllocateRateControl
 *     PspApplyWorkingSetLimits
 *     PspAssignSiloSystemRootPath
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspFreeRateControl
 *     PspFreezeJobTree
 *     PspGetJobLimitInformationValidFlags
 *     PspGetJobMemoryUsageNotificationViolations
 *     PspHardDereferenceSiloWorker
 *     PspIsContextAdmin
 *     PspJobIsAppSilo
 *     PspLockJobAndRootExclusive
 *     PspLockJobChain
 *     PspLockJobMemoryLimitsExclusive
 *     PspLockJobMemoryLimitsShared
 *     PspRateControlLimitFlag
 *     PspScheduleEnforcementWorker
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobCpuPartition
 *     PspSetJobIoAttribution
 *     PspSetJobIoRateControl
 *     PspSetJobMemoryPartition
 *     PspSetJobSiloThreadImpersonationPolicy
 *     PspSetNetRateControl
 *     PspSetPagePriorityLimitJobTree
 *     PspSetUILimitJobObject
 *     PspUnlockJobAndRootExclusive
 *     PspUnlockJobChain
 *     PspUnlockJobMemoryLimitsExclusive
 *     PsReturnSharedPoolQuota
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlWriteULongToUser
 *     SeCaptureSubjectContextEx
 *     SeCheckPrivilegedObject
 *     SePrivilegeCheck
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 *     wcsnlen
 */

NTSTATUS NtSetInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength)
{
  SIZE_T v4; // rsi
  __int64 v6; // rbx
  unsigned int v8; // ecx
  struct _KTHREAD *CurrentThread; // rdi
  char PreviousMode; // r13
  int v11; // edx
  NTSTATUS result; // eax
  __int64 v13; // rdx
  int v14; // edi
  int v15; // edx
  _QWORD *v16; // rsi
  char v17; // r13
  struct _KLOCK_ENTRIES *v18; // r9
  int v19; // ecx
  unsigned int v20; // ecx
  char v21; // r13
  PSECURITY_SUBJECT_CONTEXT v22; // rcx
  char UCharFromUser; // al
  __int64 v24; // r9
  int v25; // edx
  int v26; // eax
  int v27; // edx
  unsigned __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r11
  __int64 v31; // r10
  unsigned __int64 v32; // rcx
  unsigned __int128 v33; // kr00_16
  int m; // ecx
  PVOID v35; // rbx
  void *v36; // r12
  int *v37; // rbx
  int v38; // r12d
  int n; // edx
  int v40; // r8d
  int *v41; // rax
  __int64 v42; // rdx
  int v43; // eax
  int v44; // ecx
  int v45; // r8d
  int v46; // r9d
  _DWORD *v47; // r10
  _DWORD *v48; // r11
  int v49; // edx
  struct _SECURITY_SUBJECT_CONTEXT *v50; // rax
  int v51; // ebx
  int v52; // eax
  _QWORD *v53; // rdx
  __int64 v54; // rax
  _QWORD *v55; // rcx
  PVOID *v56; // rcx
  PIO_MINI_COMPLETION_PACKET_USER MiniCompletionPacket; // rbx
  char v58; // al
  int v59; // eax
  char v60; // al
  _DWORD *v61; // rax
  __int32 v62; // ebx
  __int64 v63; // rax
  __int64 v64; // rcx
  char v65; // bl
  char v66; // di
  PETHREAD v67; // r13
  __int64 v68; // rdx
  int JobMemoryUsageNotificationViolations; // edi
  int v70; // eax
  int Silo; // eax
  unsigned int ULongFromUser; // eax
  int v73; // eax
  unsigned __int16 j; // cx
  AutoBoost *v75; // rax
  void *v76; // rdx
  AutoBoost *v77; // rbx
  _QWORD *k; // rbx
  unsigned __int16 i; // cx
  volatile void *v80; // rcx
  __int64 ULong64FromUser; // rdi
  int v82; // edi
  int v83; // edx
  size_t v84; // r8
  __int64 v85; // r8
  struct _KLOCK_ENTRIES *v86; // r9
  __int64 v87; // rax
  __int64 v88; // rax
  __m128i v89; // xmm0
  volatile void *v90; // xmm0_8
  SIZE_T v91; // rdi
  struct _SECURITY_SUBJECT_CONTEXT *v92; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v93; // rbx
  ULONG_PTR v94; // rax
  ULONG_PTR v95; // rax
  char v96; // al
  bool v97; // zf
  unsigned int v98; // eax
  PSECURITY_SUBJECT_CONTEXT v99; // rcx
  _OWORD *v100; // rcx
  __int64 *v101; // rax
  __int64 v102; // rdx
  unsigned int v103; // ecx
  _QWORD *RateControl; // rax
  BOOLEAN v105; // al
  BOOLEAN v106; // al
  ULONG v107; // edx
  int v108; // edx
  int v109; // edx
  BOOLEAN v110; // al
  void *v111; // r12
  PVOID v112; // rcx
  ULONG v113; // edx
  BOOLEAN v114; // al
  __int64 v115; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v116; // rax
  char v117; // cl
  unsigned int v118; // esi
  unsigned __int16 v119; // ax
  unsigned __int16 UShortFromUser; // cx
  unsigned __int64 v121; // r8
  __int64 v122; // rax
  PVOID Pool2; // r12
  BOOLEAN v124; // al
  PSECURITY_SUBJECT_CONTEXT v125; // r13
  __int64 v126; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v127; // rax
  _OWORD *v128; // rcx
  __int64 *v129; // rax
  __int64 v130; // rdx
  __int64 v131; // rbx
  int v132; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v133; // rax
  signed __int32 v134[8]; // [rsp+0h] [rbp-AE8h] BYREF
  PVOID Object; // [rsp+40h] [rbp-AA8h] BYREF
  char v136; // [rsp+48h] [rbp-AA0h]
  unsigned __int8 v137[23]; // [rsp+49h] [rbp-A9Fh] BYREF
  PSECURITY_SUBJECT_CONTEXT v138[2]; // [rsp+60h] [rbp-A88h] BYREF
  PSECURITY_SUBJECT_CONTEXT SubjectContext[2]; // [rsp+70h] [rbp-A78h] BYREF
  int v140; // [rsp+80h] [rbp-A68h]
  __m128i v141; // [rsp+90h] [rbp-A58h] BYREF
  unsigned int v142; // [rsp+A0h] [rbp-A48h]
  PETHREAD Thread; // [rsp+A8h] [rbp-A40h]
  char v144; // [rsp+B0h] [rbp-A38h]
  char v145; // [rsp+B1h] [rbp-A37h]
  PVOID P[2]; // [rsp+C0h] [rbp-A28h] BYREF
  int v147; // [rsp+D0h] [rbp-A18h]
  __int64 v148; // [rsp+D8h] [rbp-A10h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+E0h] [rbp-A08h] BYREF
  void *v150; // [rsp+100h] [rbp-9E8h]
  __int64 v151[2]; // [rsp+108h] [rbp-9E0h] BYREF
  unsigned int v152; // [rsp+118h] [rbp-9D0h] BYREF
  int v153; // [rsp+120h] [rbp-9C8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT *v154; // [rsp+128h] [rbp-9C0h]
  ULONG_PTR BugCheckParameter1[2]; // [rsp+130h] [rbp-9B8h] BYREF
  int v156; // [rsp+140h] [rbp-9A8h]
  __int16 *p_SpecialApcDisable; // [rsp+148h] [rbp-9A0h]
  int v158; // [rsp+150h] [rbp-998h]
  __int128 v159; // [rsp+158h] [rbp-990h] BYREF
  __int128 v160; // [rsp+168h] [rbp-980h]
  unsigned int v161; // [rsp+178h] [rbp-970h]
  _OWORD v162[2]; // [rsp+180h] [rbp-968h] BYREF
  int v163; // [rsp+1A0h] [rbp-948h]
  PVOID v164; // [rsp+1A8h] [rbp-940h]
  __int64 v165; // [rsp+1B0h] [rbp-938h]
  ULONG_PTR v166; // [rsp+1B8h] [rbp-930h]
  ULONG_PTR v167; // [rsp+1C0h] [rbp-928h]
  __int128 v168; // [rsp+1C8h] [rbp-920h] BYREF
  __int128 v169; // [rsp+1E0h] [rbp-908h] BYREF
  _BYTE v170[28]; // [rsp+1F0h] [rbp-8F8h] BYREF
  int v171; // [rsp+20Ch] [rbp-8DCh]
  unsigned __int64 v172; // [rsp+210h] [rbp-8D8h]
  _DWORD v173[2]; // [rsp+218h] [rbp-8D0h] BYREF
  int v174; // [rsp+220h] [rbp-8C8h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+230h] [rbp-8B8h] BYREF
  __int128 v176; // [rsp+248h] [rbp-8A0h] BYREF
  __int128 v177; // [rsp+258h] [rbp-890h] BYREF
  __int128 v178; // [rsp+268h] [rbp-880h]
  __int128 v179; // [rsp+278h] [rbp-870h]
  __int128 v180; // [rsp+288h] [rbp-860h] BYREF
  unsigned __int128 v181; // [rsp+298h] [rbp-850h]
  __int128 v182; // [rsp+2A8h] [rbp-840h]
  __int64 v183; // [rsp+2B8h] [rbp-830h]
  __int64 Destination; // [rsp+2C0h] [rbp-828h] BYREF
  __int64 v185; // [rsp+2C8h] [rbp-820h]
  int v186; // [rsp+2D0h] [rbp-818h]
  struct _SECURITY_SUBJECT_CONTEXT *v187; // [rsp+2D8h] [rbp-810h]
  struct _SECURITY_SUBJECT_CONTEXT *v188; // [rsp+2E0h] [rbp-808h]
  int v189; // [rsp+2E8h] [rbp-800h]
  __int64 v190; // [rsp+2F0h] [rbp-7F8h]
  unsigned int v191; // [rsp+2F8h] [rbp-7F0h]
  unsigned int v192; // [rsp+2FCh] [rbp-7ECh]
  unsigned __int64 v193; // [rsp+330h] [rbp-7B8h]
  unsigned __int64 v194; // [rsp+338h] [rbp-7B0h]
  unsigned __int64 v195; // [rsp+350h] [rbp-798h]
  __int64 v196; // [rsp+360h] [rbp-788h] BYREF
  volatile void *v197[2]; // [rsp+368h] [rbp-780h] BYREF
  volatile void *Source; // [rsp+378h] [rbp-770h]
  int v199; // [rsp+384h] [rbp-764h]
  unsigned __int16 v200; // [rsp+388h] [rbp-760h]
  __int64 v201; // [rsp+398h] [rbp-750h]
  __int64 v202; // [rsp+3B0h] [rbp-738h]
  __int64 v203; // [rsp+440h] [rbp-6A8h]
  __int64 v204; // [rsp+448h] [rbp-6A0h]
  PSECURITY_SUBJECT_CONTEXT v205; // [rsp+450h] [rbp-698h]
  PSECURITY_SUBJECT_CONTEXT v206; // [rsp+458h] [rbp-690h]
  unsigned int v207; // [rsp+460h] [rbp-688h]
  int v208; // [rsp+464h] [rbp-684h]
  __int64 v209; // [rsp+468h] [rbp-680h] BYREF
  _QWORD v210[38]; // [rsp+470h] [rbp-678h] BYREF
  int v211; // [rsp+5A4h] [rbp-544h]
  unsigned __int64 v212; // [rsp+610h] [rbp-4D8h]
  unsigned __int64 v213; // [rsp+618h] [rbp-4D0h]
  unsigned __int64 v214; // [rsp+620h] [rbp-4C8h]
  char v215; // [rsp+7ADh] [rbp-33Bh]

  v4 = JobObjectInformationLength;
  v6 = (int)JobObjectInformationClass;
  SubjectContext[0] = (PSECURITY_SUBJECT_CONTEXT)JobHandle;
  *(_DWORD *)&v137[7] = JobObjectInformationClass;
  memset_0(v197, 0, 0x100uLL);
  *(_OWORD *)BugCheckParameter1 = 0LL;
  v153 = 0;
  v148 = 0LL;
  v137[0] = 0;
  v152 = 0;
  memset_0(&Destination, 0, 0x98uLL);
  v176 = 0LL;
  v168 = 0LL;
  v138[0] = 0LL;
  Object = 0LL;
  v159 = 0LL;
  v160 = 0LL;
  memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
  LODWORD(v150) = 0;
  memset_0(&v169, 0, 0x48uLL);
  v177 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  v141.m128i_i64[0] = 0LL;
  v137[1] = 0;
  memset(&RequiredPrivileges, 0, sizeof(RequiredPrivileges));
  *(_OWORD *)v151 = 0LL;
  memset(v162, 0, sizeof(v162));
  v163 = 0;
  if ( (unsigned int)(v6 - 1) > 0x33 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  switch ( (_DWORD)v6 )
  {
    case 9:
      if ( (_DWORD)v4 == 144 || (_DWORD)v4 == 152 )
      {
        goto LABEL_6;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    case 0xC:
      if ( (_DWORD)v4 == 48 )
      {
        goto LABEL_6;
      }
      v97 = (_DWORD)v4 == 56;
LABEL_498:
      if ( v97 )
      {
        goto LABEL_6;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    case 0x1F:
      if ( (_DWORD)v4 == 48 || (_DWORD)v4 == 96 )
      {
        goto LABEL_6;
      }
      v97 = (_DWORD)v4 == 144;
      goto LABEL_498;
  }
  v8 = dword_140BE892C[v6];
  if ( (_DWORD)v4 != v8 && ((_DWORD)v6 != 11 && (_DWORD)v6 != 14 || (unsigned int)v4 < v8) )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
LABEL_6:
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v136 = PreviousMode;
  if ( PreviousMode )
  {
    ProbeForRead(JobObjectInformation, v4, dword_140BE884C[v6]);
  }
  if ( !JobHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  v11 = 16;
  if ( *(_DWORD *)&v137[7] != 5 )
  {
    v11 = 2;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)SubjectContext[0],
             v11,
             (__int64)PsJobType,
             PreviousMode,
             'yQsP',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    Thread = CurrentThread;
    p_SpecialApcDisable = &CurrentThread->SpecialApcDisable;
    --CurrentThread->SpecialApcDisable;
    if ( *(int *)&v137[7] <= 27 )
    {
      if ( *(_DWORD *)&v137[7] == 27 )
      {
        v16 = Object;
        PspLockJobMemoryLimitsExclusive((__int64)Object, 0LL, 0LL);
        v16[90] = 0LL;
        v16[89] = 0LL;
        PspUnlockJobMemoryLimitsExclusive((__int64)v16, 0LL, 0LL);
        goto LABEL_612;
      }
      if ( *(int *)&v137[7] <= 14 )
      {
        v14 = 0;
        if ( *(_DWORD *)&v137[7] == 14 )
        {
LABEL_399:
          v103 = 16;
          if ( *(_DWORD *)&v137[7] != 14 )
          {
            v103 = 2;
          }
          if ( (unsigned int)v4 % v103 )
          {
            v14 = -1073741820;
            goto LABEL_66;
          }
          v117 = 4;
          if ( *(_DWORD *)&v137[7] != 14 )
          {
            v117 = 1;
          }
          v118 = (unsigned int)v4 >> v117;
          v196 = 2097153LL;
          memset_0(v197, 0, 0x100uLL);
          v119 = KeQueryActiveGroupCount() - 1;
          for ( *(_WORD *)&v137[3] = v119; ; v119 = *(_WORD *)&v137[3] )
          {
            if ( !v118 )
            {
LABEL_576:
              v16 = Object;
              if ( v14 < 0 )
              {
                goto LABEL_67;
              }
              Pool2 = 0LL;
              v138[0] = 0LL;
              if ( *((_QWORD *)Object + 66) )
              {
                goto LABEL_580;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'aJsP');
              if ( Pool2 )
              {
                v138[0] = (PSECURITY_SUBJECT_CONTEXT)PsChargeSharedPoolQuota(
                                                       (__int64)KeGetCurrentThread()->ApcState.Process,
                                                       0x28uLL,
                                                       0LL);
                if ( v138[0] )
                {
LABEL_580:
                  SeCaptureSubjectContextEx(
                    Thread,
                    Thread->ApcState.Process,
                    (PSECURITY_SUBJECT_CONTEXT)&SubjectSecurityContext.ImpersonationLevel);
                  SubjectContext[0] = (PSECURITY_SUBJECT_CONTEXT)&SubjectSecurityContext.ImpersonationLevel;
                  if ( PreviousMode )
                  {
                    RequiredPrivileges.PrivilegeCount = 1;
                    RequiredPrivileges.Control = 1;
                    RequiredPrivileges.Privilege[0].Luid = SeDebugPrivilege;
                    RequiredPrivileges.Privilege[0].Attributes = 0;
                    v124 = SePrivilegeCheck(
                             &RequiredPrivileges,
                             (PSECURITY_SUBJECT_CONTEXT)&SubjectSecurityContext.ImpersonationLevel,
                             1);
                    LODWORD(SubjectSecurityContext.ClientToken) = (__int64)SubjectSecurityContext.ClientToken & 0xFFFFFFFE | v124 & 1;
                  }
                  else
                  {
                    LODWORD(SubjectSecurityContext.ClientToken) |= 1u;
                  }
                  ExAcquireFastResourceExclusive((ULONG_PTR)(v16 + 7), 0LL, 1);
                  v14 = PspEnumJobsAndProcessesInJobHierarchy(
                          v16,
                          0LL,
                          0LL,
                          (__int64)PspSetAffinityLimitCallback,
                          (__int64)&SubjectSecurityContext,
                          1);
                  v125 = v138[0];
                  if ( v14 >= 0 )
                  {
                    v126 = v16[66];
                    if ( v126 )
                    {
                      v159 = *(_OWORD *)(v126 + 8);
                      v160 = *(_OWORD *)(v126 + 24);
                      SubjectContext[0] = (PSECURITY_SUBJECT_CONTEXT)&v159;
                    }
                    else
                    {
                      v16[66] = Pool2;
                      v16[67] = v125;
                      Pool2 = 0LL;
                      SubjectContext[0] = 0LL;
                    }
                    v127 = (struct _SECURITY_SUBJECT_CONTEXT *)v16[66];
                    *v127 = SubjectSecurityContext;
                    v127[1].ClientToken = v150;
                    v151[0] = (__int64)v16;
                    HIDWORD(v151[1]) = *((_DWORD *)v16 + 64);
                    LODWORD(v151[1]) = -17;
                    v128 = v16 + 33;
                    v129 = &v196;
                    v130 = 2LL;
                    do
                    {
                      *v128 = *(_OWORD *)v129;
                      v128[1] = *((_OWORD *)v129 + 1);
                      v128[2] = *((_OWORD *)v129 + 2);
                      v128[3] = *((_OWORD *)v129 + 3);
                      v128[4] = *((_OWORD *)v129 + 4);
                      v128[5] = *((_OWORD *)v129 + 5);
                      v128[6] = *((_OWORD *)v129 + 6);
                      v128[7] = *((_OWORD *)v129 + 7);
                      v128 += 8;
                      v129 += 16;
                      --v130;
                    }
                    while ( v130 );
                    *(_QWORD *)v128 = *v129;
                    if ( *(_DWORD *)&v137[7] == 14 )
                    {
                      for ( i = 0; i < *((_WORD *)v16 + 132); ++i )
                      {
                        if ( v16[i + 34] )
                        {
                          goto LABEL_286;
                        }
                      }
                      *((_DWORD *)v16 + 64) &= ~0x10u;
                      _InterlockedAnd((volatile signed __int32 *)v16 + 388, 0xFFFFFFFD);
                    }
                    else
                    {
LABEL_286:
                      *((_DWORD *)v16 + 64) |= 0x10u;
                      _InterlockedOr((volatile signed __int32 *)v16 + 388, 2u);
                    }
                    PspEnumJobsAndProcessesInJobHierarchy(
                      v16,
                      (__int64)PspSetJobLimitsJobPreCallback,
                      0LL,
                      (__int64)PspSetJobLimitsProcessCallback,
                      (__int64)v151,
                      5);
                  }
                  ExReleaseFastResourceExclusive((ULONG_PTR)(v16 + 7));
                  if ( SubjectContext[0] )
                  {
                    SeReleaseSubjectContext(SubjectContext[0]);
                  }
                  if ( Pool2 )
                  {
                    ExFreePoolWithTag(Pool2, 'aJsP');
                    v22 = v125;
LABEL_593:
                    PsReturnSharedPoolQuota(v22, 0x28uLL, 0LL);
                  }
                  goto LABEL_67;
                }
                v112 = Pool2;
LABEL_531:
                v113 = 1632269136;
LABEL_532:
                ExFreePoolWithTag(v112, v113);
              }
LABEL_533:
              v14 = -1073741670;
              goto LABEL_67;
            }
            if ( *(_DWORD *)&v137[7] == 14 )
            {
              if ( PreviousMode )
              {
                RtlCopyFromUser(&v168, JobObjectInformation, 0x10uLL);
              }
              else
              {
                RtlCopyVolatileMemory(&v168, JobObjectInformation, 0x10uLL);
              }
              UShortFromUser = WORD4(v168);
              v121 = v168;
            }
            else
            {
              if ( PreviousMode )
              {
                UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)JobObjectInformation);
                v119 = *(_WORD *)&v137[3];
              }
              else
              {
                UShortFromUser = *(_WORD *)JobObjectInformation;
              }
              if ( UShortFromUser > v119 )
              {
LABEL_564:
                v14 = -1073741811;
                v140 = -1073741811;
                goto LABEL_576;
              }
              v121 = KeActiveProcessors.Bitmap[UShortFromUser];
            }
            if ( UShortFromUser > *(_WORD *)&v137[3]
              || v197[UShortFromUser]
              || v121 != (v121 & KeActiveProcessors.Bitmap[UShortFromUser]) )
            {
              goto LABEL_564;
            }
            if ( (unsigned __int16)v196 <= UShortFromUser )
            {
              if ( WORD1(v196) <= UShortFromUser )
              {
                goto LABEL_570;
              }
              LOWORD(v196) = UShortFromUser + 1;
            }
            v197[UShortFromUser] = (volatile void *)(v121 | (unsigned __int64)v197[UShortFromUser]);
LABEL_570:
            v161 = --v118;
            v122 = 16LL;
            if ( *(_DWORD *)&v137[7] != 14 )
            {
              v122 = 2LL;
            }
            JobObjectInformation = (char *)JobObjectInformation + v122;
            v164 = JobObjectInformation;
          }
        }
        if ( *(_DWORD *)&v137[7] == 2 )
        {
          goto LABEL_17;
        }
        if ( *(_DWORD *)&v137[7] != 4 )
        {
          if ( *(_DWORD *)&v137[7] == 5 )
          {
            if ( PreviousMode )
            {
              RtlCopyFromUser(v162, JobObjectInformation, 0x28uLL);
            }
            else
            {
              RtlCopyVolatileMemory(v162, JobObjectInformation, 0x28uLL);
            }
            v14 = (v162[0] & 0xFFFFFFF0) != 0 ? -1073741811 : -1073741637;
            goto LABEL_66;
          }
          if ( *(_DWORD *)&v137[7] != 6 )
          {
            if ( *(_DWORD *)&v137[7] == 7 )
            {
              MiniCompletionPacket = 0LL;
              if ( PreviousMode )
              {
                RtlCopyFromUser(BugCheckParameter1, JobObjectInformation, 0x10uLL);
              }
              else
              {
                RtlCopyVolatileMemory(BugCheckParameter1, JobObjectInformation, 0x10uLL);
              }
              if ( BugCheckParameter1[1] )
              {
                v14 = ObpReferenceObjectByHandleWithTag(
                        BugCheckParameter1[1],
                        2,
                        (__int64)IoCompletionObjectType,
                        PreviousMode,
                        'bJsP',
                        v138,
                        0LL,
                        0LL);
                v16 = Object;
                if ( v14 >= 0 )
                {
                  if ( *((_QWORD *)Object + 154)
                    || (MiniCompletionPacket = IoAllocateMiniCompletionPacket(
                                                 (PIO_MINI_PACKET_CALLBACK_ROUTINE)PspNotificationPacketCallback,
                                                 Object)) != 0LL )
                  {
                    ExAcquireFastResourceExclusive((ULONG_PTR)(v16 + 7), 0LL, 1);
                    if ( v16[69] || (v16[32] & 0x2000) != 0 && (v16[194] & 1) != 0 )
                    {
                      ExReleaseFastResourceExclusive((ULONG_PTR)(v16 + 7));
                      ObfDereferenceObjectWithTag(v138[0], 'bJsP');
                      v14 = -1073741811;
                    }
                    else
                    {
                      if ( !v16[154] )
                      {
                        v16[154] = MiniCompletionPacket;
                        MiniCompletionPacket = 0LL;
                      }
                      PspLockJobMemoryLimitsExclusive((__int64)v16, 0LL, 0LL);
                      v16[70] = BugCheckParameter1[0];
                      v16[69] = v138[0];
                      v16[71] = 0LL;
                      PspUnlockJobMemoryLimitsExclusive((__int64)v16, 0LL, 0LL);
                      if ( (v16[138] & 0x40) != 0 )
                      {
                        PspEnumJobsAndProcessesInJobHierarchy(
                          v16,
                          0LL,
                          0LL,
                          (__int64)PspAssociateCompletionPortCallback,
                          (__int64)v16,
                          1);
                      }
                      ExReleaseFastResourceExclusive((ULONG_PTR)(v16 + 7));
                    }
                  }
                  else
                  {
                    v14 = -1073741670;
                  }
                }
                if ( MiniCompletionPacket )
                {
                  MiniCompletionPacket->MiniPacketCallback = 0LL;
                  IopFreeMiniCompletionPacket((ULONG_PTR)MiniCompletionPacket);
                }
              }
              else
              {
                v16 = Object;
                ExAcquireFastResourceExclusive((ULONG_PTR)Object + 56, 0LL, 1);
                PspLockJobMemoryLimitsExclusive((__int64)v16, 0LL, 0LL);
                v111 = (void *)v16[69];
                v16[69] = 0LL;
                PspUnlockJobMemoryLimitsExclusive((__int64)v16, 0LL, 0LL);
                ExReleaseFastResourceExclusive((ULONG_PTR)(v16 + 7));
                if ( v111 )
                {
                  ObfDereferenceObjectWithTag(v111, 'bJsP');
                }
              }
              goto LABEL_67;
            }
            if ( *(_DWORD *)&v137[7] == 9 )
            {
LABEL_17:
              if ( PreviousMode )
              {
                RtlCopyFromUser(&Destination, JobObjectInformation, v4);
              }
              else
              {
                RtlCopyVolatileMemory(&Destination, JobObjectInformation, v4);
              }
              if ( (unsigned int)v4 < 0x98 )
              {
                memset_0((char *)&Destination + v4, 0, 152 - v4);
              }
              v142 = ~(unsigned int)PspGetJobLimitInformationValidFlags(*(int *)&v137[7], v4);
              *(_DWORD *)&v137[3] = v186;
              if ( (v142 & v186) == 0 )
              {
                v141.m128i_i8[0] = 0;
                memset_0(&v196, 0, 0x738uLL);
                memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
                v150 = 0LL;
                v15 = *(_DWORD *)&v137[3];
                v207 = *(_DWORD *)&v137[3];
                v208 = (v137[3] & 8) != 0 ? v189 : 0;
                if ( (v137[3] & 0x20) != 0 )
                {
                  LODWORD(P[0]) = v191;
                  if ( v191 > 6 )
                  {
                    goto LABEL_65;
                  }
                  if ( v191 - 3 <= 1 )
                  {
                    LOBYTE(JobObjectInformation) = SeCheckPrivilegedObject(
                                                     *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                                                     (unsigned __int64)SubjectContext[0],
                                                     2u,
                                                     PreviousMode) & 1;
                    if ( !(_BYTE)JobObjectInformation )
                    {
                      goto LABEL_514;
                    }
                    LOBYTE(JobObjectInformation) = 4 * (_BYTE)JobObjectInformation;
                    v141.m128i_i32[0] = (int)JobObjectInformation;
                    v15 = *(_DWORD *)&v137[3];
                  }
                  v215 = (char)P[0];
                }
                else
                {
                  v215 = 0;
                }
                if ( (v15 & 0x80u) != 0 )
                {
                  v98 = v192;
                  LODWORD(P[0]) = v192;
                  if ( v192 >= 0xA )
                  {
                    goto LABEL_65;
                  }
                  if ( v192 > 5 )
                  {
                    LOBYTE(JobObjectInformation) = SeCheckPrivilegedObject(
                                                     *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                                                     (unsigned __int64)SubjectContext[0],
                                                     2u,
                                                     PreviousMode) & 1;
                    if ( !(_BYTE)JobObjectInformation )
                    {
                      goto LABEL_514;
                    }
                    LOBYTE(JobObjectInformation) = 4 * (_BYTE)JobObjectInformation;
                    v141.m128i_i32[0] = (int)JobObjectInformation;
                    v15 = *(_DWORD *)&v137[3];
                    v98 = (unsigned int)P[0];
                  }
                  v211 = v98;
                }
                else
                {
                  v211 = 5;
                }
                if ( (v15 & 2) != 0 )
                {
                  if ( !Destination )
                  {
                    goto LABEL_65;
                  }
                  v203 = Destination;
                }
                else
                {
                  v203 = 0LL;
                }
                if ( (v15 & 4) != 0 )
                {
                  if ( !v185 )
                  {
                    goto LABEL_65;
                  }
                  v204 = v185;
                }
                if ( (v15 & 1) == 0 )
                {
                  v205 = 0LL;
                  v206 = 0LL;
LABEL_32:
                  if ( (v15 & 0x100) != 0 )
                  {
                    if ( v193 < 0x1000 )
                    {
                      goto LABEL_65;
                    }
                    v212 = v193 >> 12;
                  }
                  else
                  {
                    v212 = 0LL;
                  }
                  if ( (v15 & 0x200) == 0 )
                  {
                    v213 = 0LL;
LABEL_36:
                    if ( (v15 & 0x200000) == 0 )
                    {
                      v214 = 0LL;
LABEL_38:
                      P[0] = 0LL;
                      SubjectContext[0] = 0LL;
                      v138[0] = 0LL;
                      v209 = 2097153LL;
                      memset_0(v210, 0, 0x100uLL);
                      *(_DWORD *)&v137[3] = v207;
                      v16 = Object;
                      if ( (v207 & 0x10) == 0 )
                      {
                        v17 = v141.m128i_i8[0];
                        goto LABEL_40;
                      }
                      if ( (*((_DWORD *)Object + 388) & 2) == 0 && v190 )
                      {
                        if ( !*((_QWORD *)Object + 66) )
                        {
                          P[0] = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'aJsP');
                          if ( !P[0] )
                          {
                            goto LABEL_533;
                          }
                          SubjectContext[0] = (PSECURITY_SUBJECT_CONTEXT)PsChargeSharedPoolQuota(
                                                                           (__int64)KeGetCurrentThread()->ApcState.Process,
                                                                           0x28uLL,
                                                                           0LL);
                          if ( !SubjectContext[0] )
                          {
                            v112 = P[0];
                            goto LABEL_531;
                          }
                        }
                        SeCaptureSubjectContextEx(
                          Thread,
                          Thread->ApcState.Process,
                          (PSECURITY_SUBJECT_CONTEXT)&SubjectSecurityContext.ImpersonationLevel);
                        v138[0] = (PSECURITY_SUBJECT_CONTEXT)&SubjectSecurityContext.ImpersonationLevel;
                        if ( PreviousMode )
                        {
                          RequiredPrivileges.PrivilegeCount = 1;
                          RequiredPrivileges.Control = 1;
                          RequiredPrivileges.Privilege[0].Luid = SeDebugPrivilege;
                          RequiredPrivileges.Privilege[0].Attributes = 0;
                          v114 = SePrivilegeCheck(
                                   &RequiredPrivileges,
                                   (PSECURITY_SUBJECT_CONTEXT)&SubjectSecurityContext.ImpersonationLevel,
                                   1);
                          LODWORD(SubjectSecurityContext.ClientToken) = (__int64)SubjectSecurityContext.ClientToken & 0xFFFFFFFE | v114 & 1;
                        }
                        else
                        {
                          LODWORD(SubjectSecurityContext.ClientToken) |= 1u;
                        }
                        v17 = v141.m128i_i8[0] | 2;
LABEL_40:
                        ExAcquireFastResourceExclusive((ULONG_PTR)(v16 + 7), 0LL, 1);
                        v19 = *(_DWORD *)&v137[3];
                        if ( (v137[3] & 4) == 0 )
                        {
                          if ( (v137[3] & 0x40) != 0 )
                          {
                            v19 = v16[32] & 4 | *(_DWORD *)&v137[3];
                            v204 = v16[29];
                          }
                          else
                          {
                            v204 = 0LL;
                          }
                        }
                        v20 = v19 & 0xFFFFFFBF;
                        *(_DWORD *)&v137[3] = v20;
                        v207 = v20;
                        if ( (v17 & 2) == 0 )
                        {
                          if ( (v20 & 0x4000) != 0 && (v16[194] & 2) == 0 )
                          {
LABEL_44:
                            v14 = -1073741811;
                            goto LABEL_45;
                          }
                          goto LABEL_127;
                        }
                        if ( (v16[194] & 2) != 0 )
                        {
                          goto LABEL_44;
                        }
                        if ( (v16[32] & 0x10) != 0 )
                        {
                          for ( j = 0; j < *((_WORD *)v16 + 132); ++j )
                          {
                            if ( v16[j + 34] )
                            {
                              v168 = 0LL;
                              WORD4(v168) = j;
                              break;
                            }
                          }
                        }
                        else
                        {
                          WORD4(v168) = KeQueryPrimaryGroupThread(KeGetCurrentThread());
                        }
                        *(_QWORD *)&v168 = v190;
                        if ( v190 != (KeActiveProcessors.Bitmap[WORD4(v168)] & v190) )
                        {
                          goto LABEL_44;
                        }
                        if ( (unsigned __int16)v209 <= WORD4(v168) )
                        {
                          if ( WORD1(v209) <= WORD4(v168) )
                          {
LABEL_540:
                            v14 = PspEnumJobsAndProcessesInJobHierarchy(
                                    v16,
                                    0LL,
                                    0LL,
                                    (__int64)PspSetAffinityLimitCallback,
                                    (__int64)&SubjectSecurityContext,
                                    1);
                            if ( v14 < 0 )
                            {
                              goto LABEL_45;
                            }
                            v115 = v16[66];
                            if ( v115 )
                            {
                              v159 = *(_OWORD *)(v115 + 8);
                              v160 = *(_OWORD *)(v115 + 24);
                              v138[0] = (PSECURITY_SUBJECT_CONTEXT)&v159;
                            }
                            else
                            {
                              v16[66] = P[0];
                              v16[67] = SubjectContext[0];
                              P[0] = 0LL;
                              v138[0] = 0LL;
                            }
                            v116 = (struct _SECURITY_SUBJECT_CONTEXT *)v16[66];
                            *v116 = SubjectSecurityContext;
                            v116[1].ClientToken = v150;
                            LOBYTE(v20) = v137[3];
LABEL_127:
                            v136 = v17;
                            if ( (v16[32] & 1) != 0 && (v20 & 1) == 0 )
                            {
                              _InterlockedOr(v134, 0);
                              if ( (qword_140FC21B0 & 1) != 0 )
                              {
                                ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)&qword_140FC21B0);
                              }
                            }
                            v151[0] = (__int64)v16;
                            HIDWORD(v151[1]) = *((_DWORD *)v16 + 64);
                            v16[30] = v205;
                            v16[31] = v206;
                            *((_DWORD *)v16 + 65) = v208;
                            if ( (v17 & 2) != 0 )
                            {
                              v100 = v16 + 33;
                              v101 = &v209;
                              v102 = 2LL;
                              do
                              {
                                *v100 = *(_OWORD *)v101;
                                v100[1] = *((_OWORD *)v101 + 1);
                                v100[2] = *((_OWORD *)v101 + 2);
                                v100[3] = *((_OWORD *)v101 + 3);
                                v100[4] = *((_OWORD *)v101 + 4);
                                v100[5] = *((_OWORD *)v101 + 5);
                                v100[6] = *((_OWORD *)v101 + 6);
                                v100[7] = *((_OWORD *)v101 + 7);
                                v100 += 8;
                                v101 += 16;
                                --v102;
                              }
                              while ( v102 );
                              *(_QWORD *)v100 = *v101;
                            }
                            *((_BYTE *)v16 + 1101) = v215;
                            *((_DWORD *)v16 + 145) = v211;
                            v16[28] = v203;
                            v42 = (__int64)(v16 + 29);
                            v16[29] = v204;
                            if ( *(_DWORD *)&v137[7] == 9 )
                            {
                              PspLockJobMemoryLimitsExclusive((__int64)v16, 0LL, 0LL);
                              *((_DWORD *)v16 + 64) = *(_DWORD *)&v137[3] | v142 & v16[32];
                              v16[86] = v212;
                              v16[87] = v213;
                              v16[88] = v214;
                              if ( v16 )
                              {
                                if ( (_InterlockedExchangeAdd64(v16 + 158, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                                {
                                  ExfTryToWakePushLock(v16 + 158);
                                }
                                KeAbPostRelease((ULONG_PTR)(v16 + 158));
                                v17 = v136;
                              }
                              v42 = (__int64)(v16 + 29);
                            }
                            else
                            {
                              *((_DWORD *)v16 + 64) = *(_DWORD *)&v137[3] | v142 & v16[32];
                            }
                            LODWORD(v151[1]) = ~(*((_DWORD *)v16 + 64) | HIDWORD(v151[1]));
                            if ( (v186 & 4) != 0 )
                            {
                              PspEnumJobsAndProcessesInJobHierarchy(
                                v16,
                                0LL,
                                0LL,
                                (__int64)PspSetJobTimeLimitCallback,
                                v42,
                                1);
                              v16[23] = 0LL;
                              v16[24] = 0LL;
                              KeResetEvent((PRKEVENT)v16);
                            }
                            if ( (v16[32] & 6) != 0 )
                            {
                              _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
                            }
                            v17 |= 1u;
                            if ( (v151[1] & 1) != 0 )
                            {
                              v17 = v136;
                            }
                            PspEnumJobsAndProcessesInJobHierarchy(
                              v16,
                              (__int64)PspSetJobLimitsJobPreCallback,
                              (__int64)PspSetJobLimitsJobPostCallback,
                              (__int64)PspSetJobLimitsProcessCallback,
                              (__int64)v151,
                              5);
LABEL_45:
                            v21 = v17 & 1;
                            if ( v21 )
                            {
                              v75 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140FC21B0, 0LL, 0LL, v18);
                              v77 = v75;
                              if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140FC21B0, 0LL) )
                              {
                                ExfAcquirePushLockExclusiveEx(
                                  &qword_140FC21B0,
                                  v75,
                                  (struct _KTHREAD *)&qword_140FC21B0);
                              }
                              if ( v77 )
                              {
                                if ( (KiAbpGlobalState & 1) != 0 )
                                {
                                  AutoBoost::KiAbpPostAcquire(v77, v76);
                                }
                                else
                                {
                                  *((_BYTE *)v77 + 10) = 1;
                                }
                              }
                              _InterlockedOr((volatile signed __int32 *)v16 + 388, 0x100u);
                              for ( k = (_QWORD *)v16[5]; k != v16 + 5; k = (_QWORD *)*k )
                              {
                                if ( (*(_DWORD *)(k - 45) & 1) == 0 )
                                {
                                  PspAddProcessToWorkingSetChangeList((_KPROCESS *)(k - 107));
                                }
                              }
                            }
                            ExReleaseFastResourceExclusive((ULONG_PTR)(v16 + 7));
                            if ( v21 )
                            {
                              PspApplyWorkingSetLimits((__int64)v16);
                            }
                            if ( v138[0] )
                            {
                              SeReleaseSubjectContext(v138[0]);
                            }
                            if ( P[0] )
                            {
                              ExFreePoolWithTag(P[0], 'aJsP');
                              v22 = SubjectContext[0];
                              goto LABEL_593;
                            }
                            goto LABEL_67;
                          }
                          LOWORD(v209) = WORD4(v168) + 1;
                        }
                        v210[WORD4(v168)] |= v190;
                        *(_DWORD *)&v137[3] = v207;
                        goto LABEL_540;
                      }
LABEL_323:
                      v14 = -1073741811;
                      goto LABEL_67;
                    }
                    if ( v195 >= 0x1000 )
                    {
                      v214 = v195 >> 12;
                      goto LABEL_38;
                    }
                    goto LABEL_65;
                  }
                  if ( v194 >= 0x1000 )
                  {
                    v213 = v194 >> 12;
                    goto LABEL_36;
                  }
LABEL_65:
                  v14 = -1073741811;
LABEL_66:
                  v16 = Object;
                  goto LABEL_67;
                }
                v138[0] = v188;
                v99 = v187;
                SubjectContext[0] = v187;
                if ( !v187 && !v188
                  || v187 == (struct _SECURITY_SUBJECT_CONTEXT *)-1LL
                  && v188 == (struct _SECURITY_SUBJECT_CONTEXT *)-1LL
                  || v187 > v188
                  || (unsigned __int64)v187 < 0x14000 )
                {
                  goto LABEL_65;
                }
                if ( (unsigned __int64)v187 <= PspMinimumWorkingSet )
                {
LABEL_523:
                  v205 = v99;
                  v206 = v138[0];
                  goto LABEL_32;
                }
                if ( SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
                {
                  v15 = *(_DWORD *)&v137[3];
                  v99 = SubjectContext[0];
                  goto LABEL_523;
                }
LABEL_514:
                v14 = -1073741727;
                goto LABEL_66;
              }
LABEL_165:
              v14 = -1073741811;
              goto LABEL_66;
            }
            if ( *(_DWORD *)&v137[7] != 11 )
            {
              if ( *(_DWORD *)&v137[7] == 12 )
              {
                goto LABEL_79;
              }
LABEL_475:
              v14 = -1073741821;
              goto LABEL_66;
            }
            goto LABEL_399;
          }
          if ( PreviousMode )
          {
            ULongFromUser = RtlReadULongFromUser((unsigned int *)JobObjectInformation);
            v152 = ULongFromUser;
          }
          else
          {
            RtlCopyVolatileMemory(&v152, JobObjectInformation, 4uLL);
            ULongFromUser = v152;
          }
          v16 = Object;
          if ( ULongFromUser > 1 )
          {
            goto LABEL_323;
          }
          ExAcquireFastResourceExclusive((ULONG_PTR)Object + 56, 0LL, 1);
          *((_DWORD *)v16 + 137) = v152;
LABEL_63:
          ExReleaseFastResourceExclusive((ULONG_PTR)(v16 + 7));
          goto LABEL_67;
        }
        if ( PreviousMode )
        {
          v73 = RtlReadULongFromUser((unsigned int *)JobObjectInformation);
          v153 = v73;
        }
        else
        {
          RtlCopyVolatileMemory(&v153, JobObjectInformation, 4uLL);
          v73 = v153;
        }
        v16 = Object;
        Silo = PspSetUILimitJobObject((__int64)Object, (__int64)Thread, v73, 0);
LABEL_245:
        v14 = Silo;
        goto LABEL_67;
      }
      if ( *(_DWORD *)&v137[7] != 15 )
      {
        if ( *(_DWORD *)&v137[7] != 16 )
        {
          if ( *(_DWORD *)&v137[7] == 18 )
          {
            if ( PreviousMode )
            {
              RtlCopyFromUser(&v176, JobObjectInformation, 0x10uLL);
            }
            else
            {
              RtlCopyVolatileMemory(&v176, JobObjectInformation, 0x10uLL);
            }
            if ( (_DWORD)v176 && !((unsigned int)v176 >> 4) )
            {
              if ( (v176 & 1) != 0 || (v176 & 8) == 0 )
              {
                v16 = Object;
                v14 = PspFreezeJobTree((__int64)Object, (__int64)&v176);
                if ( v14 >= 0 )
                {
                  if ( PreviousMode )
                  {
                    RtlWriteULongToUser(JobObjectInformation, v176);
                  }
                  else
                  {
                    *(_DWORD *)JobObjectInformation = v176;
                  }
                }
                goto LABEL_67;
              }
              goto LABEL_65;
            }
            goto LABEL_165;
          }
          if ( *(_DWORD *)&v137[7] != 21 )
          {
            switch ( *(_DWORD *)&v137[7] )
            {
              case 0x16:
                if ( PreviousMode )
                {
                  UCharFromUser = RtlReadUCharFromUser((__int64)JobObjectInformation);
                }
                else
                {
                  UCharFromUser = *(_BYTE *)JobObjectInformation;
                }
                v137[0] = UCharFromUser;
                v16 = Object;
                ExAcquireFastResourceExclusive((ULONG_PTR)Object + 56, 0LL, 1);
                if ( (v16[194] & 0x20) != 0 )
                {
                  v24 = v16[155];
                  v25 = *(_DWORD *)(v24 + 40);
                  if ( (v25 & 0x40) == 0 )
                  {
                    if ( (v25 & 0x21) != 0 )
                    {
                      v14 = -1073741637;
                      goto LABEL_63;
                    }
                    if ( ((v25 & 8) != 0) != (v137[0] != 0) )
                    {
                      *(_DWORD *)(v24 + 40) = (v137[0] != 0 ? 8 : 0) | v25 & 0xFFFFFFF7;
                      KeSetSchedulingGroupRankBias(v16[155] + 128LL, v137[0]);
                      PspEnumJobsAndProcessesInJobHierarchy(
                        v16,
                        0LL,
                        0LL,
                        (__int64)PspSetProcessCacheIsolationCallback,
                        (__int64)v137,
                        1);
                      goto LABEL_598;
                    }
                  }
                }
LABEL_62:
                v14 = -1073741811;
                goto LABEL_63;
              case 0x17:
                if ( PreviousMode )
                {
                  v60 = RtlReadUCharFromUser((__int64)JobObjectInformation);
                }
                else
                {
                  v60 = *(_BYTE *)JobObjectInformation;
                }
                if ( !v60 )
                {
                  v14 = -1073741811;
                  v140 = -1073741811;
                  v16 = Object;
                  goto LABEL_67;
                }
                v16 = Object;
                PspEnumJobsAndProcessesInJobHierarchy(
                  Object,
                  0LL,
                  (__int64)PspEnableJobTimerVirtualization,
                  (__int64)PspEnableProcessTimerVirtualization,
                  0LL,
                  0);
LABEL_612:
                v14 = 0;
                goto LABEL_67;
              case 0x18:
                if ( PreviousMode )
                {
                  ULong64FromUser = RtlReadULong64FromUser((__int64)JobObjectInformation);
                }
                else
                {
                  ULong64FromUser = *(_QWORD *)JobObjectInformation;
                }
                v165 = ULong64FromUser;
                v16 = Object;
                ExAcquireFastResourceExclusive((ULONG_PTR)Object + 56, 0LL, 1);
                if ( (v16[194] & 0x20) != 0 )
                {
                  v131 = v16[155];
                  v132 = *(_DWORD *)(v131 + 40);
                  if ( (v132 & 0x10) == 0 )
                  {
                    *(_DWORD *)(v131 + 40) = v132 | 0x10;
                    KeInitializeDpc((PRKDPC)(v131 + 48), (PKDEFERRED_ROUTINE)PspJobCycleTimeNotificationDpcRoutine, v16);
                  }
                  KeSetSchedulingGroupCycleNotification(v131 + 128, v131 + 48, ULong64FromUser);
                  goto LABEL_598;
                }
                goto LABEL_62;
            }
            if ( *(_DWORD *)&v137[7] != 25 )
            {
              goto LABEL_475;
            }
            v16 = Object;
            ExAcquireFastResourceExclusive((ULONG_PTR)Object + 56, 0LL, 1);
            KeResetEvent((PRKEVENT)v16);
            goto LABEL_291;
          }
          if ( PreviousMode )
          {
            v58 = RtlReadUCharFromUser((__int64)JobObjectInformation);
          }
          else
          {
            v58 = *(_BYTE *)JobObjectInformation;
          }
          v144 = v58;
          v16 = Object;
          v59 = PspSetBackgroundJobTree((char *)Object, v58);
          goto LABEL_185;
        }
        if ( PreviousMode )
        {
          v82 = RtlReadULongFromUser((unsigned int *)JobObjectInformation);
        }
        else
        {
          v82 = *(_DWORD *)JobObjectInformation;
        }
        v158 = v82;
        v16 = Object;
        if ( (v82 & 0xFFFFC001) != 0 )
        {
          goto LABEL_323;
        }
        ExAcquireFastResourceExclusive((ULONG_PTR)Object + 56, 0LL, 1);
        PspLockJobMemoryLimitsExclusive((__int64)v16, 0LL, 0LL);
        *((_DWORD *)v16 + 276) = v82;
        PspUnlockJobMemoryLimitsExclusive((__int64)v16, 0LL, 0LL);
LABEL_291:
        ExReleaseFastResourceExclusive((ULONG_PTR)(v16 + 7));
        goto LABEL_210;
      }
      v138[0] = 0LL;
      if ( PreviousMode )
      {
        v50 = (struct _SECURITY_SUBJECT_CONTEXT *)RtlReadULong64FromUser((__int64)JobObjectInformation);
        v51 = (int)v50;
        v138[0] = v50;
      }
      else
      {
        RtlCopyVolatileMemory(v138, JobObjectInformation, 8uLL);
        v51 = (int)v138[0];
      }
      if ( (v51 & 0xFFFFFFC0) != 0 )
      {
        goto LABEL_65;
      }
      LODWORD(P[0]) = HIDWORD(v138[0]);
      v141.m128i_i64[0] = HIDWORD(v138[0]);
      v142 = v51 & 1;
      if ( (v51 & 1) != 0 )
      {
        if ( (v51 & 2) != 0 )
        {
          if ( (v51 & 0x10) != 0 || (unsigned int)(HIDWORD(v138[0]) - 1) > 8 )
          {
            goto LABEL_65;
          }
        }
        else if ( (v51 & 0x10) != 0 )
        {
          if ( (v51 & 4) != 0 || !WORD2(v138[0]) || WORD2(v138[0]) > HIWORD(v138[0]) || HIWORD(v138[0]) > 0x2710u )
          {
            goto LABEL_65;
          }
        }
        else if ( (unsigned int)(HIDWORD(v138[0]) - 1) > 0x270F )
        {
          goto LABEL_65;
        }
        if ( (v51 & 0x20) != 0 )
        {
          v141.m128i_i32[1] = 8;
        }
      }
      v16 = Object;
      PspLockJobChain((PESILO)Object, Thread, 0);
      v52 = *((_DWORD *)v16 + 388);
      if ( v142 )
      {
        if ( (v52 & 0x20) != 0 )
        {
          goto LABEL_148;
        }
        RateControl = PspAllocateRateControl(2);
        v53 = RateControl;
        if ( RateControl )
        {
          v16[155] = RateControl;
LABEL_149:
          *(_DWORD *)(v16[155] + 40LL) = 0;
          *(_DWORD *)(v16[155] + 44LL) = P[0];
          if ( v142 )
          {
            if ( (v51 & 4) != 0 )
            {
              *(_DWORD *)(v16[155] + 40LL) |= 1u;
              v141.m128i_i16[1] = v141.m128i_i16[0];
            }
            if ( (v51 & 2) != 0 )
            {
              *(_DWORD *)(v16[155] + 40LL) |= 4u;
            }
            else
            {
              v141.m128i_i32[1] |= 1u;
              if ( (v51 & 0x14) == 0 )
              {
                v141.m128i_i16[1] = 10000;
              }
            }
            if ( (v51 & 8) != 0 )
            {
              *(_DWORD *)(v16[155] + 40LL) |= 2u;
            }
            if ( (v51 & 0x10) != 0 )
            {
              *(_DWORD *)(v16[155] + 40LL) |= 0x20u;
            }
            if ( (v51 & 0x20) != 0 )
            {
              *(_DWORD *)(v16[155] + 40LL) |= 0x80u;
            }
            v54 = v16[155];
            v55 = (_QWORD *)(v54 + 128);
            if ( (_QWORD *)v54 == v53 )
            {
              *v55 = v141.m128i_i64[0];
              v14 = PspAddSchedulingGroupToJobChain(v16[163], (__int64)v16);
              if ( v14 < 0 )
              {
                v56 = (PVOID *)v16[155];
                if ( v56 )
                {
                  PspFreeRateControl(v56, 2);
                  v16[155] = 0LL;
                }
                goto LABEL_164;
              }
              _InterlockedOr((volatile signed __int32 *)v16 + 388, 0x20u);
            }
            else
            {
              Object = (PVOID)(v54 + 128);
              if ( (*(_DWORD *)(v54 + 40) & 4) != 0 )
              {
                KeSetSchedulingGroupWeights(1u, (__int64)&Object, (__int64)&v141);
              }
              else
              {
                KeSetSchedulingGroupCpuRates(
                  (__int64)v55,
                  (struct _KSCHEDULING_GROUP **)&Object,
                  (_KSCHEDULING_GROUP_POLICY *)&v141);
              }
            }
            v148 = *(_QWORD *)(v16[155] + 40LL);
          }
          else
          {
            v141.m128i_i32[1] |= 3u;
            v141.m128i_i32[0] = 655370000;
            *(_DWORD *)(v16[155] + 40LL) |= 0x40u;
            v62 = v141.m128i_i32[0];
            *(_DWORD *)(v16[155] + 44LL) = v141.m128i_i32[0];
            v63 = v16[155];
            Object = (PVOID)(v63 + 128);
            v137[1] = (*(_DWORD *)(v63 + 132) & 4) != 0;
            v16[157] += KeQuerySchedulingGroupReadyTime(v63 + 128);
            KeSetSchedulingGroupCpuRates(v64, (struct _KSCHEDULING_GROUP **)&Object, (_KSCHEDULING_GROUP_POLICY *)&v141);
            LODWORD(v148) = 0;
            HIDWORD(v148) = v62;
            if ( v137[1] )
            {
              v137[1] = 0;
              PspEnumJobsAndProcessesInJobHierarchy(
                v16,
                0LL,
                0LL,
                (__int64)PspSetProcessCacheIsolationCallback,
                (__int64)&v137[1],
                1);
            }
          }
          v14 = 0;
          if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
          {
            EtwTraceJobSetQuery((PEJOB)v16, 15, (__int64)&v148, 0LL, 0, 0x725u);
          }
          goto LABEL_164;
        }
        v14 = -1073741670;
      }
      else
      {
        if ( (v52 & 0x20) != 0 )
        {
LABEL_148:
          v53 = 0LL;
          goto LABEL_149;
        }
        v14 = -1073741811;
      }
LABEL_164:
      PspUnlockJobChain((PESILO)v16, (__int64)Thread);
      goto LABEL_67;
    }
    if ( *(int *)&v137[7] <= 43 )
    {
      if ( *(_DWORD *)&v137[7] == 43 )
      {
        if ( PreviousMode )
        {
          v94 = RtlReadULong64FromUser((__int64)JobObjectInformation);
        }
        else
        {
          v94 = *(_QWORD *)JobObjectInformation;
        }
        v166 = v94;
        v16 = Object;
        Silo = PspSetJobMemoryPartition((_EJOB *)Object, PreviousMode, v94);
        goto LABEL_245;
      }
      if ( *(_DWORD *)&v137[7] != 31 )
      {
        switch ( *(_DWORD *)&v137[7] )
        {
          case ' ':
            v16 = Object;
            Silo = PspSetNetRateControl(JobObjectInformation, v13, (__int64)Object, PreviousMode);
            goto LABEL_245;
          case '!':
LABEL_79:
            if ( (_DWORD)v4 == 56 )
            {
              if ( PreviousMode )
              {
                RtlCopyFromUser(&v180, JobObjectInformation, v4);
              }
              else
              {
                RtlCopyVolatileMemory(&v180, JobObjectInformation, v4);
              }
              memset_0(&v169, 0, 0x48uLL);
              v27 = v183;
              *(_DWORD *)&v170[24] = v183;
              v30 = *((_QWORD *)&v180 + 1);
              v31 = v180;
              v169 = v180;
              v32 = *((_QWORD *)&v181 + 1);
              v33 = v181;
              v172 = v33 >> 64;
              v29 = v33;
              *(_QWORD *)v170 = v181;
              v28 = v182;
              *(_OWORD *)&v170[8] = v182;
              v26 = 2589188;
              v147 = 2589188;
            }
            else
            {
              if ( (_DWORD)v4 == 48 )
              {
                if ( PreviousMode )
                {
                  RtlCopyFromUser(&v177, JobObjectInformation, v4);
                }
                else
                {
                  RtlCopyVolatileMemory(&v177, JobObjectInformation, v4);
                }
                memset_0(&v169, 0, 0x48uLL);
                v27 = DWORD2(v179);
                v30 = *((_QWORD *)&v177 + 1);
                v31 = v177;
                v169 = v177;
                v28 = *((_QWORD *)&v178 + 1);
                v29 = v178;
                *(_OWORD *)v170 = v178;
                *(_DWORD *)&v170[16] = v179;
                *(_QWORD *)&v170[20] = *(_QWORD *)((char *)&v179 + 4);
                v26 = 459268;
                v147 = 459268;
              }
              else
              {
                if ( PreviousMode )
                {
                  RtlCopyFromUser(&v169, JobObjectInformation, v4);
                }
                else
                {
                  RtlCopyVolatileMemory(&v169, JobObjectInformation, v4);
                }
                v26 = 2064900;
                v147 = 2064900;
                v27 = *(_DWORD *)&v170[24];
                v28 = *(_QWORD *)&v170[8];
                v29 = *(_QWORD *)v170;
                v30 = *((_QWORD *)&v169 + 1);
                v31 = v169;
              }
              v32 = v172;
            }
            if ( (~v26 & v27) != 0 )
            {
              goto LABEL_165;
            }
            if ( (v27 & 0x8000) != 0 )
            {
              if ( v32 < 0x1000 )
              {
                goto LABEL_165;
              }
            }
            else
            {
              v32 = 0LL;
              v172 = 0LL;
            }
            if ( (v27 & 0x200) != 0 )
            {
              if ( v28 < 0x1000 || v28 < v32 )
              {
                goto LABEL_165;
              }
            }
            else
            {
              *(_QWORD *)&v170[8] = 0LL;
            }
            if ( (v27 & 4) != 0 )
            {
              if ( !v29 )
              {
                goto LABEL_165;
              }
            }
            else
            {
              *(_QWORD *)v170 = 0LL;
            }
            if ( (v27 & 0x10000) != 0 )
            {
              if ( !v31 )
              {
                goto LABEL_165;
              }
            }
            else
            {
              *(_QWORD *)&v169 = 0LL;
            }
            if ( (v27 & 0x20000) != 0 )
            {
              if ( !v30 )
              {
                goto LABEL_165;
              }
            }
            else
            {
              *((_QWORD *)&v169 + 1) = 0LL;
            }
            for ( m = 0; m < 3; m = v44 + 1 )
            {
              v43 = PspRateControlLimitFlag(m);
              if ( (v43 & v49) != 0 )
              {
                if ( !v46 || v46 > 3 || !v45 || v45 > 3 )
                {
                  goto LABEL_65;
                }
              }
              else
              {
                *v48 = 0;
                *v47 = 0;
              }
            }
            v16 = Object;
            if ( *((_QWORD *)Object + 152) )
            {
              v35 = 0LL;
              v36 = 0LL;
            }
            else
            {
              v35 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'bJsP');
              if ( !v35 )
              {
                goto LABEL_533;
              }
              v36 = (void *)PsChargeSharedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, 0x88uLL, 0LL);
              v112 = v35;
              if ( !v36 )
              {
                v113 = 1649046352;
                goto LABEL_532;
              }
              memset_0(v35, 0, 0x88uLL);
            }
            ExAcquireFastResourceExclusive((ULONG_PTR)(v16 + 7), 0LL, 1);
            if ( v16[152] )
            {
              if ( v35 )
              {
                ExFreePoolWithTag(v35, 'bJsP');
                PsReturnSharedPoolQuota(v36, 0x88uLL, 0LL);
              }
            }
            else
            {
              v16[152] = v35;
              v16[153] = v36;
            }
            v37 = (int *)v16[152];
            v38 = *v37;
            *(_OWORD *)(v37 + 2) = v169;
            *((_QWORD *)v37 + 3) = *(_QWORD *)v170;
            for ( n = 0; n < 3; ++n )
            {
              if ( n )
              {
                if ( n == 1 )
                {
                  v40 = v171;
                }
                else
                {
                  v40 = *(_DWORD *)&v170[16];
                }
              }
              else
              {
                v40 = v173[1];
              }
              if ( n )
              {
                if ( n == 1 )
                {
                  v41 = v173;
                }
                else
                {
                  v41 = (int *)&v170[20];
                }
              }
              else
              {
                v41 = &v174;
              }
              v37[n + 12] = v40;
              v37[n + 15] = *v41;
            }
            PspLockJobMemoryLimitsExclusive((__int64)v16, 0LL, 0LL);
            *((_QWORD *)v37 + 4) = v172 >> 12;
            *((_QWORD *)v37 + 5) = *(_QWORD *)&v170[8] >> 12;
            *(_DWORD *)v16[152] = *(_DWORD *)&v170[24];
            if ( v16 )
            {
              if ( (_InterlockedExchangeAdd64(v16 + 158, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock(v16 + 158);
              }
              KeAbPostRelease((ULONG_PTR)(v16 + 158));
            }
            if ( (*(_DWORD *)v16[152] & 0xFFFF7DFF) != 0 )
            {
              _InterlockedAdd64(&PspJobTimeLimitsRequest, 1uLL);
            }
            if ( v38 )
            {
              v61 = (_DWORD *)v16[152];
              if ( *v61 )
              {
LABEL_237:
                if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
                {
                  EtwTraceJobSetQuery((PEJOB)v16, *(int *)&v137[7], (__int64)&v169, 0LL, 0, 0x725u);
                }
                ExReleaseFastResourceExclusive((ULONG_PTR)(v16 + 7));
                PspLockJobMemoryLimitsShared((__int64)v16, 0LL);
                JobMemoryUsageNotificationViolations = PspGetJobMemoryUsageNotificationViolations(
                                                         (__int64)v16,
                                                         v16[151],
                                                         v16[151] + v16[196],
                                                         33280);
                if ( _InterlockedCompareExchange64(v16 + 158, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared(v16 + 158);
                }
                KeAbPostRelease((ULONG_PTR)(v16 + 158));
                if ( JobMemoryUsageNotificationViolations )
                {
                  PspScheduleEnforcementWorker(v16[164]);
                }
                goto LABEL_210;
              }
            }
            else
            {
              v61 = (_DWORD *)v16[152];
              if ( !*v61 )
              {
                goto LABEL_237;
              }
            }
            PspEnumJobsAndProcessesInJobHierarchy(
              v16,
              (__int64)PspSetJobNotificationCountCallback,
              0LL,
              0LL,
              (__int64)v61,
              5);
            goto LABEL_237;
          case '#':
            v16 = Object;
            Silo = PspCreateSilo((__int64)Object);
            goto LABEL_245;
          case '%':
            v106 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
            v16 = Object;
            if ( v106 )
            {
              if ( (*((_DWORD *)Object + 388) & 0x40000000) != 0 )
              {
                if ( PspSetJobSiloThreadImpersonationPolicy((__int64)Object, 4) )
                {
                  if ( PreviousMode )
                  {
                    v70 = RtlReadULongFromUser((unsigned int *)JobObjectInformation);
                  }
                  else
                  {
                    v70 = *(_DWORD *)JobObjectInformation;
                  }
                  v156 = v70;
                  Silo = ObCreateSiloRootDirectory((PESILO)v16, v70);
                  goto LABEL_245;
                }
                goto LABEL_617;
              }
              goto LABEL_247;
            }
            break;
          case '(':
            v105 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
            v16 = Object;
            if ( v105 )
            {
              if ( (*((_DWORD *)Object + 388) & 0x40000000) != 0 )
              {
                if ( PspSetJobSiloThreadImpersonationPolicy((__int64)Object, 4) )
                {
                  *(_OWORD *)SubjectContext = 0LL;
                  v84 = (unsigned int)(v83 + 12);
                  if ( PreviousMode )
                  {
                    RtlCopyFromUser(SubjectContext, JobObjectInformation, v84);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(SubjectContext, JobObjectInformation, v84);
                  }
                  Silo = PspConvertSiloToServerSilo(
                           (PEJOB)v16,
                           PreviousMode,
                           (ULONG_PTR)SubjectContext[0],
                           (unsigned int)SubjectContext[1]);
                  goto LABEL_245;
                }
                goto LABEL_617;
              }
LABEL_247:
              v14 = -1073740535;
              goto LABEL_67;
            }
            break;
          case ')':
            LODWORD(SubjectContext[0]) = 0;
            if ( PreviousMode )
            {
              LODWORD(SubjectContext[0]) = RtlReadULongFromUser((unsigned int *)JobObjectInformation);
            }
            else
            {
              RtlCopyVolatileMemory(SubjectContext, JobObjectInformation, 4uLL);
            }
            v16 = Object;
            if ( PspJobIsAppSilo((__int64)Object) && LODWORD(SubjectContext[0]) == 2 )
            {
              ExAcquireFastResourceExclusive((ULONG_PTR)(v16 + 7), 0LL, 1);
              if ( *((_DWORD *)v16 + 364) )
              {
                v14 = -1073740529;
                goto LABEL_63;
              }
              if ( _interlockedbittestandset((volatile signed __int32 *)v16 + 388, 0x1Du) )
              {
                v14 = 255;
                goto LABEL_63;
              }
              PspHardDereferenceSiloWorker((__int64)v16);
LABEL_598:
              v14 = 0;
              goto LABEL_63;
            }
LABEL_617:
            v14 = -1073741811;
            goto LABEL_67;
          case '*':
            HIDWORD(v196) = 0;
            memset_0(&v196, 0, 0x44uLL);
            v65 = 0;
            if ( PreviousMode )
            {
              RtlCopyFromUser(&v196, JobObjectInformation, 0x48uLL);
            }
            else
            {
              RtlCopyVolatileMemory(&v196, JobObjectInformation, 0x48uLL);
            }
            v66 = v196;
            v16 = Object;
            if ( (v196 & 0xFFFFFFFC) != 0 || (v196 & 3) == 0 )
            {
              v14 = -1073741811;
            }
            else
            {
              v65 = 8;
              v67 = Thread;
              PspLockJobAndRootExclusive((__int64)Object, (__int64)Thread);
              LOBYTE(v68) = v66 & 1;
              v14 = PspSetJobIoAttribution(v16, v68, 1, 1u);
              if ( v14 >= 0 )
              {
                PspUnlockJobAndRootExclusive((__int64)v16, (__int64)v67);
                v65 = 0;
              }
            }
            if ( v65 == 8 )
            {
              PspUnlockJobAndRootExclusive((__int64)v16, (__int64)Thread);
            }
            goto LABEL_67;
          default:
            goto LABEL_475;
        }
        v14 = -1073741727;
        goto LABEL_67;
      }
      v93 = 0LL;
      memset_0(&v196, 0, 0x90uLL);
      if ( PreviousMode )
      {
        RtlCopyFromUser(&v196, JobObjectInformation, v4);
      }
      else
      {
        RtlCopyVolatileMemory(&v196, JobObjectInformation, v4);
      }
      if ( Source )
      {
        ProbeForRead(Source, v200, 2u);
        if ( !v200 || (v200 & 1) != 0 )
        {
          goto LABEL_630;
        }
        v133 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePool2(
                                                     POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED,
                                                     v200 + 2LL,
                                                     'bJsP');
        v93 = v133;
        v138[0] = v133;
        if ( !v133 )
        {
          v14 = -1073741670;
          if ( PreviousMode == 1 )
          {
            v14 = -1073741801;
          }
          goto LABEL_632;
        }
        if ( PreviousMode )
        {
          RtlCopyFromUser(v133, Source, v200);
        }
        else
        {
          RtlCopyVolatileMemory(v133, Source, v200);
        }
        *((_WORD *)&v93->ClientToken + ((unsigned __int64)v200 >> 1)) = 0;
        Source = v93;
      }
      if ( (v199 & 0xFFFFFFF0) == 0 )
      {
        if ( !v201 && !v197[1] && !v202 || PspIsContextAdmin() )
        {
          v16 = Object;
          v14 = PspSetJobIoRateControl((unsigned __int64)Object, (__int64)&v196, v85, v86);
          goto LABEL_466;
        }
        v14 = -1073741790;
LABEL_632:
        v16 = Object;
LABEL_466:
        if ( !v93 )
        {
          goto LABEL_67;
        }
        v107 = 0;
LABEL_636:
        ExFreePoolWithTag(v93, v107);
        goto LABEL_67;
      }
LABEL_630:
      v14 = -1073741811;
      goto LABEL_632;
    }
    if ( *(_DWORD *)&v137[7] == 44 )
    {
      v16 = Object;
      ExAcquireFastResourceExclusive((ULONG_PTR)Object + 56, 0LL, 1);
      if ( *((int *)v16 + 388) < 0 )
      {
        v14 = -1073741791;
        goto LABEL_63;
      }
      v80 = v16 + 186;
      if ( PreviousMode )
      {
        RtlCopyFromUser(v80, JobObjectInformation, 0x10uLL);
      }
      else
      {
        RtlCopyVolatileMemory(v80, JobObjectInformation, 0x10uLL);
      }
      _InterlockedOr((volatile signed __int32 *)v16 + 388, 0x80000000);
      goto LABEL_291;
    }
    if ( *(_DWORD *)&v137[7] != 45 )
    {
      if ( *(_DWORD *)&v137[7] != 46 )
      {
        switch ( *(_DWORD *)&v137[7] )
        {
          case '/':
            if ( PreviousMode )
            {
              v96 = RtlReadUCharFromUser((__int64)JobObjectInformation);
            }
            else
            {
              v96 = *(_BYTE *)JobObjectInformation;
            }
            v145 = v96;
            if ( v96 == 1 )
            {
              v110 = SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode);
              v16 = Object;
              if ( !v110 )
              {
                v14 = -1073741727;
                goto LABEL_67;
              }
              if ( (*((_DWORD *)Object + 388) & 0x40000000) != 0 )
              {
                v14 = PspSetJobSiloThreadImpersonationPolicy((__int64)Object, 2) == 0 ? 0xC0000022 : 0;
                goto LABEL_67;
              }
              goto LABEL_323;
            }
            goto LABEL_65;
          case '0':
            v138[0] = 0LL;
            if ( PreviousMode )
            {
              v88 = RtlReadULong64FromUser((__int64)JobObjectInformation);
              v138[0] = (PSECURITY_SUBJECT_CONTEXT)v88;
            }
            else
            {
              RtlCopyVolatileMemory(v138, JobObjectInformation, 8uLL);
              LODWORD(v88) = v138[0];
            }
            if ( (v88 & 0xFFFFFFFE) != 0 )
            {
              goto LABEL_165;
            }
            v109 = HIDWORD(v138[0]);
            if ( HIDWORD(v138[0]) >= 5 )
            {
              goto LABEL_65;
            }
            v16 = Object;
            if ( (v88 & 1) == 0 )
            {
              v109 = 5;
            }
            PspSetIoPriorityLimitJobTree(Object, v109);
            break;
          case '1':
            v138[0] = 0LL;
            if ( PreviousMode )
            {
              v87 = RtlReadULong64FromUser((__int64)JobObjectInformation);
              v138[0] = (PSECURITY_SUBJECT_CONTEXT)v87;
            }
            else
            {
              RtlCopyVolatileMemory(v138, JobObjectInformation, 8uLL);
              LODWORD(v87) = v138[0];
            }
            if ( (v87 & 0xFFFFFFFE) != 0 )
            {
              goto LABEL_165;
            }
            v108 = HIDWORD(v138[0]);
            if ( HIDWORD(v138[0]) >= 8 )
            {
              goto LABEL_65;
            }
            v16 = Object;
            if ( (v87 & 1) != 0 )
            {
              if ( !HIDWORD(v138[0]) )
              {
                goto LABEL_323;
              }
            }
            else
            {
              v108 = 8;
            }
            PspSetPagePriorityLimitJobTree(Object, v108);
            break;
          case '4':
            if ( PreviousMode )
            {
              v95 = RtlReadULong64FromUser((__int64)JobObjectInformation);
            }
            else
            {
              v95 = *(_QWORD *)JobObjectInformation;
            }
            v167 = v95;
            v16 = Object;
            Silo = PspSetJobCpuPartition((__int64)Object, PreviousMode, v95);
            goto LABEL_245;
          default:
            goto LABEL_475;
        }
LABEL_210:
        v14 = 0;
        goto LABEL_67;
      }
      SubjectContext[0] = 0LL;
      if ( PreviousMode )
      {
        SubjectContext[0] = (PSECURITY_SUBJECT_CONTEXT)RtlReadULong64FromUser((__int64)JobObjectInformation);
      }
      else
      {
        RtlCopyVolatileMemory(SubjectContext, JobObjectInformation, 8uLL);
      }
      v16 = Object;
      v59 = PspSetEnergyTrackingStateJobTree(Object, SubjectContext);
LABEL_185:
      v14 = v59;
      if ( v59 < 0 )
      {
        goto LABEL_67;
      }
      goto LABEL_210;
    }
    v16 = Object;
    if ( (*((_DWORD *)Object + 388) & 0x40000000) == 0 )
    {
      goto LABEL_247;
    }
    v154 = 0LL;
    if ( PreviousMode )
    {
      *(_OWORD *)SubjectContext = 0LL;
      LODWORD(SubjectContext[0]) = RtlReadULongFromUser((unsigned int *)JobObjectInformation);
      SubjectContext[1] = (PSECURITY_SUBJECT_CONTEXT)RtlReadULong64FromUser((__int64)JobObjectInformation + 8);
      v89 = *(__m128i *)SubjectContext;
    }
    else
    {
      *(_OWORD *)v138 = 0LL;
      LODWORD(v138[0]) = *(_DWORD *)JobObjectInformation;
      v138[1] = *((PSECURITY_SUBJECT_CONTEXT *)JobObjectInformation + 1);
      v89 = *(__m128i *)v138;
    }
    v141 = v89;
    *(__m128i *)SubjectContext = v89;
    *(__m128i *)P = v89;
    v90 = (volatile void *)_mm_srli_si128(v89, 8).m128i_u64[0];
    if ( !v90
      || (v91 = LOWORD(SubjectContext[0]), (unsigned __int16)(LOWORD(SubjectContext[0]) - 1) > 0x206u)
      || ((__int64)SubjectContext[0] & 1) != 0 )
    {
      v14 = -1073741811;
      v140 = -1073741811;
      goto LABEL_67;
    }
    if ( PreviousMode == 1 )
    {
      ProbeForRead(v90, LOWORD(SubjectContext[0]), 2u);
    }
    v92 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePool2(POOL_FLAG_PAGED, v91, 'rSsP');
    v93 = v92;
    v154 = v92;
    if ( !v92 )
    {
      v14 = -1073741670;
      v140 = -1073741670;
      goto LABEL_67;
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(v92, v90, v91);
    }
    else
    {
      RtlCopyVolatileMemory(v92, v90, v91);
    }
    if ( wcsnlen((const wchar_t *)v93, v91 >> 1) == v91 >> 1 )
    {
      P[1] = v93;
      v14 = PspAssignSiloSystemRootPath((PESILO)v16, (unsigned __int16 *)P);
    }
    else
    {
      v14 = -1073741811;
    }
    if ( v93 )
    {
      v107 = 1918071632;
      goto LABEL_636;
    }
LABEL_67:
    v97 = (*p_SpecialApcDisable)++ == -1;
    if ( v97 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)Thread->ApcState.ApcListHead[0].Flink != &Thread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( v14 )
    {
      if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
      {
        EtwTraceJobSetQuery((PEJOB)v16, *(int *)&v137[7], 0LL, 0LL, v14, 0x727u);
      }
    }
    ObfDereferenceObjectWithTag(v16, 'yQsP');
    return v14;
  }
  return result;
}
