/*
 * XREFs of NtSetInformationThread
 * Callers:
 *     DifNtSetInformationThreadWrapper
 *     EtwpLogger
 * Callees:
 *     __security_check_cookie
 *     EtwTraceThreadSetName
 *     ExAcquireFastResourceShared
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     ExReleaseRundownProtection_0
 *     IoBoostThreadIoPriority
 *     IoThreadToProcess
 *     KeAbUserModeEntryFree
 *     KeDisableProfiling
 *     KeEnableProfiling
 *     KeQueryActiveGroupCount
 *     KeQueryPrimaryGroupProcess
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetCpuSetWorkloadClassThread
 *     KeSetDisableBoostThread
 *     KeSetIdealProcessorThread
 *     KeSetIdealProcessorThreadByNumber
 *     KeSetPriorityThread
 *     KeSetSelectedCpuSetsThread
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeSetUserAffinityThread
 *     KiSetLegacyAffinityThread
 *     memcmp
 *     memset_0
 *     MmGetDefaultPagePriority
 *     MmGetMinWsPagePriority
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForRead
 *     ProbeForWrite
 *     PsAssignImpersonationToken
 *     PsAttachSiloToCurrentThread
 *     PsGetEffectiveServerSilo
 *     PsGetNextProcessThread
 *     PsGetProcessServerSilo
 *     PsGetProcessSilo
 *     PsGetServerSiloGlobals
 *     PspCheckForJobAffinityViolation
 *     PspIsSiloInSilo
 *     PspLockProcessShared
 *     PspLockThreadSecurityExclusive
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspSetThreadPpmPolicy
 *     PspThreadFromTicket
 *     PspUnlockProcessShared
 *     PspUnlockThreadSecurityExclusive
 *     PspUpdateContainerImpersonation
 *     PspWow64SetContextThread
 *     PsSetIoPriorityThread
 *     PsSetPagePriorityThread
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlTestProtectedAccess
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     SeCheckPrivilegedObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __stdcall NtSetInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength)
{
  SIZE_T v4; // rsi
  unsigned int v7; // edi
  struct _KTHREAD *CurrentThread; // r8
  char PreviousMode; // r15
  NTSTATUS result; // eax
  ULONG v11; // r13d
  __int32 v12; // ebx
  __int32 v13; // ebx
  __int32 v14; // ebx
  __int32 v15; // ebx
  void *v16; // rsi
  NTSTATUS v17; // eax
  NTSTATUS v18; // ebx
  PETHREAD v19; // rcx
  __int32 v20; // ebx
  __int32 v21; // ebx
  __int32 v22; // ebx
  __int32 v23; // ebx
  int v24; // ebx
  int v25; // ebx
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int32 v30; // ebx
  __int32 v31; // ebx
  __int32 v32; // ebx
  __int32 v33; // ebx
  int v34; // ebx
  int v35; // ebx
  int v36; // ebx
  NTSTATUS v37; // esi
  void *v38; // r8
  struct _SINGLE_LIST_ENTRY *v39; // r9
  PETHREAD v40; // rbx
  PETHREAD v41; // rcx
  LONG v42; // r14d
  _KTHREAD *v43; // r15
  _KPROCESS *Process; // rdx
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rax
  unsigned int v48; // esi
  int v49; // ebx
  int v50; // esi
  PETHREAD v51; // r14
  __int32 v52; // ebx
  __int32 v53; // ebx
  __int32 v54; // ebx
  __int32 v55; // ebx
  int v56; // ebx
  PVOID v57; // r14
  int v58; // eax
  unsigned __int16 v59; // bx
  __int16 v60; // bx
  unsigned int v61; // r14d
  _QWORD *Pool2; // rax
  _QWORD *v63; // r12
  volatile void *v64; // rcx
  __int64 v65; // r8
  struct _KLOCK_ENTRIES *v66; // r9
  PETHREAD v67; // rbx
  __int64 v68; // rax
  int v69; // ebx
  int v70; // ebx
  int v71; // ebx
  unsigned int v72; // r14d
  struct _KTHREAD *v73; // r13
  _EX_RUNDOWN_REF *p_WaitStatus; // r12
  KPRIORITY v75; // ecx
  unsigned int DefaultPagePriority; // eax
  unsigned int v77; // ecx
  unsigned int MinWsPagePriority; // eax
  unsigned int v79; // ecx
  void *v80; // rcx
  ULONG v81; // edx
  NTSTATUS v82; // eax
  _KPROCESS *v83; // r15
  unsigned int v84; // ebx
  int v85; // ebx
  char v86; // r14
  __int64 v87; // r8
  struct _SINGLE_LIST_ENTRY *v88; // r9
  PETHREAD v89; // rdi
  int v90; // ebx
  int v91; // ebx
  unsigned int v92; // r14d
  NTSTATUS v93; // r12d
  PETHREAD v94; // rsi
  __int64 v95; // rsi
  _EX_RUNDOWN_REF *i; // rdx
  _EX_RUNDOWN_REF *NextProcessThread; // rax
  _EX_RUNDOWN_REF *v98; // rbx
  _EX_RUNDOWN_REF *v99; // r15
  unsigned __int64 Count; // r8
  unsigned int v101; // r14d
  NTSTATUS v102; // r15d
  PETHREAD v103; // r12
  _KPROCESS *v104; // rsi
  __int64 v105; // rbx
  __int64 v106; // r14
  unsigned __int16 j; // cx
  __int64 v108; // r11
  __int16 v109; // ax
  char v110; // al
  char v111; // r10
  __int64 v112; // r9
  __int64 v113; // rax
  _QWORD *v114; // rcx
  __int16 v115; // ax
  char v116; // al
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rcx
  __int16 v120; // ax
  char v121; // al
  bool v122; // zf
  __int64 ULong64FromUser; // rax
  unsigned int ULongFromUser; // ebx
  unsigned int v125; // eax
  unsigned int v126; // ebx
  unsigned int v127; // ebx
  char UCharFromUser; // r14
  ULONG_PTR v129; // rax
  ULONG_PTR v130; // rcx
  struct _KTHREAD *v131; // rbx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v133; // rsi
  __int64 v134; // rdx
  NTSTATUS v135; // eax
  _EJOB *v136; // rsi
  _EJOB *v137; // rcx
  PEPROCESS v138; // r15
  __int64 ProcessSilo; // rax
  char IsSiloInSilo; // al
  PESILO EffectiveServerSilo; // rbx
  __int64 ProcessServerSilo; // rax
  PETHREAD Thread; // [rsp+48h] [rbp-450h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+50h] [rbp-448h]
  char v145; // [rsp+58h] [rbp-440h]
  char v146; // [rsp+59h] [rbp-43Fh]
  int v147; // [rsp+5Ch] [rbp-43Ch]
  struct _KTHREAD *v148; // [rsp+60h] [rbp-438h]
  PVOID Object; // [rsp+68h] [rbp-430h] BYREF
  int v150; // [rsp+70h] [rbp-428h]
  PVOID P; // [rsp+78h] [rbp-420h]
  char v152; // [rsp+80h] [rbp-418h]
  unsigned int v153; // [rsp+84h] [rbp-414h] BYREF
  unsigned int v154; // [rsp+88h] [rbp-410h] BYREF
  unsigned int v155; // [rsp+90h] [rbp-408h]
  _QWORD *v156; // [rsp+98h] [rbp-400h]
  KPRIORITY Priority; // [rsp+A0h] [rbp-3F8h] BYREF
  unsigned int v158; // [rsp+A8h] [rbp-3F0h] BYREF
  __int64 v159; // [rsp+B0h] [rbp-3E8h] BYREF
  __int64 Destination; // [rsp+B8h] [rbp-3E0h] BYREF
  volatile void *Source[2]; // [rsp+C0h] [rbp-3D8h] BYREF
  int v162; // [rsp+158h] [rbp-340h]
  __int128 v163; // [rsp+160h] [rbp-338h] BYREF
  volatile void *Address; // [rsp+170h] [rbp-328h]
  __int128 v165; // [rsp+178h] [rbp-320h] BYREF
  unsigned int v166; // [rsp+188h] [rbp-310h]
  unsigned int v167; // [rsp+18Ch] [rbp-30Ch]
  unsigned int v168; // [rsp+190h] [rbp-308h]
  unsigned int v169; // [rsp+194h] [rbp-304h]
  unsigned int v170; // [rsp+198h] [rbp-300h]
  unsigned int v171; // [rsp+19Ch] [rbp-2FCh]
  unsigned int v172; // [rsp+1A0h] [rbp-2F8h]
  void *v173; // [rsp+1A8h] [rbp-2F0h]
  ULONG_PTR v174; // [rsp+1B0h] [rbp-2E8h]
  ULONG_PTR v175; // [rsp+1B8h] [rbp-2E0h]
  ULONG_PTR v176[10]; // [rsp+1C0h] [rbp-2D8h] BYREF
  __int128 Buf2; // [rsp+210h] [rbp-288h] BYREF
  __int64 v178; // [rsp+220h] [rbp-278h] BYREF
  __int128 v179; // [rsp+230h] [rbp-268h] BYREF
  struct _KAFFINITY_EX v180; // [rsp+240h] [rbp-258h] BYREF
  _BYTE v181[256]; // [rsp+350h] [rbp-148h] BYREF

  v4 = ThreadInformationLength;
  BugCheckParameter1 = (ULONG_PTR)ThreadHandle;
  v7 = 0;
  Thread = 0LL;
  v179 = 0LL;
  memset_0(&v180, 0, sizeof(v180));
  LOWORD(v153) = 0;
  Priority = 0;
  v155 = 0;
  v147 = 0;
  *(_QWORD *)&Buf2 = 0LL;
  v159 = 0LL;
  v158 = 0;
  v163 = 0LL;
  Address = 0LL;
  v165 = 0LL;
  v154 = 0;
  Source[0] = 0LL;
  Destination = 0LL;
  memset_0(v176, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  v148 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  if ( !PreviousMode )
  {
    goto LABEL_2;
  }
  if ( ThreadInformationClass > ThreadCounterProfiling )
  {
    if ( ThreadInformationClass != ThreadCpuAccountingInformation
      && ThreadInformationClass != (ThreadCpuAccountingInformation|ThreadAffinityMask)
      && ThreadInformationClass != (ThreadCounterProfiling|ThreadIsIoPending)
      && ThreadInformationClass != (ThreadCounterProfiling|ThreadPagePriority) )
    {
      goto LABEL_10;
    }
LABEL_20:
    v11 = 8;
    goto LABEL_21;
  }
  if ( ThreadInformationClass != ThreadCounterProfiling )
  {
    if ( ThreadInformationClass == ThreadPriority )
    {
LABEL_10:
      v11 = 4;
      v147 = 4;
      goto LABEL_22;
    }
    if ( ThreadInformationClass == ThreadAffinityMask )
    {
      goto LABEL_20;
    }
    if ( ThreadInformationClass != ThreadEnableAlignmentFaultFixup )
    {
      if ( ThreadInformationClass != ThreadGroupInformation )
      {
        goto LABEL_10;
      }
      goto LABEL_20;
    }
  }
  v11 = 1;
LABEL_21:
  v147 = v11;
LABEL_22:
  ProbeForRead(ThreadInformation, v4, v11);
  if ( ThreadInformationClass == (ThreadActualGroupAffinity|ThreadIsIoPending)
    || ThreadInformationClass == (ThreadCounterProfiling|ThreadIsIoPending) )
  {
    ProbeForWrite(ThreadInformation, v4, v11);
  }
  CurrentThread = v148;
LABEL_2:
  Object = CurrentThread;
  if ( ThreadInformationClass <= ThreadGroupInformation )
  {
    if ( ThreadInformationClass != ThreadGroupInformation )
    {
      if ( ThreadInformationClass > ThreadPriorityBoost )
      {
        v20 = ThreadInformationClass - 15;
        if ( !v20 )
        {
          return STATUS_NOT_IMPLEMENTED;
        }
        v21 = v20 - 2;
        if ( !v21 )
        {
          if ( !(_DWORD)v4 )
          {
            result = ObpReferenceObjectByHandleWithTag(
                       BugCheckParameter1,
                       0x20u,
                       (__int64)PsThreadType,
                       PreviousMode,
                       'yQsP',
                       &Thread,
                       0LL,
                       0LL);
            v18 = result;
            if ( result >= 0 )
            {
              v19 = Thread;
              _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 4u);
              goto LABEL_41;
            }
            return result;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            ULongFromUser = RtlReadULongFromUser((unsigned int *)ThreadInformation);
          }
          else
          {
            ULongFromUser = *(_DWORD *)ThreadInformation;
          }
          v170 = ULongFromUser;
          if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x20u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v80 = Thread;
          if ( ULongFromUser )
          {
            _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x20u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFFDF);
          }
          goto LABEL_156;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          if ( BugCheckParameter1 != -2LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     0xFFFFFFFFFFFFFFFEuLL,
                     0x20u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v80 = Thread;
          Thread->NpxState |= SharedUserData.XState.EnabledFeatures | 3;
          goto LABEL_156;
        }
        v24 = v23 - 3;
        if ( !v24 )
        {
          if ( (((_DWORD)v4 - 4) & 0xFFFFFFFB) != 0 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( (_DWORD)v4 == 4 )
          {
            if ( PreviousMode )
            {
              v84 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
            }
            else
            {
              v84 = *(_DWORD *)ThreadInformation;
            }
            v169 = v84;
            v86 = 0;
          }
          else
          {
            if ( PreviousMode )
            {
              ULong64FromUser = RtlReadULong64FromUser((__int64)ThreadInformation);
              v84 = ULong64FromUser;
              v159 = ULong64FromUser;
            }
            else
            {
              RtlCopyVolatileMemory(&v159, ThreadInformation, 8uLL);
              v84 = v159;
            }
            v86 = BYTE4(v159);
          }
          if ( v84 >= 4 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( v84 >= 3
            && !SeCheckPrivilegedObject(
                  *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                  BugCheckParameter1,
                  0x20u,
                  PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x20u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          if ( v86 == 1 && ((*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 9) & 7) < (int)v84 )
          {
            IoBoostThreadIoPriority((KSPIN_LOCK *)Thread, v84, 0);
          }
          v89 = Thread;
          PsSetIoPriorityThread((LegacyAutoBoost *)Thread, v84, v87, v88);
          v80 = v89;
          goto LABEL_156;
        }
        v25 = v24 - 2;
        if ( v25 )
        {
          v49 = v25 - 1;
          if ( v49 )
          {
            if ( v49 == 4 )
            {
              result = ObpReferenceObjectByHandleWithTag(
                         BugCheckParameter1,
                         0x10u,
                         (__int64)PsThreadType,
                         PreviousMode,
                         'yQsP',
                         &Thread,
                         0LL,
                         0LL);
              if ( result >= 0 )
              {
                v73 = Thread;
                p_WaitStatus = (_EX_RUNDOWN_REF *)&Thread[1].WaitStatus;
                if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Thread[1].WaitStatus) )
                {
                  v18 = PspWow64SetContextThread(v73, (unsigned int *)ThreadInformation, v4, PreviousMode);
                  ExReleaseRundownProtection_0(p_WaitStatus);
                  v19 = v73;
                  goto LABEL_41;
                }
                ObfDereferenceObjectWithTag(v73, 'yQsP');
                return STATUS_THREAD_IS_TERMINATING;
              }
              return result;
            }
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            v50 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
          }
          else
          {
            v50 = *(_DWORD *)ThreadInformation;
          }
          v162 = v50;
          if ( (unsigned int)(v50 - 1) > 0x1E )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x400u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          v18 = result;
          if ( result < 0 )
          {
            return result;
          }
          v51 = Thread;
          if ( v50 < 16
            || HIBYTE(Thread->Process[1].KernelWaitTime) == 4
            || SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
          {
            KeSetActualBasePriorityThread((ULONG_PTR)v51, v50);
          }
          else
          {
            v18 = STATUS_PRIVILEGE_NOT_HELD;
          }
          goto LABEL_103;
        }
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          v26 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
          v29 = v26;
          v158 = v26;
        }
        else
        {
          RtlCopyVolatileMemory(&v158, ThreadInformation, 4uLL);
          v29 = v158;
        }
        DefaultPagePriority = MmGetDefaultPagePriority(v29, v27, v28);
        if ( v77 > DefaultPagePriority )
        {
          return STATUS_INVALID_PARAMETER;
        }
        MinWsPagePriority = MmGetMinWsPagePriority();
        if ( v79 < MinWsPagePriority )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   BugCheckParameter1,
                   0x20u,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        PsSetPagePriorityThread((__int64)Thread, v158);
      }
      else
      {
        if ( ThreadInformationClass == ThreadPriorityBoost )
        {
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            v48 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
          }
          else
          {
            v48 = *(_DWORD *)ThreadInformation;
          }
          v168 = v48;
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x400u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          v18 = result;
          if ( result < 0 )
          {
            return result;
          }
          LOBYTE(v7) = v48 != 0;
          KeSetDisableBoostThread(Thread, v7);
          goto LABEL_40;
        }
        v12 = ThreadInformationClass - 2;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( !v13 )
          {
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              v42 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
            }
            else
            {
              v42 = *(_DWORD *)ThreadInformation;
            }
            v162 = v42;
            result = ObpReferenceObjectByHandleWithTag(
                       BugCheckParameter1,
                       0x400u,
                       (__int64)PsThreadType,
                       PreviousMode,
                       'yQsP',
                       &Thread,
                       0LL,
                       0LL);
            v37 = result;
            if ( result < 0 )
            {
              return result;
            }
            v43 = Thread;
            Process = Thread->Process;
            v45 = (unsigned int)(v42 + 16);
            if ( (unsigned int)v45 <= 0x20 && (v46 = 0x10007C001LL, _bittest64(&v46, v45))
              || v148->ApcState.Process == (_KPROCESS *)*((_QWORD *)PsGetServerSiloGlobals(0LL) + 106)
              || HIBYTE(Process[1].KernelWaitTime) == 4 )
            {
              v47 = Process[1].Padding[3];
              if ( !v47 || (*(_DWORD *)(v47 + 1056) & 0x20) == 0 || HIBYTE(Process[1].KernelWaitTime) == 4 || v42 <= 0 )
              {
                KeSetBasePriorityThread(v43, v42);
              }
            }
            else
            {
              v37 = STATUS_INVALID_PARAMETER;
            }
            v41 = v43;
            goto LABEL_89;
          }
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( !v15 )
            {
              if ( (_DWORD)v4 != 8 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( PreviousMode )
              {
                v16 = (void *)RtlReadULong64FromUser((__int64)ThreadInformation);
              }
              else
              {
                v16 = *(void **)ThreadInformation;
              }
              v173 = v16;
              result = ObpReferenceObjectByHandleWithTag(
                         BugCheckParameter1,
                         0x80u,
                         (__int64)PsThreadType,
                         PreviousMode,
                         'yQsP',
                         &Thread,
                         0LL,
                         0LL);
              if ( result < 0 )
              {
                return result;
              }
              v17 = PsAssignImpersonationToken(Thread, v16);
LABEL_39:
              v18 = v17;
              goto LABEL_40;
            }
            v69 = v15 - 2;
            if ( !v69 )
            {
              if ( (_DWORD)v4 != 1 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( PreviousMode )
              {
                UCharFromUser = RtlReadUCharFromUser((__int64)ThreadInformation);
              }
              else
              {
                UCharFromUser = *(_BYTE *)ThreadInformation;
              }
              v152 = UCharFromUser;
              result = ObpReferenceObjectByHandleWithTag(
                         BugCheckParameter1,
                         0x20u,
                         (__int64)PsThreadType,
                         PreviousMode,
                         'yQsP',
                         &Thread,
                         0LL,
                         0LL);
              if ( result < 0 )
              {
                return result;
              }
              v80 = Thread;
              if ( UCharFromUser )
              {
                _interlockedbittestandset((volatile signed __int32 *)&Thread->116 + 1, 2u);
              }
              else
              {
                _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 2u);
              }
              goto LABEL_156;
            }
            v70 = v69 - 2;
            if ( !v70 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            v71 = v70 - 1;
            if ( !v71 )
            {
              if ( (_DWORD)v4 != 4 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( PreviousMode )
              {
                v72 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
              }
              else
              {
                v72 = *(_DWORD *)ThreadInformation;
              }
              v155 = v72;
              result = ObpReferenceObjectByHandleWithTag(
                         BugCheckParameter1,
                         0x20u,
                         (__int64)PsThreadType,
                         PreviousMode,
                         'yQsP',
                         &Thread,
                         0LL,
                         0LL);
              v93 = result;
              if ( result < 0 )
              {
                return result;
              }
              v94 = Thread;
              ObfDereferenceObjectWithTag(Thread, 'yQsP');
              if ( v94 != v148 )
              {
                return STATUS_INVALID_PARAMETER;
              }
              v95 = (__int64)v94->Process;
              Source[0] = (volatile void *)v95;
              *(_QWORD *)&Buf2 = v95;
              for ( i = 0LL; ; i = v99 )
              {
                NextProcessThread = (_EX_RUNDOWN_REF *)PsGetNextProcessThread(v95, i);
                v98 = NextProcessThread;
                Thread = (PETHREAD)NextProcessThread;
                v99 = NextProcessThread;
                if ( !NextProcessThread )
                {
                  return v93;
                }
                Object = &NextProcessThread[177];
                if ( ExAcquireRundownProtection_0(NextProcessThread + 177) )
                {
                  break;
                }
LABEL_234:
                ;
              }
              Count = v98[30].Count;
              if ( !Count )
              {
LABEL_233:
                ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object);
                goto LABEL_234;
              }
              v108 = *(_QWORD *)(v95 + 784);
              if ( !v108 )
              {
                goto LABEL_283;
              }
              v109 = *(_WORD *)(Buf2 + 1772);
              if ( v109 == 332 || (v122 = v109 == 452, v110 = 0, v122) )
              {
                v110 = 1;
              }
              v111 = 1;
              if ( !v110 )
              {
LABEL_283:
                v111 = 0;
              }
              v112 = (Count + 0x2000) & -(__int64)(v111 != 0);
              if ( v72 < 0x40 )
              {
                if ( v108 )
                {
                  v120 = *(_WORD *)(Buf2 + 1772);
                  if ( v120 == 332 || (v122 = v120 == 452, v121 = 0, v122) )
                  {
                    v121 = 1;
                  }
                  if ( v121 )
                  {
                    if ( !v112 )
                    {
                      goto LABEL_233;
                    }
                    v119 = v72;
                    v118 = Count + 11792;
                    if ( !v111 )
                    {
                      v118 = 3600LL;
                    }
                    goto LABEL_306;
                  }
                }
                v114 = (_QWORD *)(Count + 8 * (v72 + 656LL));
              }
              else
              {
                if ( v72 >= 0x440 )
                {
                  goto LABEL_233;
                }
                if ( v108 )
                {
                  v115 = *(_WORD *)(v95 + 1772);
                  if ( v115 == 332 || (v122 = v115 == 452, v116 = 0, v122) )
                  {
                    v116 = 1;
                  }
                  if ( v116 )
                  {
                    if ( !v112 )
                    {
                      goto LABEL_233;
                    }
                    v117 = Count + 12180;
                    if ( !v111 )
                    {
                      v117 = 3988LL;
                    }
                    LODWORD(v118) = RtlReadULongFromUser((unsigned int *)v117);
                    if ( !(_DWORD)v118 )
                    {
                      goto LABEL_233;
                    }
                    v119 = v72 - 64;
                    v118 = (unsigned int)v118;
LABEL_306:
                    RtlWriteULongToUser((_DWORD *)(v118 + 4 * v119), 0);
                    goto LABEL_233;
                  }
                }
                v113 = RtlReadULong64FromUser(Count + 6016);
                if ( !v113 )
                {
                  goto LABEL_233;
                }
                v114 = (_QWORD *)(v113 + 8LL * (v72 - 64));
              }
              RtlWriteULong64ToUser(v114, 0LL);
              goto LABEL_233;
            }
            if ( v71 != 3 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              v101 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
            }
            else
            {
              v101 = *(_DWORD *)ThreadInformation;
            }
            v153 = v101;
            if ( v101 > 0x40 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            result = ObpReferenceObjectByHandleWithTag(
                       BugCheckParameter1,
                       0x20u,
                       (__int64)PsThreadType,
                       PreviousMode,
                       'yQsP',
                       &Thread,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v18 = KeSetIdealProcessorThread(Thread, v101);
LABEL_40:
            v19 = Thread;
LABEL_41:
            ObfDereferenceObjectWithTag(v19, 'yQsP');
            return v18;
          }
          if ( (_DWORD)v4 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v179 = 0LL;
          if ( PreviousMode )
          {
            v68 = RtlReadULong64FromUser((__int64)ThreadInformation);
            *(_QWORD *)&v179 = v68;
          }
          else
          {
            RtlCopyVolatileMemory(&v179, ThreadInformation, 8uLL);
            v68 = v179;
          }
          if ( !v68 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x400u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v51 = Thread;
          v83 = Thread->Process;
          if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&v83[1].ProfileListHead.Blink) )
          {
            v18 = KiSetLegacyAffinityThread((__int64)v51, v179) == 0 ? 0xC000000D : 0;
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&v83[1].ProfileListHead.Blink);
          }
          else
          {
            v18 = STATUS_PROCESS_IS_TERMINATING;
          }
LABEL_103:
          v19 = v51;
          goto LABEL_41;
        }
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          v75 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
          Priority = v75;
        }
        else
        {
          RtlCopyVolatileMemory(&Priority, ThreadInformation, 4uLL);
          v75 = Priority;
        }
        if ( (unsigned int)(v75 - 1) > 0x1E )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( v75 >= 16
          && !SeCheckPrivilegedObject(
                *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                BugCheckParameter1,
                0x400u,
                PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   BugCheckParameter1,
                   0x400u,
                   (__int64)PsThreadType,
                   PreviousMode,
                   'yQsP',
                   &Thread,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        KeSetPriorityThread(Thread, Priority);
      }
LABEL_155:
      v80 = Thread;
LABEL_156:
      v81 = 2035381072;
LABEL_157:
      ObfDereferenceObjectWithTag(v80, v81);
      return 0;
    }
    if ( (_DWORD)v4 != 16 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(&v179, ThreadInformation, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&v179, ThreadInformation, 0x10uLL);
    }
    if ( WORD4(v179) >= KeQueryActiveGroupCount()
      || ((unsigned __int64)v179 & KeActiveProcessors.Bitmap[WORD4(v179)]) != (_QWORD)v179
      || HIWORD(v179) | (unsigned __int16)(WORD6(v179) | WORD5(v179)) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    result = ObpReferenceObjectByHandleWithTag(
               BugCheckParameter1,
               0x20u,
               (__int64)PsThreadType,
               PreviousMode,
               'yQsP',
               &Thread,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    *(_QWORD *)&v180.Count = 2097153LL;
    memset_0(&v180.8, 0, sizeof(v180.8));
    if ( v180.Count <= WORD4(v179) )
    {
      if ( v180.Size <= WORD4(v179) )
      {
        goto LABEL_258;
      }
      v180.Count = WORD4(v179) + 1;
    }
    v180.Bitmap[WORD4(v179)] |= v179;
LABEL_258:
    v102 = 0;
    v103 = Thread;
    v104 = Thread->Process;
    v105 = (__int64)v148;
    PspLockProcessShared((__int64)v104, (__int64)v148);
    v106 = v104[1].Padding[3];
    if ( v106 )
    {
      ExInitializeFastOwnerEntry((__int64)v176);
      ExAcquireFastResourceShared((__int64 *)(v106 + 56), (ULONG_PTR)v176, 1);
      v102 = PspCheckForJobAffinityViolation(v106, &v180.Count);
    }
    if ( v102 >= 0 )
    {
      KeSetUserAffinityThread((__int64)v103, &v180);
      KeQueryPrimaryGroupProcess((__int64)v104, &v153);
      for ( j = 0; j < v180.Count; ++j )
      {
        if ( v180.Bitmap[j] )
        {
          if ( (_WORD)v153 != WORD4(v179) )
          {
            _interlockedbittestandset((volatile signed __int32 *)&v104->136, 0xCu);
          }
          break;
        }
      }
    }
    if ( v106 )
    {
      ExReleaseFastResourceShared(v106 + 56, (ULONG_PTR)v176);
    }
    PspUnlockProcessShared((__int64)v104, v105);
    ObfDereferenceObjectWithTag(v103, 'yQsP');
    return v102;
  }
  if ( ThreadInformationClass > (ThreadCounterProfiling|ThreadAmILastThread) )
  {
    v30 = ThreadInformationClass - 46;
    if ( !v30 )
    {
      if ( (_DWORD)v4 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        v127 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
      }
      else
      {
        v127 = *(_DWORD *)ThreadInformation;
      }
      v167 = v127;
      result = ObpReferenceObjectByHandleWithTag(
                 BugCheckParameter1,
                 0x20u,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      v37 = result;
      if ( result < 0 )
      {
        return result;
      }
      v41 = Thread;
      if ( v127 )
      {
        _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x200000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFDFFFFF);
      }
      goto LABEL_89;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      if ( BugCheckParameter1 != -2LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( (_DWORD)v4 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        v130 = RtlReadULong64FromUser((__int64)ThreadInformation);
      }
      else
      {
        v130 = *(_QWORD *)ThreadInformation;
      }
      v175 = v130;
      v131 = KeGetCurrentThread();
      Blink = v131[1].WaitBlock[3].WaitListEntry.Blink;
      if ( v130 )
      {
        if ( Blink != (struct _LIST_ENTRY *)-3LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        result = ObpReferenceObjectByHandleWithTag(
                   v130,
                   0x20u,
                   (__int64)PsJobType,
                   PreviousMode,
                   'mIsP',
                   &Buf2,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v136 = (_EJOB *)Buf2;
        if ( (*(_DWORD *)(Buf2 + 1556) & 2) != 0 )
        {
          v138 = IoThreadToProcess(v131);
          ProcessSilo = PsGetProcessSilo((__int64)v138);
          IsSiloInSilo = PspIsSiloInSilo((__int64)v136, ProcessSilo);
          v137 = v136;
          if ( IsSiloInSilo )
          {
            EffectiveServerSilo = PsGetEffectiveServerSilo(v136);
            ProcessServerSilo = PsGetProcessServerSilo((__int64)v138);
            v137 = v136;
            if ( (PESILO)ProcessServerSilo == EffectiveServerSilo )
            {
              PsAttachSiloToCurrentThread(v136);
              return 0;
            }
          }
        }
        else
        {
          v137 = (_EJOB *)Buf2;
        }
        ObfDereferenceObjectWithTag(v137, 'mIsP');
        return STATUS_INVALID_PARAMETER;
      }
      if ( Blink == (struct _LIST_ENTRY *)-3LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v80 = PsAttachSiloToCurrentThread((PESILO)0xFFFFFFFFFFFFFFFDLL);
      v81 = 1833530192;
      goto LABEL_157;
    }
    v32 = v31 - 1;
    if ( !v32 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v33 = v32 - 1;
    if ( v33 )
    {
      v34 = v33 - 1;
      if ( !v34 )
      {
        if ( BugCheckParameter1 != -2LL || PreviousMode )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( *(_DWORD *)ThreadInformation >= 2u )
        {
          return STATUS_INVALID_PARAMETER;
        }
        KeSetCpuSetWorkloadClassThread((__int64)KeGetCurrentThread(), *(_DWORD *)ThreadInformation);
        return 0;
      }
      v35 = v34 - 3;
      if ( v35 )
      {
        v36 = v35 - 3;
        if ( !v36 )
        {
          if ( (_DWORD)v4 != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(&v165, ThreadInformation, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(&v165, ThreadInformation, 0x10uLL);
          }
          if ( DWORD2(v165) )
          {
            v37 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            v37 = ObpReferenceObjectByHandleWithTag(
                    BugCheckParameter1,
                    0x20u,
                    (__int64)PsThreadType,
                    PreviousMode,
                    'yQsP',
                    &Thread,
                    0LL,
                    0LL);
            if ( v37 >= 0 )
            {
              if ( Thread == KeGetCurrentThread() )
              {
                KeAbUserModeEntryFree((AutoBoost *)Thread, (struct _KTHREAD *)v165, v38, v39);
              }
              else
              {
                v37 = STATUS_NOT_SUPPORTED;
              }
            }
          }
          v40 = Thread;
          if ( !Thread )
          {
            return v37;
          }
          goto LABEL_78;
        }
        if ( v36 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        Buf2 = 0LL;
        LODWORD(v178) = 0;
        if ( (_DWORD)v4 != 24 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        Object = 0LL;
        if ( PreviousMode )
        {
          RtlCopyFromUser(&Buf2, ThreadInformation, 0x18uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&Buf2, ThreadInformation, 0x18uLL);
        }
        v37 = ObpReferenceObjectByHandleWithTag(
                BugCheckParameter1,
                0x20u,
                (__int64)PsThreadType,
                PreviousMode,
                'yQsP',
                &Thread,
                0LL,
                0LL);
        if ( v37 < 0 )
        {
LABEL_174:
          if ( Object )
          {
            ObfDereferenceObjectWithTag(Object, 'yQsP');
          }
          v41 = Thread;
          if ( !Thread )
          {
            return v37;
          }
          goto LABEL_89;
        }
        if ( (_DWORD)Buf2 )
        {
          if ( (_DWORD)Buf2 != 1 )
          {
            v37 = STATUS_NOT_SUPPORTED;
LABEL_171:
            if ( PreviousMode )
            {
              RtlCopyToUser(ThreadInformation, &Buf2, 0x18uLL);
            }
            else
            {
              RtlCopyVolatileMemory(ThreadInformation, &Buf2, 0x18uLL);
            }
            goto LABEL_174;
          }
          v82 = PspSchedulerSharedDataRegionSlotFree((__int64)Thread);
        }
        else
        {
          v37 = ObpReferenceObjectByHandleWithTag(
                  *((ULONG_PTR *)&Buf2 + 1),
                  1u,
                  (__int64)PspSchedulerSharedDataType,
                  PreviousMode,
                  'yQsP',
                  &Object,
                  0LL,
                  0LL);
          if ( v37 < 0 )
          {
            goto LABEL_174;
          }
          v82 = PspSchedulerSharedDataRegionSlotAllocate(Thread, (__int64)Object, &v178);
        }
        v37 = v82;
        goto LABEL_171;
      }
      if ( (_DWORD)v4 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( BugCheckParameter1 != -2LL )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( PreviousMode )
      {
        v126 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
      }
      else
      {
        v126 = *(_DWORD *)ThreadInformation;
      }
      v166 = v126;
      if ( v126 > 1 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 0xFFFFFFFFFFFFFFFEuLL,
                 0x20u,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v80 = Thread;
      *((_DWORD *)&Thread[1].SwapListEntry + 3) ^= ((unsigned __int16)((_WORD)v126 << 11) ^ (unsigned __int16)*((_DWORD *)&Thread[1].SwapListEntry + 3)) & 0x800;
      goto LABEL_156;
    }
    *(_QWORD *)&Buf2 = 0LL;
    DWORD2(Buf2) = 0;
    if ( (_DWORD)v4 != 12 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(&Buf2, ThreadInformation, 0xCuLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Buf2, ThreadInformation, 0xCuLL);
    }
    if ( (_DWORD)Buf2 != 1 || (DWORD1(Buf2) & 0xFFFFFFFE) != 0 || (~DWORD1(Buf2) & DWORD2(Buf2)) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( (BYTE4(Buf2) & 1) != 0 )
    {
      v85 = (BYTE8(Buf2) & 1) != 0 ? 8 : 3;
    }
    else
    {
      v85 = 0;
    }
    result = ObpReferenceObjectByHandleWithTag(
               BugCheckParameter1,
               0x20u,
               (__int64)PsThreadType,
               PreviousMode,
               'yQsP',
               &Thread,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    PspSetThreadPpmPolicy((__int64)Thread, v85);
    goto LABEL_155;
  }
  if ( ThreadInformationClass != (ThreadCounterProfiling|ThreadAmILastThread) )
  {
    v52 = ThreadInformationClass - 32;
    if ( v52 )
    {
      v53 = v52 - 1;
      if ( v53 )
      {
        v54 = v53 - 1;
        if ( !v54 )
        {
          if ( BugCheckParameter1 != -2LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( (_DWORD)v4 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            v129 = RtlReadULong64FromUser((__int64)ThreadInformation);
            CurrentThread = v148;
          }
          else
          {
            v129 = *(_QWORD *)ThreadInformation;
          }
          v174 = v129;
          if ( v129 )
          {
            result = ObpReferenceObjectByHandleWithTag(
                       v129,
                       2u,
                       (__int64)MmSessionObjectType,
                       PreviousMode,
                       'yQsP',
                       Source,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v133 = (struct _LIST_ENTRY *)Source[0];
            v134 = *((_QWORD *)Source[0] + 4);
            if ( !v134 )
            {
              ObfDereferenceObjectWithTag((PVOID)Source[0], 'yQsP');
              return STATUS_INVALID_SESSION;
            }
            if ( !KeSetThreadChargeOnlySchedulingGroup((__int64)v148, v134) )
            {
              ObfDereferenceObjectWithTag(v133, 'yQsP');
              return STATUS_THREAD_ALREADY_IN_SESSION;
            }
            v148[1].ApcState.ApcListHead[1].Flink = v133;
          }
          else
          {
            if ( !CurrentThread[1].ApcState.ApcListHead[1].Flink )
            {
              return STATUS_THREAD_NOT_IN_SESSION;
            }
            KeSetThreadChargeOnlySchedulingGroup((__int64)CurrentThread, 0LL);
            ObfDereferenceObject(v148[1].ApcState.ApcListHead[1].Flink);
            v148[1].ApcState.ApcListHead[1].Flink = 0LL;
          }
          return 0;
        }
        v55 = v54 - 2;
        if ( v55 )
        {
          v56 = v55 - 2;
          if ( !v56 )
          {
            v146 = 0;
            v156 = 0LL;
            P = 0LL;
            v145 = 0;
            if ( (_DWORD)v4 == 16 )
            {
              v37 = ObpReferenceObjectByHandleWithTag(
                      BugCheckParameter1,
                      0x400u,
                      (__int64)PsThreadType,
                      PreviousMode,
                      'yQsP',
                      &Thread,
                      0LL,
                      0LL);
              v150 = v37;
              if ( v37 >= 0 )
              {
                v146 = 1;
                if ( PreviousMode )
                {
                  Buf2 = 0LL;
                  v58 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
                  v59 = v58;
                  LODWORD(Buf2) = v58;
                  *((_QWORD *)&Buf2 + 1) = RtlReadULong64FromUser((__int64)ThreadInformation + 8);
                  *(_OWORD *)Source = Buf2;
                  ProbeForRead(*((volatile void **)&Buf2 + 1), v59, 2u);
                }
                else
                {
                  *(_OWORD *)Source = *(_OWORD *)ThreadInformation;
                }
                v60 = (__int16)Source[0];
                if ( ((__int64)Source[0] & 1) != 0 || LOWORD(Source[0]) > WORD1(Source[0]) )
                {
                  v37 = STATUS_INVALID_PARAMETER;
                }
                else
                {
                  v61 = LOWORD(Source[0]);
                  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Source[0]) + 16LL, 'mNhT');
                  v63 = Pool2;
                  v156 = Pool2;
                  if ( Pool2 )
                  {
                    v64 = Pool2 + 2;
                    Pool2[1] = Pool2 + 2;
                    *(_WORD *)Pool2 = v60;
                    *((_WORD *)Pool2 + 1) = v60;
                    if ( PreviousMode )
                    {
                      RtlCopyFromUser(v64, Source[1], v61);
                    }
                    else
                    {
                      RtlCopyVolatileMemory(v64, Source[1], v61);
                    }
                    v67 = Thread;
                    PspLockThreadSecurityExclusive((__int64)Thread, (__int64)v148, v65, v66);
                    v145 = 1;
                    v57 = *(PVOID *)&v67[1].WaitBlockFill11[160];
                    P = v57;
                    *(_QWORD *)&v67[1].WaitBlockFill11[160] = v63;
                    v156 = 0LL;
                    EtwTraceThreadSetName((__int64)v67);
                    CurrentThread = v148;
                    goto LABEL_127;
                  }
                  v37 = STATUS_INSUFFICIENT_RESOURCES;
                }
                v150 = v37;
              }
              CurrentThread = v148;
            }
            else
            {
              v37 = STATUS_INFO_LENGTH_MISMATCH;
              v150 = -1073741820;
            }
            v57 = P;
LABEL_127:
            if ( v145 )
            {
              PspUnlockThreadSecurityExclusive((__int64)Thread, (__int64)CurrentThread);
            }
            if ( v146 )
            {
              ObfDereferenceObjectWithTag(Thread, 'yQsP');
            }
            if ( v57 )
            {
              ExFreePoolWithTag(v57, 'mNhT');
            }
            return v37;
          }
          v90 = v56 - 1;
          if ( v90 )
          {
            v91 = v90 - 3;
            if ( v91 )
            {
              if ( v91 == 1 )
              {
                if ( (_DWORD)v4 != 4 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                if ( PreviousMode )
                {
                  v92 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
                }
                else
                {
                  v92 = *(_DWORD *)ThreadInformation;
                }
                v171 = v92;
                if ( !PreviousMode )
                {
LABEL_221:
                  result = ObpReferenceObjectByHandleWithTag(
                             BugCheckParameter1,
                             0x20u,
                             (__int64)PsThreadType,
                             PreviousMode,
                             'yQsP',
                             &Thread,
                             0LL,
                             0LL);
                  v18 = result;
                  if ( result >= 0 )
                  {
                    v19 = Thread;
                    if ( v92 )
                    {
                      _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x80000u);
                    }
                    else
                    {
                      _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFF7FFFF);
                    }
                    goto LABEL_41;
                  }
                  return result;
                }
                if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
                {
                  if ( RtlTestProtectedAccess(
                         (PS_PROTECTION)SBYTE2(v148->Process[3].ActiveGroupsMask.Masks[1]),
                         (PS_PROTECTION)81) )
                  {
                    goto LABEL_221;
                  }
                  return STATUS_ACCESS_DENIED;
                }
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              return STATUS_INVALID_INFO_CLASS;
            }
            if ( BugCheckParameter1 != -2LL )
            {
              return STATUS_INVALID_PARAMETER;
            }
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              v125 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
              CurrentThread = v148;
            }
            else
            {
              v125 = *(_DWORD *)ThreadInformation;
            }
            v172 = v125;
            if ( v125 == 1 )
            {
              if ( ((__int64)CurrentThread->Process[4].ThreadListHead.Flink & 0x200) == 0 )
              {
                return STATUS_ACCESS_DENIED;
              }
              _InterlockedOr((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x40000u);
            }
            else
            {
              if ( v125 )
              {
                return STATUS_INVALID_PARAMETER;
              }
              _InterlockedAnd((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0xFFFBFFFF);
            }
            return 0;
          }
          if ( (v4 & 7) != 0 || (unsigned int)v4 > 0x100 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(v181, ThreadInformation, v4);
          }
          else
          {
            RtlCopyVolatileMemory(v181, ThreadInformation, v4);
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x400u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v17 = KeSetSelectedCpuSetsThread((__int64)Thread, (unsigned int)v4 >> 3, (__int64)v181);
          goto LABEL_39;
        }
        return STATUS_NOT_SUPPORTED;
      }
      if ( (_DWORD)v4 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        v154 = RtlReadULongFromUser((unsigned int *)ThreadInformation);
      }
      else
      {
        RtlCopyVolatileMemory(&v154, ThreadInformation, 4uLL);
      }
      result = ObpReferenceObjectByHandleWithTag(
                 BugCheckParameter1,
                 0x20u,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v40 = Thread;
      v37 = KeSetIdealProcessorThreadByNumber(Thread, (_PROCESSOR_NUMBER *)&v154, (_PROCESSOR_NUMBER *)&v154);
      if ( v37 >= 0 )
      {
        if ( PreviousMode )
        {
          RtlWriteULongToUser(ThreadInformation, v154);
        }
        else
        {
          RtlCopyVolatileMemory(ThreadInformation, &v154, 4uLL);
        }
      }
    }
    else
    {
      if ( (_DWORD)v4 != 24 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        RtlCopyFromUser(&v163, ThreadInformation, 0x18uLL);
      }
      else
      {
        RtlCopyVolatileMemory(&v163, ThreadInformation, 0x18uLL);
      }
      ProbeForWrite(Address, 0x1C0uLL, 4u);
      result = ObpReferenceObjectByHandleWithTag(
                 BugCheckParameter1,
                 0x20u,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v40 = Thread;
      if ( Thread == KeGetCurrentThread() )
      {
        if ( HIDWORD(v163) )
        {
          v135 = KeEnableProfiling((__int64)Thread, SDWORD2(v163), v163, (__int64)Address);
        }
        else
        {
          v135 = KeDisableProfiling((__int64)Thread, (__int64)Address);
        }
        v37 = v135;
      }
      else
      {
        v37 = STATUS_NOT_SUPPORTED;
      }
    }
LABEL_78:
    v41 = v40;
LABEL_89:
    ObfDereferenceObjectWithTag(v41, 'yQsP');
    return v37;
  }
  *(_QWORD *)&Buf2 = 0LL;
  if ( BugCheckParameter1 != -2LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_DWORD)v4 != 8 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( PreviousMode )
  {
    Destination = RtlReadULong64FromUser((__int64)ThreadInformation);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, ThreadInformation, 8uLL);
  }
  result = ObpReferenceObjectByHandleWithTag(
             0xFFFFFFFFFFFFFFFEuLL,
             0x400u,
             (__int64)PsThreadType,
             PreviousMode,
             'yQsP',
             &Thread,
             0LL,
             0LL);
  v18 = result;
  if ( result >= 0 )
  {
    Object = 0LL;
    if ( !memcmp(&Destination, &Buf2, 8uLL) || (v18 = PspThreadFromTicket(&Destination, &Object), v18 >= 0) )
    {
      PspUpdateContainerImpersonation((ULONG_PTR)Thread, Object);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    goto LABEL_40;
  }
  return result;
}
