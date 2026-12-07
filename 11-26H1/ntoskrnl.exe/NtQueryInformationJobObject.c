/*
 * XREFs of NtQueryInformationJobObject
 * Callers:
 *     DifNtQueryInformationJobObjectWrapper
 * Callees:
 *     __security_check_cookie
 *     EtwTraceJobSetQuery
 *     ExFreePoolWithTag
 *     ExInitializeFastOwnerEntry
 *     HalSystemVectorDispatchEntry
 *     memset_0
 *     MmQueryApiSetSchema
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObGetSiloRootDirectoryPath
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForRead
 *     PsGetJobServerSilo
 *     PsGetParentSilo
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloServiceSessionId
 *     PsIsHostSilo
 *     PspCheckAllocateAndQueryNotificationChannel
 *     PspGetJobLimitInformationValidFlags
 *     PspGetJobSilo
 *     PspIsSiloInServerSilo
 *     PspLimitViolationRateControlToleranceLimitField
 *     PspLockJobExclusive
 *     PspLockJobListShared
 *     PspLockJobMemoryLimitsShared
 *     PspLockJobShared
 *     PspNotificationLimitRateControlToleranceField
 *     PspNotificationLimitRateControlToleranceIntervalField
 *     PspQueryJobHierarchyAccountingInformation
 *     PspQueryJobHierarchyInterferenceCount
 *     PspQueryJobHierarchyProcessIdList
 *     PspQueryJobIoAttribution
 *     PspQueryRateControlHistory
 *     PspRateControlLimitFlag
 *     PspUnlockJobExclusive
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsShared
 *     PspUnlockJobShared
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength,
        PULONG ReturnLength)
{
  SIZE_T v5; // rdi
  __int64 v7; // r14
  unsigned int v8; // r13d
  int v9; // r12d
  bool v10; // zf
  int v11; // eax
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // si
  int ULongFromUser; // eax
  PEJOB v16; // rdi
  __int128 *p_SharedCommitCharge; // r15
  NTSTATUS JobIoAttribution; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct _KLOCK_ENTRIES *v22; // r9
  volatile void *v23; // r12
  char v24; // r14
  ULONG v25; // r14d
  __int64 v26; // rsi
  int v27; // r13d
  unsigned __int16 v28; // cx
  unsigned __int16 v29; // dx
  size_t v30; // r8
  _WORD *v31; // rdx
  volatile void *v32; // rcx
  unsigned __int16 v33; // r8
  unsigned __int16 v34; // dx
  unsigned __int16 Count; // r9
  _JOB_CPU_RATE_CONTROL *CpuRateControl; // rcx
  unsigned int AllFlags; // r9d
  int v38; // edx
  int v39; // ecx
  int v40; // edx
  int v41; // eax
  ULONG v42; // esi
  __int64 v43; // r14
  __int64 v44; // rax
  _OWORD *v45; // rcx
  struct _KAFFINITY_EX *v46; // rdx
  _KAFFINITY_EX *p_Affinity; // rcx
  _OWORD *v48; // rdx
  unsigned __int16 v49; // r14
  __int16 v50; // ax
  unsigned __int16 v51; // r8
  unsigned __int16 v52; // cx
  __int64 v53; // rdx
  unsigned int v54; // eax
  int v55; // r14d
  int v56; // r14d
  int v57; // r14d
  int v58; // eax
  int v59; // r14d
  int v60; // r14d
  int v61; // r14d
  int v62; // r14d
  __int64 v63; // rsi
  _JOB_NOTIFICATION_INFORMATION *v64; // r9
  int n; // edx
  _DWORD *v66; // rax
  __int64 v67; // r8
  __int64 v68; // r9
  int v69; // edx
  _DWORD *v70; // rax
  __int64 v71; // r8
  __int64 v72; // r9
  int v73; // edx
  __int64 v74; // rsi
  _JOB_NOTIFICATION_INFORMATION *NotificationInfo; // rax
  _JOB_NOTIFICATION_INFORMATION *v76; // r8
  unsigned __int64 IoReadBytes; // rax
  unsigned __int64 IoWriteBytes; // rax
  unsigned __int64 JobUserTime; // rax
  unsigned __int64 JobMemoryLow; // rax
  unsigned __int64 JobMemoryHigh; // rax
  int i; // edx
  unsigned int v83; // edx
  __int64 v84; // r8
  _DWORD *v85; // r9
  _DWORD *v86; // rax
  int j; // edx
  int v88; // edx
  int k; // r15d
  int v90; // eax
  _DWORD *v91; // rdx
  int v92; // edx
  char *v93; // rcx
  _JOB_NOTIFICATION_INFORMATION *v94; // rax
  int v95; // r14d
  int v96; // r14d
  int v97; // r14d
  size_t v98; // rax
  volatile void *v99; // rdx
  size_t v100; // r8
  _EJOB *v101; // rsi
  _EJOB *JobSilo; // rax
  PESILO ParentSilo; // rsi
  int v104; // r14d
  int v105; // r14d
  int v106; // r14d
  int v107; // r14d
  int v108; // r14d
  int v109; // r14d
  int v110; // r14d
  int v111; // r14d
  char *ServerSiloGlobals; // rax
  unsigned int m; // r8d
  char v114; // [rsp+40h] [rbp-AB8h]
  bool v115; // [rsp+41h] [rbp-AB7h]
  char v116; // [rsp+42h] [rbp-AB6h] BYREF
  volatile void *Destination; // [rsp+48h] [rbp-AB0h]
  char v118; // [rsp+50h] [rbp-AA8h]
  int v119; // [rsp+54h] [rbp-AA4h]
  bool v120; // [rsp+58h] [rbp-AA0h] BYREF
  bool v121; // [rsp+59h] [rbp-A9Fh] BYREF
  ULONG v122; // [rsp+5Ch] [rbp-A9Ch]
  unsigned int v123; // [rsp+60h] [rbp-A98h] BYREF
  size_t Length; // [rsp+68h] [rbp-A90h] BYREF
  struct _KTHREAD *v125; // [rsp+70h] [rbp-A88h] BYREF
  volatile void *v126; // [rsp+78h] [rbp-A80h]
  unsigned int *v127; // [rsp+80h] [rbp-A78h]
  PEJOB Job; // [rsp+88h] [rbp-A70h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+90h] [rbp-A68h] BYREF
  _KDPC **v130; // [rsp+98h] [rbp-A60h] BYREF
  unsigned int UIRestrictionsClass; // [rsp+A0h] [rbp-A58h] BYREF
  unsigned int EndOfJobTimeAction; // [rsp+A4h] [rbp-A54h] BYREF
  int v133; // [rsp+A8h] [rbp-A50h] BYREF
  unsigned int CompletionFilter; // [rsp+ACh] [rbp-A4Ch] BYREF
  int v135; // [rsp+B0h] [rbp-A48h] BYREF
  __int64 v136; // [rsp+B8h] [rbp-A40h] BYREF
  __int64 v137; // [rsp+C0h] [rbp-A38h] BYREF
  __int64 v138; // [rsp+C8h] [rbp-A30h] BYREF
  unsigned __int64 CompletionCount; // [rsp+D0h] [rbp-A28h] BYREF
  volatile unsigned __int64 SharedCommitCharge; // [rsp+D8h] [rbp-A20h] BYREF
  _JOBOBJECT_ENERGY_TRACKING_STATE v141; // [rsp+E0h] [rbp-A18h] BYREF
  UNICODE_STRING P; // [rsp+E8h] [rbp-A10h] BYREF
  _BYTE v143[80]; // [rsp+100h] [rbp-9F8h] BYREF
  __int128 v144; // [rsp+150h] [rbp-9A8h] BYREF
  __int128 v145; // [rsp+160h] [rbp-998h]
  __int64 v146; // [rsp+170h] [rbp-988h]
  __int128 Source; // [rsp+178h] [rbp-980h] BYREF
  __int128 v148; // [rsp+188h] [rbp-970h]
  __int64 v149; // [rsp+198h] [rbp-960h]
  _QWORD v150[34]; // [rsp+1A0h] [rbp-958h] BYREF
  __int128 v151; // [rsp+2B0h] [rbp-848h] BYREF
  __int64 v152; // [rsp+2C0h] [rbp-838h] BYREF
  __int64 v153; // [rsp+2C8h] [rbp-830h]
  unsigned __int64 v154; // [rsp+2D0h] [rbp-828h]
  __int64 v155; // [rsp+2D8h] [rbp-820h]
  unsigned __int64 v156; // [rsp+2E0h] [rbp-818h]
  __int64 v157; // [rsp+2E8h] [rbp-810h]
  unsigned __int64 v158; // [rsp+2F0h] [rbp-808h]
  unsigned __int64 v159; // [rsp+2F8h] [rbp-800h]
  __int64 v160; // [rsp+300h] [rbp-7F8h]
  int v161; // [rsp+308h] [rbp-7F0h] BYREF
  int v162; // [rsp+30Ch] [rbp-7ECh]
  __int64 v163; // [rsp+310h] [rbp-7E8h]
  char v164; // [rsp+318h] [rbp-7E0h] BYREF
  char v165; // [rsp+320h] [rbp-7D8h] BYREF
  __int128 v166; // [rsp+330h] [rbp-7C8h] BYREF
  __int128 v167; // [rsp+340h] [rbp-7B8h] BYREF
  __int128 v168; // [rsp+350h] [rbp-7A8h] BYREF
  _BYTE v169[24]; // [rsp+360h] [rbp-798h]
  unsigned int LimitFlags; // [rsp+378h] [rbp-780h]
  unsigned __int64 v171; // [rsp+380h] [rbp-778h]
  __int128 v172; // [rsp+3A0h] [rbp-758h] BYREF
  __int128 v173; // [rsp+3B0h] [rbp-748h] BYREF
  __int128 v174; // [rsp+3C0h] [rbp-738h]
  __int64 v175; // [rsp+3D0h] [rbp-728h]
  __int128 v176; // [rsp+3D8h] [rbp-720h] BYREF
  __int128 v177; // [rsp+3E8h] [rbp-710h]
  __int128 v178; // [rsp+3F8h] [rbp-700h]
  __int128 v179; // [rsp+408h] [rbp-6F0h] BYREF
  __int128 v180; // [rsp+418h] [rbp-6E0h]
  __int128 v181; // [rsp+428h] [rbp-6D0h]
  __int64 v182; // [rsp+438h] [rbp-6C0h]
  _GUID ContainerId; // [rsp+440h] [rbp-6B8h] BYREF
  _GUID ContainerTelemetryId; // [rsp+450h] [rbp-6A8h]
  unsigned int JobId; // [rsp+460h] [rbp-698h]
  _GUID v186; // [rsp+468h] [rbp-690h] BYREF
  _QWORD v187[9]; // [rsp+480h] [rbp-678h] BYREF
  int v188; // [rsp+4C8h] [rbp-630h]
  int v189; // [rsp+4CCh] [rbp-62Ch]
  _QWORD v190[10]; // [rsp+4D0h] [rbp-628h] BYREF
  int v191; // [rsp+520h] [rbp-5D8h]
  int v192; // [rsp+524h] [rbp-5D4h]
  _OWORD v193[3]; // [rsp+530h] [rbp-5C8h] BYREF
  int v194; // [rsp+560h] [rbp-598h]
  _QWORD v195[2]; // [rsp+570h] [rbp-588h] BYREF
  int v196; // [rsp+580h] [rbp-578h]
  unsigned __int64 MinimumWorkingSetSize; // [rsp+588h] [rbp-570h]
  unsigned __int64 MaximumWorkingSetSize; // [rsp+590h] [rbp-568h]
  unsigned int ActiveProcessLimit; // [rsp+598h] [rbp-560h]
  unsigned __int64 v200; // [rsp+5A0h] [rbp-558h]
  int PriorityClass; // [rsp+5A8h] [rbp-550h]
  unsigned int SchedulingClass; // [rsp+5ACh] [rbp-54Ch]
  unsigned __int64 v203; // [rsp+5E0h] [rbp-518h]
  unsigned __int64 v204; // [rsp+5E8h] [rbp-510h]
  unsigned __int64 v205; // [rsp+5F0h] [rbp-508h]
  unsigned __int64 v206; // [rsp+5F8h] [rbp-500h]
  unsigned __int64 v207; // [rsp+600h] [rbp-4F8h]
  _BYTE v208[4]; // [rsp+610h] [rbp-4E8h] BYREF
  int v209; // [rsp+614h] [rbp-4E4h]
  _BYTE v210[64]; // [rsp+660h] [rbp-498h] BYREF
  _QWORD v211[56]; // [rsp+6A0h] [rbp-458h] BYREF
  __int128 v212; // [rsp+860h] [rbp-298h]
  _QWORD v213[64]; // [rsp+870h] [rbp-288h] BYREF
  _WORD v214[32]; // [rsp+A70h] [rbp-88h] BYREF

  v5 = JobObjectInformationLength;
  v122 = JobObjectInformationLength;
  Destination = JobObjectInformation;
  v7 = (int)JobObjectInformationClass;
  BugCheckParameter1 = (ULONG_PTR)JobHandle;
  v130 = (_KDPC **)JobObjectInformation;
  v127 = ReturnLength;
  memset_0(v211, 0, 0x1D0uLL);
  v172 = 0LL;
  v120 = 0;
  v138 = 0LL;
  v137 = 0LL;
  UIRestrictionsClass = 0;
  CompletionCount = 0LL;
  CompletionFilter = 0;
  ContainerId = 0LL;
  ContainerTelemetryId = 0LL;
  JobId = 0;
  v186 = 0LL;
  v136 = 0LL;
  EndOfJobTimeAction = 0;
  v141.Value = 0LL;
  memset_0(v195, 0, 0x98uLL);
  v151 = 0LL;
  v209 = 0;
  memset_0(v208, 0, 0x44uLL);
  Job = 0LL;
  v133 = 0;
  memset_0(&v152, 0, 0x68uLL);
  memset_0(v187, 0, 0x50uLL);
  memset_0(v190, 0, 0x58uLL);
  v173 = 0LL;
  v174 = 0LL;
  v175 = 0LL;
  v166 = 0LL;
  memset_0(&v168, 0, 0x48uLL);
  v176 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v135 = 0;
  P = 0LL;
  Source = 0LL;
  v148 = 0LL;
  LODWORD(v149) = 0;
  SharedCommitCharge = 0LL;
  memset_0(v210, 0, sizeof(v210));
  v167 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  v146 = 0LL;
  memset(v193, 0, sizeof(v193));
  v194 = 0;
  Length = 0LL;
  v116 = 0;
  v121 = 0;
  memset_0(v143, 0, 0x48uLL);
  if ( (unsigned int)(v7 - 1) > 0x33 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  switch ( (_DWORD)v7 )
  {
    case 9:
      if ( (_DWORD)v5 != 144 && (_DWORD)v5 != 152 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      goto LABEL_42;
    case 0xC:
      v11 = -48;
      goto LABEL_37;
    case 0xD:
      v11 = -80;
LABEL_37:
      v10 = (((_DWORD)v5 + v11) & 0xFFFFFFF7) == 0;
LABEL_27:
      if ( !v10 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      goto LABEL_42;
    case 0x13:
      if ( (_DWORD)v5 == 432 || (_DWORD)v5 == 448 )
      {
        goto LABEL_42;
      }
      v10 = (_DWORD)v5 == 464;
      goto LABEL_27;
    case 0x14:
      if ( (_DWORD)v5 == 40 )
      {
        goto LABEL_42;
      }
      v10 = (_DWORD)v5 == 64;
      goto LABEL_27;
    case 0x1C:
      if ( (_DWORD)v5 == 16 )
      {
        goto LABEL_42;
      }
      v10 = (_DWORD)v5 == 40;
      goto LABEL_27;
    case 0x1E:
      if ( (_DWORD)v5 == 16 )
      {
        goto LABEL_42;
      }
      v10 = (_DWORD)v5 == 36;
      goto LABEL_27;
    case 0x2B:
    case 0x34:
      if ( (_DWORD)v5 == 1 )
      {
        v9 = 1;
        v8 = 1;
        v119 = 1;
        goto LABEL_44;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
  }
  v8 = dword_140BE892C[v7];
  v119 = v8;
  if ( (_DWORD)v5 != v8 )
  {
    if ( (_DWORD)v7 != 3
      && (_DWORD)v7 != 5
      && (_DWORD)v7 != 11
      && (_DWORD)v7 != 14
      && (_DWORD)v7 != 31
      && (_DWORD)v7 != 37 )
    {
      if ( (_DWORD)v7 == 38 && (_DWORD)v5 == 32 )
      {
        v8 = 32;
        v119 = 32;
        goto LABEL_43;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( (unsigned int)v5 < v8 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
LABEL_42:
    v119 = v5;
    v8 = v5;
  }
LABEL_43:
  v9 = 1;
LABEL_44:
  CurrentThread = KeGetCurrentThread();
  v125 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v114 = PreviousMode;
  if ( PreviousMode )
  {
    ProbeForRead(JobObjectInformation, v5, dword_140BE884C[v7]);
    if ( v127 )
    {
      ULongFromUser = RtlReadULongFromUser(v127);
      RtlWriteULongToUser(v127, ULongFromUser);
    }
    CurrentThread = v125;
  }
  if ( BugCheckParameter1 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               BugCheckParameter1,
               4u,
               (__int64)PsJobType,
               PreviousMode,
               'yQsP',
               &Job,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    v16 = Job;
  }
  else
  {
    v16 = (PEJOB)CurrentThread->ApcState.Process[1].Padding[3];
    Job = v16;
    if ( v16 )
    {
      ObfReferenceObjectWithTag(v16, 'yQsP');
    }
    else if ( (((_DWORD)v7 - 31) & 0xFFFFFFF7) != 0 )
    {
      return STATUS_ACCESS_DENIED;
    }
  }
  v118 = PreviousMode;
  v123 = v8;
  v115 = 0;
  p_SharedCommitCharge = 0LL;
  JobIoAttribution = 0;
  ExInitializeFastOwnerEntry((__int64)v143);
  if ( (int)v7 > 28 )
  {
    if ( (int)v7 <= 42 )
    {
      if ( (_DWORD)v7 == 42 )
      {
        memset_0(v208, 0, 0x48uLL);
        PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
        JobIoAttribution = PspQueryJobIoAttribution((__int64)v16, (__int64)v208);
        PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
        p_SharedCommitCharge = (__int128 *)v208;
        goto LABEL_295;
      }
      if ( (int)v7 <= 34 )
      {
        if ( (_DWORD)v7 != 34 )
        {
          v59 = v7 - 29;
          if ( !v59 )
          {
            SharedCommitCharge = v16->SharedCommitCharge;
            p_SharedCommitCharge = (__int128 *)&SharedCommitCharge;
            goto LABEL_70;
          }
          v60 = v59 - 1;
          if ( !v60 )
          {
            ContainerId = v16->ContainerId;
            if ( v122 == 36 )
            {
              ContainerTelemetryId = v16->ContainerTelemetryId;
              JobId = v16->JobId;
            }
            p_SharedCommitCharge = (__int128 *)&ContainerId;
            goto LABEL_70;
          }
          v61 = v60 - 1;
          if ( !v61 )
          {
            JobIoAttribution = STATUS_NOT_IMPLEMENTED;
            goto LABEL_295;
          }
          v62 = v61 - 1;
          if ( !v62 )
          {
            PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
            v166 = 0LL;
            if ( v16->NetRateControl )
            {
              DWORD2(v166) = 1;
              if ( (v16->NetRateControl->Flags & 1) != 0 )
              {
                v9 = 3;
                DWORD2(v166) = 3;
                *(_QWORD *)&v166 = v16->NetRateControl->MaxBandwidth;
              }
              if ( (v16->NetRateControl->Flags & 2) != 0 )
              {
                DWORD2(v166) = v9 | 4;
                BYTE12(v166) = v16->NetRateControl->DscpTag;
              }
            }
            PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
            p_SharedCommitCharge = &v166;
            goto LABEL_70;
          }
          if ( v62 != 1 )
          {
            goto LABEL_273;
          }
          goto LABEL_164;
        }
LABEL_183:
        memset_0(&v152, 0, 0x68uLL);
        LOWORD(v119) = 0;
        BYTE2(v119) = 0;
        PspQueryJobHierarchyAccountingInformation(v16, (__int64)v211);
        v153 = v211[9];
        v155 = v211[10];
        v157 = v211[0];
        v74 = (__int64)v125;
        PspLockJobExclusive((__int64)v16, (__int64)v125);
        if ( (v16->JobFlags & 0x4008) != 0x4008 )
        {
          _InterlockedAnd((volatile signed __int32 *)&v16->1552, 0xFFFFFFFB);
        }
        PspLockJobMemoryLimitsShared((__int64)v16, 0LL);
        v159 = v16->CurrentJobMemoryUsed << 12;
        PspUnlockJobMemoryLimitsShared((__int64)v16, 0LL);
        NotificationInfo = v16->NotificationInfo;
        if ( NotificationInfo )
        {
          LODWORD(v152) = NotificationInfo->LimitFlags;
          HIDWORD(v152) = v16->NotificationInfo->ViolationFlags;
          v76 = v16->NotificationInfo;
          IoReadBytes = v76->Violations.IoReadBytes;
          if ( !IoReadBytes )
          {
            IoReadBytes = v76->Limits.IoReadBytes;
          }
          v154 = IoReadBytes;
          IoWriteBytes = v76->Violations.IoWriteBytes;
          if ( !IoWriteBytes )
          {
            IoWriteBytes = v76->Limits.IoWriteBytes;
          }
          v156 = IoWriteBytes;
          JobUserTime = v76->Violations.JobUserTime;
          if ( !JobUserTime )
          {
            JobUserTime = v76->Limits.JobUserTime;
          }
          v158 = JobUserTime;
          JobMemoryLow = v76->Violations.JobMemoryLow;
          if ( !JobMemoryLow )
          {
            JobMemoryLow = v76->Limits.JobMemoryLow;
          }
          v163 = JobMemoryLow << 12;
          JobMemoryHigh = v76->Violations.JobMemoryHigh;
          if ( !JobMemoryHigh )
          {
            JobMemoryHigh = v76->Limits.JobMemoryHigh;
          }
          v160 = JobMemoryHigh << 12;
          for ( i = 0; i < 3; i = v83 + 1 )
          {
            v85 = (_DWORD *)PspLimitViolationRateControlToleranceLimitField((__int64)&v152, i);
            v86 = (_DWORD *)(v84 + 4 * (v83 + 28LL));
            if ( *v86 )
            {
              *((_BYTE *)&v119 + v83) = 1;
            }
            else
            {
              v86 = (_DWORD *)(v84 + 4 * (v83 + 12LL));
            }
            *v85 = *v86;
          }
        }
        else
        {
          v152 = 0LL;
          v154 = 0LL;
          v156 = 0LL;
          v158 = 0LL;
          v163 = 0LL;
          v160 = 0LL;
          for ( j = 0; j < 3; j = v88 + 1 )
          {
            *(_DWORD *)PspLimitViolationRateControlToleranceLimitField((__int64)&v152, j) = 0;
          }
        }
        for ( k = 0; k < 3; ++k )
        {
          if ( v16->NotificationInfo && (v90 = PspRateControlLimitFlag(k), (v90 & *v91) != 0) )
          {
            v92 = v91[k + 15];
          }
          else
          {
            v92 = 1;
          }
          LODWORD(Length) = v92;
          PspQueryRateControlHistory((__int64)v16, v92, *((_BYTE *)&v119 + (unsigned int)k), &v135, k);
          if ( k )
          {
            if ( k == 1 )
            {
              v93 = &v164;
            }
            else
            {
              v93 = (char *)&v161;
            }
          }
          else
          {
            v93 = &v165;
          }
          *(_DWORD *)v93 = v135;
        }
        v94 = v16->NotificationInfo;
        if ( v94 )
        {
          v94->ViolationFlags = 0;
          memset_0(&v16->NotificationInfo->Violations, 0, sizeof(v16->NotificationInfo->Violations));
        }
        PspUnlockJobExclusive((__int64)v16, v74);
        if ( v122 == 88 )
        {
          v190[1] = v153;
          v190[2] = v154;
          v190[3] = v155;
          v190[4] = v156;
          v190[5] = v157;
          v190[6] = v158;
          v190[7] = v159;
          v190[8] = v163;
          v190[9] = v160;
          v191 = v161;
          v192 = v162;
          v190[0] = v152 & 0x27820400278204LL;
          p_SharedCommitCharge = (__int128 *)v190;
        }
        else if ( v122 == 80 )
        {
          v187[1] = v153;
          v187[2] = v154;
          v187[3] = v155;
          v187[4] = v156;
          v187[5] = v157;
          v187[6] = v158;
          v187[7] = v159;
          v187[8] = v160;
          v188 = v161;
          v189 = v162;
          v187[0] = v152 & 0x7020400070204LL;
          p_SharedCommitCharge = (__int128 *)v187;
        }
        else
        {
          p_SharedCommitCharge = (__int128 *)&v152;
        }
        JobIoAttribution = 0;
        if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
        {
          EtwTraceJobSetQuery((__int64)v16, v7, (__int64)&v152, (int *)&Length, 0, 0x726u);
        }
        goto LABEL_295;
      }
      v95 = v7 - 36;
      if ( v95 )
      {
        v96 = v95 - 1;
        if ( v96 )
        {
          v97 = v96 - 1;
          if ( v97 )
          {
            if ( v97 == 1 )
            {
              if ( v16 )
              {
                PsGetJobServerSilo(v16, (PESILO *)&Length);
                v98 = Length;
              }
              else
              {
                v98 = HalSystemVectorDispatchEntry(v20, v19, v21, v22);
              }
              v99 = (volatile void *)*((_QWORD *)PsGetServerSiloGlobals(v98) + 161);
              v24 = v114;
              if ( v114 )
              {
                RtlCopyToUser(Destination, v99, v100);
              }
              else
              {
                RtlCopyVolatileMemory(Destination, v99, v100);
              }
              v115 = 1;
              v23 = Destination;
              goto LABEL_297;
            }
            goto LABEL_273;
          }
          PsGetJobServerSilo(v16, (PESILO *)&Length);
          v101 = (_EJOB *)Length;
          v24 = v114;
          if ( PsIsHostSilo((PESILO)Length) )
          {
            JobIoAttribution = STATUS_JOB_NO_CONTAINER;
          }
          else
          {
            *(_QWORD *)((char *)&v144 + 4) = *(_QWORD *)&v101->ServerSiloGlobals->State;
            BYTE12(v144) = 0;
            LODWORD(v146) = v101->ServerSiloGlobals->ContainerBuildNumber;
            HIDWORD(v146) = (unsigned __int16)NtBuildNumber;
            if ( v114 )
            {
              v145 = 0LL;
            }
            else
            {
              v130 = 0LL;
              MmQueryApiSetSchema(&v130, (unsigned __int16 **)&BugCheckParameter1);
              *(_QWORD *)&v145 = *((_QWORD *)PsGetServerSiloGlobals((__int64)v101) + 126);
              *((_QWORD *)&v145 + 1) = *v130;
            }
            LODWORD(v144) = PsGetServerSiloServiceSessionId(v101);
            JobIoAttribution = 0;
            p_SharedCommitCharge = &v144;
          }
          goto LABEL_72;
        }
        JobSilo = (_EJOB *)PspGetJobSilo((__int64)v16);
        if ( JobSilo )
        {
          JobIoAttribution = ObGetSiloRootDirectoryPath(JobSilo, &P);
          if ( JobIoAttribution >= 0 )
          {
            v115 = 1;
            v8 = P.Length + 16;
            v119 = v8;
            v23 = Destination;
            if ( v8 > v122 )
            {
              JobIoAttribution = STATUS_BUFFER_TOO_SMALL;
              v24 = v114;
            }
            else
            {
              HIDWORD(v125) = 0;
              LOWORD(v125) = P.Length;
              WORD1(v125) = P.Length;
              v126 = (char *)Destination + 16;
              v24 = v114;
              if ( v114 )
              {
                RtlCopyToUser(Destination, &v125, 0x10uLL);
              }
              else
              {
                RtlCopyVolatileMemory(Destination, &v125, 0x10uLL);
              }
              if ( v114 )
              {
                RtlCopyToUser(v126, P.Buffer, P.Length);
              }
              else
              {
                RtlCopyVolatileMemory(v126, P.Buffer, P.Length);
              }
              if ( v127 )
              {
                if ( v114 )
                {
                  RtlWriteULongToUser(v127, v8);
                }
                else
                {
                  *v127 = v8;
                }
              }
            }
            ExFreePoolWithTag(P.Buffer, 0);
            goto LABEL_297;
          }
          goto LABEL_295;
        }
      }
      else if ( (v16->JobFlags & 0x40000000) != 0 )
      {
        LODWORD(v167) = v16->JobId;
        ParentSilo = PsGetParentSilo(v16);
        if ( PsIsHostSilo(ParentSilo) )
        {
          DWORD1(v167) = 0;
        }
        else
        {
          DWORD1(v167) = ParentSilo->JobId;
        }
        DWORD2(v167) = v16->ShadowActiveProcessCount;
        BYTE12(v167) = PspIsSiloInServerSilo(v16);
        p_SharedCommitCharge = &v167;
        goto LABEL_70;
      }
LABEL_242:
      JobIoAttribution = STATUS_JOB_NO_CONTAINER;
      goto LABEL_295;
    }
    v104 = v7 - 43;
    if ( v104 )
    {
      v105 = v104 - 1;
      if ( !v105 )
      {
        v186 = v16->ContainerTelemetryId;
        p_SharedCommitCharge = (__int128 *)&v186;
        goto LABEL_70;
      }
      v106 = v105 - 2;
      if ( !v106 )
      {
        PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
        v141.Value = (unsigned __int64)v16->EnergyTrackingState;
        PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
        p_SharedCommitCharge = (__int128 *)&v141;
        goto LABEL_70;
      }
      v107 = v106 - 1;
      if ( !v107 )
      {
        v121 = (v16->JobFlags2 & 2) != 0;
        p_SharedCommitCharge = (__int128 *)&v121;
        goto LABEL_70;
      }
      v108 = v107 - 1;
      if ( !v108 )
      {
        v138 = 0LL;
        PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
        if ( v16->IoPriorityLimit < 5 )
        {
          LODWORD(v138) = v138 | 1;
        }
        HIDWORD(v138) = v16->IoPriorityLimit;
        PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
        p_SharedCommitCharge = (__int128 *)&v138;
        goto LABEL_70;
      }
      v109 = v108 - 1;
      if ( !v109 )
      {
        v137 = 0LL;
        PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
        if ( v16->PagePriorityLimit < 8 )
        {
          LODWORD(v137) = v137 | 1;
        }
        HIDWORD(v137) = v16->PagePriorityLimit;
        PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
        p_SharedCommitCharge = (__int128 *)&v137;
        goto LABEL_70;
      }
      v110 = v109 - 1;
      if ( !v110 )
      {
        PsGetJobServerSilo(v16, (PESILO *)&Length);
        if ( !PsIsHostSilo((PESILO)Length) )
        {
          ServerSiloGlobals = (char *)PsGetServerSiloGlobals(Length);
          if ( *((_DWORD *)ServerSiloGlobals + 335) )
          {
            v193[0] = *(_OWORD *)(ServerSiloGlobals + 1368);
            LODWORD(v193[1]) = *((_DWORD *)ServerSiloGlobals + 336);
            for ( m = 0; m < 0xF; ++m )
            {
              *((_WORD *)&v193[1] + (int)m + 2) = (unsigned __int8)ServerSiloGlobals[m + 1348];
            }
            JobIoAttribution = 0;
            p_SharedCommitCharge = v193;
          }
          else
          {
            JobIoAttribution = STATUS_NO_DATA_DETECTED;
          }
          goto LABEL_295;
        }
        goto LABEL_242;
      }
      v111 = v110 - 1;
      if ( !v111 )
      {
        v172 = 0LL;
        PspQueryJobHierarchyAccountingInformation(v16, (__int64)v211);
        v172 = v212;
        p_SharedCommitCharge = &v172;
        goto LABEL_70;
      }
      if ( v111 != 1 )
      {
        goto LABEL_273;
      }
      v116 = 0;
      JobIoAttribution = 0;
      if ( v16->CpuPartitionObject )
      {
        goto LABEL_293;
      }
    }
    else
    {
      v116 = 0;
      JobIoAttribution = 0;
      if ( (unsigned __int64)v16->PartitionObject - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
LABEL_293:
        v116 = 1;
      }
    }
    p_SharedCommitCharge = (__int128 *)&v116;
    goto LABEL_295;
  }
  if ( (_DWORD)v7 == 28 )
  {
    v173 = 0LL;
    v174 = 0LL;
    v175 = 0LL;
    PspLockJobMemoryLimitsShared((__int64)v16, (__int64)v125);
    *((_QWORD *)&v173 + 1) = v16->PeakJobMemoryUsed << 12;
    *(_QWORD *)&v173 = v16->CurrentJobMemoryUsed << 12;
    *(_QWORD *)&v174 = v16->SharedCommitCharge << 12;
    PspUnlockJobMemoryLimitsShared((__int64)v16, (__int64)v125);
    p_SharedCommitCharge = &v173;
    goto LABEL_70;
  }
  if ( (int)v7 <= 12 )
  {
    if ( (_DWORD)v7 != 12 )
    {
      if ( (int)v7 <= 6 )
      {
        if ( (_DWORD)v7 != 6 )
        {
          if ( (_DWORD)v7 != 1 )
          {
            if ( (_DWORD)v7 != 2 )
            {
              if ( (_DWORD)v7 != 3 )
              {
                if ( (_DWORD)v7 != 4 )
                {
                  if ( (_DWORD)v7 == 5 )
                  {
                    Source = 0LL;
                    v148 = 0LL;
                    v149 = 0LL;
                    v115 = 1;
                    v23 = Destination;
                    if ( v114 )
                    {
                      RtlCopyToUser(Destination, &Source, 0x28uLL);
                    }
                    else
                    {
                      RtlCopyVolatileMemory(Destination, &Source, 0x28uLL);
                    }
                    goto LABEL_296;
                  }
                  goto LABEL_273;
                }
                PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
                UIRestrictionsClass = v16->UIRestrictionsClass;
                PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
                p_SharedCommitCharge = (__int128 *)&UIRestrictionsClass;
                goto LABEL_70;
              }
              v123 = 0;
              v24 = v114;
              JobIoAttribution = PspQueryJobHierarchyProcessIdList(
                                   (__int64 *)&v16->Event.Header.Lock,
                                   Destination,
                                   v122,
                                   &v123,
                                   v114);
              v115 = 1;
              goto LABEL_72;
            }
LABEL_92:
            memset_0(v195, 0, 0x98uLL);
            PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
            MinimumWorkingSetSize = v16->MinimumWorkingSetSize;
            MaximumWorkingSetSize = v16->MaximumWorkingSetSize;
            ActiveProcessLimit = v16->ActiveProcessLimit;
            PriorityClass = v16->PriorityClass;
            SchedulingClass = v16->SchedulingClass;
            v33 = 32;
            v34 = 0;
            Count = v16->Affinity.Count;
            if ( Count )
            {
              do
              {
                if ( v16->Affinity.Bitmap[v34] )
                {
                  if ( v33 != 32 )
                  {
                    goto LABEL_98;
                  }
                  v33 = v34;
                }
                ++v34;
              }
              while ( v34 < Count );
            }
            if ( v33 == 32 )
            {
LABEL_98:
              v200 = 0LL;
            }
            else
            {
              v200 = v16->Affinity.Bitmap[v33];
            }
            v195[0] = v16->PerProcessUserTimeLimit.QuadPart;
            v195[1] = v16->PerJobUserTimeLimit.QuadPart;
            v196 = (PspGetJobLimitInformationValidFlags(v7, v122) | 0x7FFF) & v16->LimitFlags;
            if ( (_DWORD)v7 == 9 )
            {
              PspLockJobMemoryLimitsShared((__int64)v16, 0LL);
              v203 = v16->ProcessMemoryLimit << 12;
              v204 = v16->JobMemoryLimit << 12;
              v206 = v16->PeakJobMemoryUsed << 12;
              v207 = v16->JobTotalMemoryLimit << 12;
              PspUnlockJobMemoryLimitsShared((__int64)v16, 0LL);
              PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
              v205 = v16->PeakProcessMemoryUsed << 12;
            }
            else
            {
              PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
            }
            JobIoAttribution = 0;
            p_SharedCommitCharge = (__int128 *)v195;
            goto LABEL_295;
          }
          goto LABEL_153;
        }
        EndOfJobTimeAction = v16->EndOfJobTimeAction;
        p_SharedCommitCharge = (__int128 *)&EndOfJobTimeAction;
LABEL_70:
        JobIoAttribution = 0;
LABEL_295:
        v23 = Destination;
LABEL_296:
        v24 = v114;
        goto LABEL_297;
      }
      if ( (_DWORD)v7 != 8 )
      {
        switch ( (_DWORD)v7 )
        {
          case 9:
            goto LABEL_92;
          case 0xA:
            PspLockJobListShared((__int64)v125, v19, v21, v22);
            v133 = 0;
            PspUnlockJobListShared((__int64)v125);
            p_SharedCommitCharge = (__int128 *)&v133;
            goto LABEL_70;
          case 0xB:
            if ( v127 )
            {
              v25 = v122;
              if ( (v122 & 1) == 0 )
              {
                LODWORD(Length) = v8;
                v26 = (__int64)v125;
                PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
                v27 = 0;
                v28 = 0;
                if ( v16->Affinity.Count )
                {
                  v29 = 0;
                  do
                  {
                    if ( v16->Affinity.Bitmap[v29] )
                    {
                      v214[v27++] = v28;
                    }
                    v28 = ++v29;
                  }
                  while ( v29 < v16->Affinity.Count );
                }
                PspUnlockJobShared((__int64)v16, v26, (ULONG_PTR)v143);
                v8 = 2 * v27;
                v123 = v8;
                v115 = 1;
                JobIoAttribution = v25 < v8 ? 0xC0000023 : 0;
                if ( v8 > v25 )
                {
                  v8 = Length;
                }
                LODWORD(Length) = v8;
                v30 = v8;
                v24 = v114;
                v31 = v214;
                v23 = Destination;
                v32 = Destination;
                if ( !v114 )
                {
                  RtlCopyVolatileMemory(Destination, v214, v8);
                  goto LABEL_297;
                }
                goto LABEL_88;
              }
            }
            goto LABEL_90;
        }
LABEL_273:
        JobIoAttribution = STATUS_INVALID_INFO_CLASS;
        goto LABEL_295;
      }
LABEL_153:
      PspQueryJobHierarchyAccountingInformation(v16, (__int64)v211);
      p_SharedCommitCharge = (__int128 *)v211;
      goto LABEL_70;
    }
LABEL_164:
    memset_0(&v168, 0, 0x48uLL);
    v63 = (__int64)v125;
    PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
    v64 = v16->NotificationInfo;
    if ( v64 )
    {
      LimitFlags = v64->LimitFlags;
      v168 = *(_OWORD *)&v64->Limits.IoReadBytes;
      *(_QWORD *)v169 = v64->Limits.JobUserTime;
      v171 = v64->Limits.JobMemoryLow << 12;
      *(_QWORD *)&v169[8] = v64->Limits.JobMemoryHigh << 12;
      for ( n = 0; n < 3; n = v73 + 1 )
      {
        v66 = (_DWORD *)PspNotificationLimitRateControlToleranceField((__int64)&v168, n);
        *v66 = *(_DWORD *)(v68 + 4 * v67 + 48);
        v70 = (_DWORD *)PspNotificationLimitRateControlToleranceIntervalField((__int64)&v168, v69);
        *v70 = *(_DWORD *)(v72 + 4 * v71 + 60);
      }
    }
    PspUnlockJobShared((__int64)v16, v63, (ULONG_PTR)v143);
    if ( v122 == 48 )
    {
      v176 = v168;
      v177 = *(_OWORD *)v169;
      *(_QWORD *)&v178 = *(_QWORD *)&v169[16];
      *((_QWORD *)&v178 + 1) = LimitFlags & 0x70204LL;
      p_SharedCommitCharge = &v176;
    }
    else if ( v122 == 56 )
    {
      v179 = v168;
      *(_QWORD *)&v180 = *(_QWORD *)v169;
      *((_QWORD *)&v180 + 1) = v171;
      v181 = *(_OWORD *)&v169[8];
      v182 = LimitFlags & 0x278204LL;
      p_SharedCommitCharge = &v179;
    }
    else
    {
      p_SharedCommitCharge = &v168;
    }
    goto LABEL_70;
  }
  if ( (int)v7 <= 18 )
  {
    if ( (_DWORD)v7 == 18 )
    {
      LODWORD(v151) = 7;
      WORD3(v151) = 0;
      PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
      BYTE4(v151) = (v16->JobFlags & 0x200) != 0;
      BYTE5(v151) = (v16->JobFlags & 0x80000) != 0;
      LODWORD(v151) = v151 & 0xFFFFFFF7 | ((v16->JobFlags2 & 8) == 0 ? 8 : 0);
      *((_QWORD *)&v151 + 1) = v16->WakeFilter;
      PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
      p_SharedCommitCharge = &v151;
      goto LABEL_70;
    }
    if ( (_DWORD)v7 != 13 )
    {
      if ( (_DWORD)v7 != 14 )
      {
        if ( (_DWORD)v7 == 15 )
        {
          PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
          CpuRateControl = v16->CpuRateControl;
          if ( !CpuRateControl || (CpuRateControl->AllFlags & 0x40) != 0 )
          {
            v136 = 0LL;
          }
          else
          {
            HIDWORD(v136) = CpuRateControl->Value;
            AllFlags = v16->CpuRateControl->AllFlags;
            v38 = (AllFlags & 4) != 0 ? 3 : 1;
            if ( (AllFlags & 1) != 0 )
            {
              v38 = (v16->CpuRateControl->AllFlags & 4) != 0 ? 7 : 5;
            }
            v39 = v38 | 8;
            if ( (AllFlags & 2) == 0 )
            {
              v39 = v38;
            }
            v40 = v39 | 0x10;
            if ( (AllFlags & 0x20) == 0 )
            {
              v40 = v39;
            }
            v41 = v40 | 0x20;
            if ( (AllFlags & 0x80u) == 0 )
            {
              v41 = v40;
            }
            LODWORD(v136) = v41;
          }
          PspUnlockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
          p_SharedCommitCharge = (__int128 *)&v136;
        }
        else if ( (_DWORD)v7 == 16 )
        {
          CompletionFilter = v16->CompletionFilter;
          p_SharedCommitCharge = (__int128 *)&CompletionFilter;
        }
        else
        {
          CompletionCount = v16->CompletionCount;
          p_SharedCommitCharge = (__int128 *)&CompletionCount;
        }
        goto LABEL_70;
      }
      if ( v127 )
      {
        v42 = v122;
        if ( (v122 & 0xF) == 0 )
        {
          v43 = (__int64)v125;
          PspLockJobShared((__int64)v16, (__int64)v125, (ULONG_PTR)v143);
          v44 = 2LL;
          if ( (v16->LimitFlags & 0x10) != 0 )
          {
            p_Affinity = &v16->Affinity;
            v48 = v150;
            do
            {
              *v48 = *(_OWORD *)&p_Affinity->Count;
              v48[1] = *(_OWORD *)&p_Affinity->StaticBitmap[1];
              v48[2] = *(_OWORD *)&p_Affinity->StaticBitmap[3];
              v48[3] = *(_OWORD *)&p_Affinity->StaticBitmap[5];
              v48[4] = *(_OWORD *)&p_Affinity->StaticBitmap[7];
              v48[5] = *(_OWORD *)&p_Affinity->StaticBitmap[9];
              v48[6] = *(_OWORD *)&p_Affinity->StaticBitmap[11];
              v48[7] = *(_OWORD *)&p_Affinity->StaticBitmap[13];
              v48 += 8;
              p_Affinity = (_KAFFINITY_EX *)((char *)p_Affinity + 128);
              --v44;
            }
            while ( v44 );
            *(_QWORD *)v48 = *(_QWORD *)&p_Affinity->Count;
          }
          else
          {
            v45 = v150;
            v46 = &KeActiveProcessors;
            do
            {
              *v45 = *(_OWORD *)&v46->Count;
              v45[1] = *(_OWORD *)&v46->StaticBitmap[1];
              v45[2] = *(_OWORD *)&v46->StaticBitmap[3];
              v45[3] = *(_OWORD *)&v46->StaticBitmap[5];
              v45[4] = *(_OWORD *)&v46->StaticBitmap[7];
              v45[5] = *(_OWORD *)&v46->StaticBitmap[9];
              v45[6] = *(_OWORD *)&v46->StaticBitmap[11];
              v45[7] = *(_OWORD *)&v46->StaticBitmap[13];
              v45 += 8;
              v46 = (struct _KAFFINITY_EX *)((char *)v46 + 128);
              --v44;
            }
            while ( v44 );
            *(_QWORD *)v45 = *(_QWORD *)&v46->Count;
          }
          PspUnlockJobShared((__int64)v16, v43, (ULONG_PTR)v143);
          v49 = v150[0];
          memset_0(v213, 0, 16LL * LOWORD(v150[0]));
          v50 = 0;
          if ( v49 )
          {
            v51 = 0;
            v52 = 0;
            do
            {
              v53 = 2LL * v51;
              LOWORD(v213[v53 + 1]) = v50;
              v213[v53] = v150[v52 + 1];
              v50 = ++v51;
              v52 = v51;
            }
            while ( v51 < v49 );
          }
          v54 = 16 * v49;
          v123 = v54;
          v8 = v54;
          if ( v42 < v54 )
          {
            v8 = v42;
          }
          v119 = v8;
          JobIoAttribution = v42 < v54 ? 0xC0000023 : 0;
          v115 = 1;
          v30 = v8;
          v24 = v114;
          v31 = v213;
          v23 = Destination;
          v32 = Destination;
          if ( !v114 )
          {
            RtlCopyVolatileMemory(Destination, v213, v8);
            goto LABEL_297;
          }
LABEL_88:
          RtlCopyToUser(v32, v31, v30);
          goto LABEL_297;
        }
      }
LABEL_90:
      JobIoAttribution = STATUS_INVALID_PARAMETER;
      goto LABEL_295;
    }
    goto LABEL_183;
  }
  v55 = v7 - 19;
  if ( !v55 )
  {
    goto LABEL_153;
  }
  v56 = v55 - 1;
  if ( !v56 )
  {
    v58 = PspCheckAllocateAndQueryNotificationChannel((__int64)v125, (__int64)v16, (__int64)v210);
    p_SharedCommitCharge = (__int128 *)v210;
    if ( v58 < 0 )
    {
      p_SharedCommitCharge = 0LL;
    }
    JobIoAttribution = 0;
    if ( v58 < 0 )
    {
      JobIoAttribution = v58;
    }
    goto LABEL_295;
  }
  v57 = v56 - 1;
  if ( !v57 )
  {
    v120 = (v16->JobFlags & 0x400) != 0;
    p_SharedCommitCharge = (__int128 *)&v120;
    goto LABEL_70;
  }
  if ( v57 != 5 )
  {
    goto LABEL_273;
  }
  v24 = v114;
  JobIoAttribution = PspQueryJobHierarchyInterferenceCount(v16, Destination, v114);
  v115 = JobIoAttribution >= 0;
  v123 = ((JobIoAttribution >> 31) & 0xFFFFFFF8) + 8;
LABEL_72:
  v23 = Destination;
LABEL_297:
  if ( v16 )
  {
    ObfDereferenceObjectWithTag(v16, 'yQsP');
  }
  if ( JobIoAttribution >= 0 && !v115 )
  {
    if ( v24 )
    {
      RtlCopyToUser(v23, p_SharedCommitCharge, v8);
    }
    else
    {
      RtlCopyVolatileMemory(v23, p_SharedCommitCharge, v8);
    }
  }
  if ( v127 )
  {
    if ( v24 )
    {
      RtlWriteULongToUser(v127, v123);
    }
    else
    {
      *v127 = v123;
    }
  }
  return JobIoAttribution;
}
