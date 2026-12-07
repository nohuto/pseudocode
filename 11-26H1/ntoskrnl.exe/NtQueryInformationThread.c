/*
 * XREFs of NtQueryInformationThread
 * Callers:
 *     DifNtQueryInformationThreadWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtection_0
 *     IoThreadToProcess
 *     KeQueryBasePriorityThread
 *     KeQueryCpuSetsThread
 *     KeQueryPrimaryGroupAffinityThread
 *     KeQueryTotalCycleTimeThread
 *     KeQueryTotalSuspendCountThread
 *     KeQueryUserAffinityThread
 *     KeQueryValuesThread
 *     KeSetIdealProcessorThreadByNumber
 *     memset_0
 *     MiCopyVirtualMemory
 *     MmGetDefaultPagePriority
 *     MmIsUserAddress
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     PsEncodeThreadWorkOnBehalfTicket
 *     PsGetEffectiveContainerId
 *     PsGetPagePriorityThread
 *     PsGetThreadExitStatus
 *     PsGetWorkOnBehalfThread
 *     PspGetThreadPpmPolicy
 *     PspLockThreadSecurityShared
 *     PspQueryLastCallThread
 *     PspQueryThreadIndexInformation
 *     PspSchedulerSharedDataRegionSlotRetrieve
 *     PspUnlockThreadSecurityShared
 *     PspWow64GetContextThread
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyToUserFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 *     VslpEnterIumSecureMode
 *     xKdEnumerateDebuggingDevices
 */

NTSTATUS NtQueryInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength,
        PULONG ReturnLength)
{
  unsigned __int64 v8; // r13
  PETHREAD CurrentThread; // rsi
  char PreviousMode; // r12
  __int64 v11; // rax
  int ULongFromUser; // eax
  ULONG_PTR v13; // rdi
  ULONG64 TotalCycleTimeThread; // rax
  NTSTATUS result; // eax
  PVOID WorkOnBehalfThread; // rcx
  PETHREAD v17; // rdi
  __int64 v18; // rax
  _KAFFINITY_EX *UserAffinity; // rcx
  int BasePriority; // edi
  PETHREAD v21; // rdi
  NTSTATUS ContextThread; // esi
  bool v23; // zf
  PETHREAD v24; // rdi
  int PagePriorityThread; // eax
  int v26; // edx
  NTSTATUS v27; // ebx
  PETHREAD v28; // rdi
  int ThreadPpmPolicy; // eax
  int v30; // eax
  int v31; // eax
  char v32; // di
  PETHREAD v33; // rdi
  __int64 v34; // rax
  WCHAR *v35; // rdx
  unsigned int v36; // eax
  char *v37; // rcx
  NTSTATUS v38; // r14d
  PETHREAD v39; // rbx
  NTSTATUS v40; // edi
  struct _LIST_ENTRY *Blink; // rsi
  int v42; // edi
  void *v43; // rcx
  int TotalSuspendCountThread; // eax
  PETHREAD v45; // r15
  _KPROCESS *Process; // rdx
  _KPROCESS *v47; // rax
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rax
  unsigned int *v51; // rax
  __int64 v52; // rdx
  size_t v53; // rax
  __int64 ULong64FromUser; // rax
  __int16 *v55; // rcx
  char UCharFromUser; // al
  __int16 *v57; // rcx
  __int16 UShortFromUser; // ax
  __int16 *v59; // rcx
  int v60; // eax
  __int16 *v61; // rcx
  __int16 *v62; // rcx
  ULONG *v63; // rdi
  __int64 UserAffinityPrimaryGroup; // rax
  PETHREAD v65; // rdi
  ULONG v66; // eax
  PETHREAD v67; // rsi
  NTSTATUS v68; // r15d
  PETHREAD v69; // rdi
  const void *QuantumTarget; // rsi
  char v71; // al
  __int64 v72; // r8
  int DefaultPagePriority; // eax
  int v74; // r8d
  PETHREAD v75; // rsi
  ULONG v76; // edi
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  PETHREAD v80; // rsi
  char v81; // al
  signed __int32 v82[8]; // [rsp+0h] [rbp-428h] BYREF
  char v83; // [rsp+40h] [rbp-3E8h]
  PETHREAD Thread; // [rsp+48h] [rbp-3E0h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+50h] [rbp-3D8h] BYREF
  char v86; // [rsp+58h] [rbp-3D0h]
  char v87; // [rsp+59h] [rbp-3CFh]
  int v88; // [rsp+5Ch] [rbp-3CCh]
  PULONG v89; // [rsp+60h] [rbp-3C8h] BYREF
  int v90; // [rsp+68h] [rbp-3C0h] BYREF
  void *v91; // [rsp+70h] [rbp-3B8h] BYREF
  unsigned __int64 CycleTimeStamp[20]; // [rsp+78h] [rbp-3B0h] BYREF
  int v93[3]; // [rsp+11Ch] [rbp-30Ch] BYREF
  __int128 v94; // [rsp+128h] [rbp-300h] BYREF
  _OWORD v95[2]; // [rsp+138h] [rbp-2F0h] BYREF
  volatile void *Address[2]; // [rsp+158h] [rbp-2D0h] BYREF
  char *v97; // [rsp+168h] [rbp-2C0h]
  __int128 v98; // [rsp+170h] [rbp-2B8h] BYREF
  __int128 v99; // [rsp+190h] [rbp-298h] BYREF
  _QWORD v100[3]; // [rsp+1A0h] [rbp-288h] BYREF
  int v101; // [rsp+1B8h] [rbp-270h]
  unsigned __int64 v102; // [rsp+1C0h] [rbp-268h]
  __int128 v103; // [rsp+1C8h] [rbp-260h]
  int v104; // [rsp+1D8h] [rbp-250h]
  int v105; // [rsp+1DCh] [rbp-24Ch]
  LONG SpareLong; // [rsp+1E0h] [rbp-248h]
  int v107; // [rsp+1E4h] [rbp-244h]
  int v108; // [rsp+1E8h] [rbp-240h]
  _QWORD Destination[2]; // [rsp+1F0h] [rbp-238h] BYREF
  __int128 Source; // [rsp+200h] [rbp-228h] BYREF
  __int128 v111; // [rsp+210h] [rbp-218h] BYREF
  __int128 v112; // [rsp+220h] [rbp-208h] BYREF
  __int128 v113; // [rsp+230h] [rbp-1F8h]
  __int128 v114; // [rsp+240h] [rbp-1E8h] BYREF
  int v115; // [rsp+250h] [rbp-1D8h]
  char v116[8]; // [rsp+260h] [rbp-1C8h] BYREF
  __int64 SecureThreadCookie; // [rsp+268h] [rbp-1C0h]
  PETHREAD v118; // [rsp+270h] [rbp-1B8h]
  struct _KAFFINITY_EX v119; // [rsp+2D0h] [rbp-158h] BYREF

  BugCheckParameter1 = (ULONG_PTR)ThreadHandle;
  *(_QWORD *)&Source = ThreadHandle;
  v89 = ReturnLength;
  v94 = 0LL;
  memset(v95, 0, 28);
  v8 = 0LL;
  *(_QWORD *)&v99 = 0LL;
  v114 = 0LL;
  v115 = 0;
  v111 = 0LL;
  v93[0] = 0;
  *(_OWORD *)Address = 0LL;
  memset(Destination, 0, 12);
  v90 = 0;
  v112 = 0LL;
  v113 = 0LL;
  Thread = 0LL;
  memset_0(&v119.8, 0, sizeof(v119.8));
  CycleTimeStamp[0] = 0LL;
  v98 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    if ( ThreadInformationClass == (ThreadCpuAccountingInformation|ThreadAffinityMask) )
    {
      v11 = 7LL;
    }
    else
    {
      v11 = 3LL;
      if ( ThreadInformationClass != (ThreadIdealProcessorEx|ThreadIsIoPending) && ThreadInformationLength < 4 )
      {
        v11 = 0LL;
      }
    }
    if ( ThreadInformationLength && (v11 & (unsigned __int64)ThreadInformation) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( ReturnLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, ULongFromUser);
    }
  }
  v83 = PreviousMode;
  v91 = CurrentThread;
  v94 = 0LL;
  memset(v95, 0, sizeof(v95));
  if ( ThreadInformationClass != ThreadCycleTime )
  {
    if ( ThreadInformationClass )
    {
      switch ( ThreadInformationClass )
      {
        case ThreadTimes:
          if ( ThreadInformationLength != 32 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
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
          *(_QWORD *)&v113 = KeMaximumIncrement * (unsigned __int64)Thread->SchedulerApc.SpareLong0;
          *((_QWORD *)&v113 + 1) = KeMaximumIncrement * (unsigned __int64)Thread->UserTime;
          *(_QWORD *)&v112 = *(_QWORD *)&Thread[1].Header.Lock;
          if ( (unsigned __int8)Thread->Header.SignalState )
          {
            *((_QWORD *)&v112 + 1) = Thread[1].Header.WaitListHead.Flink;
          }
          else
          {
            *((_QWORD *)&v112 + 1) = 0LL;
          }
          ObfDereferenceObjectWithTag(Thread, 'yQsP');
          if ( PreviousMode )
          {
            RtlCopyToUser(ThreadInformation, &v112, 0x20uLL);
          }
          else
          {
            RtlCopyVolatileMemory(ThreadInformation, &v112, 0x20uLL);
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
          return 0;
        case ThreadDescriptorTableEntry:
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x40u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            ObfDereferenceObjectWithTag(Thread, 'yQsP');
            return xKdEnumerateDebuggingDevices(v78, v77, v79);
          }
          return result;
        case ThreadQuerySetWin32StartAddress:
          if ( ThreadInformationLength != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v40 = ObpReferenceObjectByHandleWithTag(
                  BugCheckParameter1,
                  0x40u,
                  (__int64)PsThreadType,
                  PreviousMode,
                  'yQsP',
                  &Thread,
                  0LL,
                  0LL);
          if ( v40 < 0 )
          {
            return v40;
          }
          Blink = Thread[1].ApcState.ApcListHead[0].Blink;
          ObfDereferenceObjectWithTag(Thread, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(ThreadInformation, (__int64)Blink);
          }
          else
          {
            *(_QWORD *)ThreadInformation = Blink;
          }
          if ( !ReturnLength )
          {
            return v40;
          }
          if ( PreviousMode )
          {
            goto LABEL_199;
          }
          *ReturnLength = 8;
          return v40;
        case ThreadPerformanceCount:
          if ( ThreadInformationLength != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v40 = ObpReferenceObjectByHandleWithTag(
                  BugCheckParameter1,
                  0x40u,
                  (__int64)PsThreadType,
                  PreviousMode,
                  'yQsP',
                  &Thread,
                  0LL,
                  0LL);
          if ( v40 < 0 )
          {
            return v40;
          }
          ObfDereferenceObjectWithTag(Thread, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(ThreadInformation, 0LL);
          }
          else
          {
            *(_QWORD *)ThreadInformation = 0LL;
          }
          if ( !ReturnLength )
          {
            return v40;
          }
          if ( PreviousMode )
          {
LABEL_199:
            RtlWriteULongToUser(ReturnLength, 8);
          }
          else
          {
            *ReturnLength = 8;
          }
          return v40;
        case ThreadAmILastThread:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          LOBYTE(v8) = LODWORD(CurrentThread->Process[1].CpuPartitionList.Blink) == 1;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, v8);
          }
          else
          {
            *(_DWORD *)ThreadInformation = v8;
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
          return 0;
        case ThreadPriorityBoost:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v40 = ObpReferenceObjectByHandleWithTag(
                  BugCheckParameter1,
                  0x800u,
                  (__int64)PsThreadType,
                  PreviousMode,
                  'yQsP',
                  &Thread,
                  0LL,
                  0LL);
          if ( v40 >= 0 )
          {
            LOBYTE(v8) = (*((_DWORD *)&Thread->0 + 1) & 8) != 0;
            ObfDereferenceObjectWithTag(Thread, 'yQsP');
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ThreadInformation, v8);
            }
            else
            {
              *(_DWORD *)ThreadInformation = v8;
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
          return v40;
        case ThreadIsIoPending:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x40u,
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
          LOBYTE(v8) = *(_QWORD *)&Thread[1].SystemCallNumber != (_QWORD)Thread + 1344;
          ObfDereferenceObjectWithTag(Thread, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, v8);
          }
          else
          {
            *(_DWORD *)ThreadInformation = v8;
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_468;
          }
          *ReturnLength = 4;
          return 0;
        case ThreadHideFromDebugger:
          if ( ThreadInformationLength != 1 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x40u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          v40 = result;
          if ( result < 0 )
          {
            return result;
          }
          v67 = Thread;
          v71 = (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 4) != 0;
          if ( PreviousMode )
          {
            RtlWriteUCharToUser(ThreadInformation, v71);
          }
          else
          {
            *(_BYTE *)ThreadInformation = v71;
          }
          if ( !ReturnLength )
          {
            goto LABEL_345;
          }
          if ( PreviousMode )
          {
            goto LABEL_369;
          }
          *ReturnLength = 1;
          goto LABEL_345;
        case ThreadBreakOnTermination:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x40u,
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
          LOBYTE(v8) = (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x20) != 0;
          ObfDereferenceObjectWithTag(Thread, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, v8);
          }
          else
          {
            *(_DWORD *)ThreadInformation = v8;
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_468;
          }
          *ReturnLength = 4;
          return 0;
        case ThreadIsTerminated:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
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
          v42 = *(_DWORD *)(&Thread[1].SwapListEntry + 1) & 1;
          ObfDereferenceObjectWithTag(Thread, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, v42);
          }
          else
          {
            *(_DWORD *)ThreadInformation = v42;
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_468;
          }
          *ReturnLength = 4;
          return 0;
        case ThreadLastSystemCall:
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     8u,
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
          v28 = Thread;
          v27 = PspQueryLastCallThread(
                  (__int64)Thread,
                  (__int64)ThreadInformation,
                  ThreadInformationLength,
                  ReturnLength,
                  PreviousMode);
          goto LABEL_226;
        case ThreadIoPriority:
        case ThreadCpuAccountingInformation|ThreadIsTerminated:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          ContextThread = result;
          if ( result < 0 )
          {
            return result;
          }
          LODWORD(BugCheckParameter1) = 0;
          v24 = Thread;
          v26 = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 9) & 7;
          LODWORD(BugCheckParameter1) = v26;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, v26);
          }
          else
          {
            RtlCopyVolatileMemory(ThreadInformation, &BugCheckParameter1, 4uLL);
          }
          if ( !ReturnLength )
          {
            goto LABEL_101;
          }
          if ( PreviousMode )
          {
            goto LABEL_417;
          }
          *ReturnLength = 4;
          goto LABEL_101;
        case ThreadPagePriority:
        case ThreadSuspendCount|ThreadIsTerminated:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          ContextThread = result;
          if ( result < 0 )
          {
            return result;
          }
          v23 = ThreadInformationClass == ThreadPagePriority;
          v24 = Thread;
          if ( v23 )
          {
            PagePriorityThread = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 12) & 7;
          }
          else
          {
            PagePriorityThread = PsGetPagePriorityThread((__int64)Thread);
          }
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, PagePriorityThread);
          }
          else
          {
            *(_DWORD *)ThreadInformation = PagePriorityThread;
          }
          if ( !ReturnLength )
          {
            goto LABEL_101;
          }
          if ( PreviousMode )
          {
            goto LABEL_417;
          }
          *ReturnLength = 4;
          goto LABEL_101;
        case ThreadActualBasePriority:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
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
          BasePriority = Thread->BasePriority;
          ObfDereferenceObjectWithTag(Thread, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, BasePriority);
          }
          else
          {
            *(_DWORD *)ThreadInformation = BasePriority;
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
            goto LABEL_468;
          }
          *ReturnLength = 4;
          return 0;
        case ThreadTebInformation:
        case ThreadDynamicCodePolicyInfo|ThreadIsIoPending:
          if ( ThreadInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(Address, ThreadInformation, 0x10uLL);
            ProbeForWrite(Address[0], HIDWORD(Address[1]), 1u);
            ThreadInformation = Address;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x18u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          ContextThread = result;
          if ( result < 0 )
          {
            return result;
          }
          v45 = Thread;
          if ( (Thread->MiscFlags & 0x400) != 0 )
          {
            ObfDereferenceObjectWithTag(Thread, 'yQsP');
            result = STATUS_INVALID_HANDLE;
          }
          else
          {
            Process = Thread->Process;
            CycleTimeStamp[0] = (unsigned __int64)Process;
            v47 = KeGetCurrentThread()->ApcState.Process;
            v91 = v47;
            if ( ThreadInformationClass == (ThreadDynamicCodePolicyInfo|ThreadIsIoPending) && Process != v47 )
            {
              goto LABEL_330;
            }
            v48 = 6256LL;
            if ( Process[1].ReadyTime )
            {
              v48 = 12336LL;
              if ( WORD2(Process[3].PerProcessorCycleTimes) == 0x8664 )
              {
                v48 = 14448LL;
              }
            }
            BugCheckParameter1 = (ULONG_PTR)ThreadInformation + 12;
            v49 = *((unsigned int *)ThreadInformation + 3);
            if ( (_DWORD)v49 && (v50 = *((unsigned int *)ThreadInformation + 2), v50 < v48) && v49 <= v48 - v50 )
            {
              *(_QWORD *)&Source = (char *)Thread + 1416;
              if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Thread[1].WaitStatus) )
              {
                v51 = (unsigned int *)((char *)ThreadInformation + 12);
                v97 = (char *)ThreadInformation + 12;
                v52 = (__int64)v45->Teb + *((unsigned int *)ThreadInformation + 2);
                if ( (void *)CycleTimeStamp[0] == v91 )
                {
                  v53 = *v51;
                  if ( ThreadInformationClass == (ThreadDynamicCodePolicyInfo|ThreadIsIoPending) )
                  {
                    if ( (_DWORD)v53 == 1 )
                    {
                      UCharFromUser = RtlReadUCharFromUser((__int64)v45->Teb + *((unsigned int *)ThreadInformation + 2));
                      v57 = *(__int16 **)ThreadInformation;
                      if ( PreviousMode )
                      {
                        RtlWriteUCharToUser(v57, UCharFromUser);
                      }
                      else
                      {
                        *(_BYTE *)v57 = UCharFromUser;
                      }
                    }
                    else if ( (_DWORD)v53 != 2 || (v52 & 1) != 0 )
                    {
                      if ( (_DWORD)v53 != 4 || (v52 & 3) != 0 )
                      {
                        if ( (_DWORD)v53 != 8 || (v52 & 7) != 0 )
                        {
                          ContextThread = STATUS_INVALID_PARAMETER;
                          v88 = -1073741811;
                        }
                        else
                        {
                          ULong64FromUser = RtlReadULong64FromUser((__int64)v45->Teb + *((unsigned int *)ThreadInformation
                                                                                       + 2));
                          v55 = *(__int16 **)ThreadInformation;
                          if ( PreviousMode )
                          {
                            RtlWriteULong64ToUser(v55, ULong64FromUser);
                          }
                          else
                          {
                            *(_QWORD *)v55 = ULong64FromUser;
                          }
                        }
                      }
                      else
                      {
                        v60 = RtlReadULongFromUser((unsigned int *)((char *)v45->Teb
                                                                  + *((unsigned int *)ThreadInformation + 2)));
                        v61 = *(__int16 **)ThreadInformation;
                        if ( PreviousMode )
                        {
                          RtlWriteULongToUser(v61, v60);
                        }
                        else
                        {
                          *(_DWORD *)v61 = v60;
                        }
                      }
                    }
                    else
                    {
                      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)((char *)v45->Teb
                                                                                + *((unsigned int *)ThreadInformation + 2)));
                      v59 = *(__int16 **)ThreadInformation;
                      if ( PreviousMode )
                      {
                        RtlWriteUShortToUser(v59, UShortFromUser);
                      }
                      else
                      {
                        *v59 = UShortFromUser;
                      }
                    }
                  }
                  else
                  {
                    v62 = *(__int16 **)ThreadInformation;
                    if ( PreviousMode )
                    {
                      RtlCopyToUserFromUser(v62, (volatile void *)v52, v53);
                    }
                    else
                    {
                      RtlCopyFromUser(v62, (volatile void *)v52, v53);
                    }
                  }
                  v63 = (ULONG *)BugCheckParameter1;
                }
                else
                {
                  ContextThread = MiCopyVirtualMemory(
                                    CycleTimeStamp[0],
                                    v52,
                                    (__int64)v91,
                                    *(_QWORD *)ThreadInformation,
                                    *v51,
                                    PreviousMode,
                                    (__int64 *)&v99,
                                    0);
                  v63 = (ULONG *)BugCheckParameter1;
                }
                ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Source);
                ObfDereferenceObjectWithTag(v45, 'yQsP');
                if ( ContextThread >= 0 )
                {
                  if ( ReturnLength )
                  {
                    v66 = *v63;
                    if ( PreviousMode )
                    {
                      RtlWriteULongToUser(ReturnLength, v66);
                    }
                    else
                    {
                      *ReturnLength = v66;
                    }
                  }
                  ContextThread = 0;
                  v88 = 0;
                }
LABEL_102:
                result = ContextThread;
              }
              else
              {
                ObfDereferenceObjectWithTag(v45, 'yQsP');
                result = STATUS_THREAD_IS_TERMINATING;
              }
            }
            else
            {
LABEL_330:
              ObfDereferenceObjectWithTag(Thread, 'yQsP');
LABEL_331:
              result = STATUS_INVALID_PARAMETER;
            }
          }
          break;
        case ThreadWow64Context:
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     8u,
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
          v21 = Thread;
          ContextThread = PspWow64GetContextThread(
                            (__int64)Thread,
                            (__int64)ThreadInformation,
                            ThreadInformationLength,
                            PreviousMode);
          ObfDereferenceObjectWithTag(v21, 'yQsP');
          if ( ContextThread >= 0 && ReturnLength )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ReturnLength, 716);
            }
            else
            {
              *ReturnLength = 716;
            }
          }
          goto LABEL_102;
        case ThreadGroupInformation:
          if ( ThreadInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          ContextThread = result;
          if ( result < 0 )
          {
            return result;
          }
          *(_QWORD *)&v119.Count = 2097153LL;
          memset_0(&v119.8, 0, sizeof(v119.8));
          v24 = Thread;
          KeQueryUserAffinityThread((__int64)Thread, &v119);
          v111 = 0LL;
          UserAffinityPrimaryGroup = v24->UserAffinityPrimaryGroup;
          WORD4(v111) = UserAffinityPrimaryGroup;
          if ( (unsigned __int16)UserAffinityPrimaryGroup < v119.Count )
          {
            v8 = v119.Bitmap[UserAffinityPrimaryGroup];
          }
          *(_QWORD *)&v111 = v8;
          if ( PreviousMode )
          {
            RtlCopyToUser(ThreadInformation, &v111, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(ThreadInformation, &v111, 0x10uLL);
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
          goto LABEL_101;
        case ThreadCounterProfiling:
          if ( ThreadInformationLength != 1 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x40u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          v40 = result;
          if ( result < 0 )
          {
            return result;
          }
          v80 = Thread;
          v81 = Thread->WaitBlock[0].SparePtr != 0LL;
          if ( PreviousMode )
          {
            RtlWriteUCharToUser(ThreadInformation, v81);
          }
          else
          {
            *(_BYTE *)ThreadInformation = v81;
          }
          ObfDereferenceObjectWithTag(v80, 'yQsP');
          if ( v40 >= 0 && ReturnLength )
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
          return v40;
        case ThreadIdealProcessorEx:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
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
          v90 = 0x400000;
          v65 = Thread;
          KeSetIdealProcessorThreadByNumber(Thread, (_PROCESSOR_NUMBER *)&v90, (_PROCESSOR_NUMBER *)&v90);
          ObfDereferenceObjectWithTag(v65, 'yQsP');
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, v90);
          }
          else
          {
            RtlCopyVolatileMemory(ThreadInformation, &v90, 4uLL);
          }
          if ( !ReturnLength )
          {
            return 0;
          }
          if ( PreviousMode )
          {
LABEL_468:
            RtlWriteULongToUser(ReturnLength, 4);
          }
          else
          {
            *ReturnLength = 4;
          }
          return 0;
        case ThreadCpuAccountingInformation:
          if ( !ThreadInformationLength )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x40u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          v40 = result;
          if ( result < 0 )
          {
            return result;
          }
          v67 = Thread;
          LOBYTE(v8) = Thread->SchedulingGroup != 0LL;
          LODWORD(BugCheckParameter1) = v8;
          if ( PreviousMode )
          {
            RtlWriteUCharToUser(ThreadInformation, v8);
          }
          else
          {
            *(_BYTE *)ThreadInformation = v8;
          }
          if ( !ReturnLength )
          {
            goto LABEL_345;
          }
          if ( PreviousMode )
          {
LABEL_369:
            RtlWriteULongToUser(ReturnLength, 1);
          }
          else
          {
            *ReturnLength = 1;
          }
LABEL_345:
          ObfDereferenceObjectWithTag(v67, 'yQsP');
          return v40;
        case ThreadSuspendCount:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          ContextThread = result;
          if ( result < 0 )
          {
            return result;
          }
          v24 = Thread;
          TotalSuspendCountThread = KeQueryTotalSuspendCountThread((__int64)Thread);
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, TotalSuspendCountThread);
          }
          else
          {
            *(_DWORD *)ThreadInformation = TotalSuspendCountThread;
          }
          if ( !ReturnLength )
          {
            goto LABEL_101;
          }
          if ( PreviousMode )
          {
            goto LABEL_417;
          }
          *ReturnLength = 4;
          goto LABEL_101;
        case ThreadCounterProfiling|ThreadAffinityMask:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          ContextThread = ObpReferenceObjectByHandleWithTag(
                            BugCheckParameter1,
                            0x800u,
                            (__int64)PsThreadType,
                            PreviousMode,
                            'yQsP',
                            &Thread,
                            0LL,
                            0LL);
          if ( ContextThread < 0 )
          {
            goto LABEL_102;
          }
          v24 = Thread;
          DefaultPagePriority = MmGetDefaultPagePriority(Thread, 1LL, v72);
          v93[0] = DefaultPagePriority;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, DefaultPagePriority);
          }
          else
          {
            RtlCopyVolatileMemory(ThreadInformation, v93, 4uLL);
          }
          if ( !ReturnLength )
          {
            goto LABEL_101;
          }
          if ( PreviousMode )
          {
            goto LABEL_417;
          }
          *ReturnLength = 4;
          goto LABEL_101;
        case ThreadIdealProcessorEx|ThreadAffinityMask:
          if ( ThreadInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( BugCheckParameter1 != -2LL )
          {
            goto LABEL_331;
          }
          result = PsGetEffectiveContainerId(4, CurrentThread, (__int64)&v114);
          v40 = result;
          if ( result < 0 )
          {
            return result;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(ThreadInformation, &v114, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(ThreadInformation, &v114, 0x10uLL);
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
          return v40;
        case ThreadCpuAccountingInformation|ThreadAffinityMask:
          v32 = 0;
          v86 = 0;
          v87 = 0;
          v88 = ObpReferenceObjectByHandleWithTag(
                  BugCheckParameter1,
                  0x800u,
                  (__int64)PsThreadType,
                  PreviousMode,
                  'yQsP',
                  &Thread,
                  0LL,
                  0LL);
          if ( v88 < 0 )
          {
            v38 = v88;
          }
          else
          {
            v86 = 1;
            v33 = Thread;
            PspLockThreadSecurityShared((__int64)Thread, (__int64)CurrentThread);
            v87 = 1;
            v34 = *(_QWORD *)&v33[1].WaitBlockFill11[160];
            if ( v34 )
            {
              v35 = *(WCHAR **)(v34 + 8);
              LOWORD(v8) = *(_WORD *)v34;
            }
            else
            {
              v35 = (WCHAR *)&word_140B9AE10;
            }
            v36 = (unsigned __int16)v8 + 16;
            LODWORD(v89) = v36;
            if ( v36 > ThreadInformationLength )
            {
              v38 = STATUS_BUFFER_TOO_SMALL;
              v88 = -1073741789;
            }
            else
            {
              Source = 0LL;
              v37 = (char *)ThreadInformation + 16;
              if ( PreviousMode )
              {
                RtlCopyToUser(v37, v35, (unsigned __int16)v8);
              }
              else
              {
                RtlCopyVolatileMemory(v37, v35, (unsigned __int16)v8);
              }
              LOWORD(Source) = v8;
              WORD1(Source) = v8;
              *((_QWORD *)&Source + 1) = (char *)ThreadInformation + 16;
              v99 = Source;
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ThreadInformation, Source);
                RtlWriteULong64ToUser((_QWORD *)ThreadInformation + 1, (__int64)ThreadInformation + 16);
              }
              else
              {
                *(_DWORD *)ThreadInformation = Source;
                *((_QWORD *)ThreadInformation + 1) = (char *)ThreadInformation + 16;
              }
              v38 = v88;
              v36 = (unsigned int)v89;
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, v36);
              }
              else
              {
                *ReturnLength = v36;
              }
            }
            v32 = v86;
          }
          v39 = Thread;
          if ( v87 )
          {
            PspUnlockThreadSecurityShared((__int64)Thread, (__int64)CurrentThread);
          }
          if ( v32 )
          {
            ObfDereferenceObjectWithTag(v39, 'yQsP');
          }
          return v38;
        case ThreadSuspendCount|ThreadAffinityMask:
          if ( (ThreadInformationLength & 7) != 0 || ThreadInformationLength > 0x100 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          LODWORD(v8) = ObpReferenceObjectByHandleWithTag(
                          BugCheckParameter1,
                          0x800u,
                          (__int64)PsThreadType,
                          PreviousMode,
                          'yQsP',
                          &Thread,
                          0LL,
                          0LL);
          if ( (v8 & 0x80000000) == 0LL )
          {
            v75 = Thread;
            v76 = 8 * KeQueryCpuSetsThread((__int64)Thread, (__int64)&v119, v74);
            ObfDereferenceObjectWithTag(v75, 'yQsP');
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, v76);
              }
              else
              {
                *ReturnLength = v76;
              }
            }
            if ( v76 >= ThreadInformationLength )
            {
              v76 = ThreadInformationLength;
            }
            if ( PreviousMode )
            {
              RtlCopyToUser(ThreadInformation, &v119, v76);
            }
            else
            {
              RtlCopyVolatileMemory(ThreadInformation, &v119, v76);
            }
          }
          return v8;
        case ThreadCounterProfiling|ThreadEventPair_Reusable:
          if ( ThreadInformationLength != 80 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          memset_0(v100, 0, 0x50uLL);
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          v68 = result;
          if ( result >= 0 )
          {
            v69 = Thread;
            KeQueryValuesThread((__int64)Thread, &v98);
            if ( (v69->MiscFlags & 0x400) != 0 )
            {
              QuantumTarget = v69[1].ApcState.ApcListHead[0].Blink;
            }
            else if ( ((__int64)v69[1].Queue & 8) != 0
                   || (QuantumTarget = (const void *)v69[1].QuantumTarget,
                       _InterlockedOr(v82, 0),
                       ((__int64)v69[1].Queue & 8) != 0) )
            {
              QuantumTarget = 0LL;
            }
            v107 = BYTE8(v98);
            v108 = BYTE9(v98);
            v105 = SBYTE11(v98);
            v104 = SBYTE10(v98);
            v101 = v98;
            v100[0] = KeMaximumIncrement * (unsigned __int64)v69->SchedulerApc.SpareLong0;
            v100[1] = KeMaximumIncrement * (unsigned __int64)v69->UserTime;
            v100[2] = *(_QWORD *)&v69[1].Header.Lock;
            SpareLong = v69->WaitBlock[0].SpareLong;
            v103 = *(_OWORD *)&v69[1].CycleTime;
            if ( MmIsUserAddress(QuantumTarget) )
            {
              v8 = (unsigned __int64)QuantumTarget;
            }
            v102 = v8;
            if ( PreviousMode )
            {
              RtlCopyToUser(ThreadInformation, v100, 0x50uLL);
            }
            else
            {
              RtlCopyVolatileMemory(ThreadInformation, v100, 0x50uLL);
            }
            if ( ReturnLength )
            {
              if ( PreviousMode )
              {
                RtlWriteULongToUser(ReturnLength, 80);
              }
              else
              {
                *ReturnLength = 80;
              }
            }
            ObfDereferenceObjectWithTag(v69, 'yQsP');
            return v68;
          }
          return result;
        case ThreadActualGroupAffinity:
          if ( ThreadInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          v40 = result;
          if ( result < 0 )
          {
            return result;
          }
          v67 = Thread;
          KeQueryPrimaryGroupAffinityThread((__int64)Thread, (__int64)&v111);
          if ( PreviousMode )
          {
            RtlCopyToUser(ThreadInformation, &v111, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(ThreadInformation, &v111, 0x10uLL);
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
          goto LABEL_345;
        case ThreadDynamicCodePolicyInfo:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          ContextThread = result;
          if ( result < 0 )
          {
            return result;
          }
          v24 = Thread;
          if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x40000) != 0 )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ThreadInformation, 1);
            }
            else
            {
              *(_DWORD *)ThreadInformation = 1;
            }
          }
          else if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, 0);
          }
          else
          {
            *(_DWORD *)ThreadInformation = 0;
          }
          if ( !ReturnLength )
          {
            goto LABEL_101;
          }
          if ( PreviousMode )
          {
            goto LABEL_417;
          }
          *ReturnLength = 4;
          goto LABEL_101;
        case ThreadDynamicCodePolicyInfo|ThreadTimes:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          ContextThread = result;
          if ( result < 0 )
          {
            return result;
          }
          v24 = Thread;
          if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x80000) != 0 )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ThreadInformation, 1);
            }
            else
            {
              *(_DWORD *)ThreadInformation = 1;
            }
          }
          else if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, 0);
          }
          else
          {
            *(_DWORD *)ThreadInformation = 0;
          }
          if ( !ReturnLength )
          {
            goto LABEL_101;
          }
          if ( PreviousMode )
          {
LABEL_417:
            RtlWriteULongToUser(ReturnLength, 4);
          }
          else
          {
            *ReturnLength = 4;
          }
          goto LABEL_101;
        case ThreadCounterProfiling|ThreadAmILastThread:
          LODWORD(v89) = 0;
          if ( ThreadInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( BugCheckParameter1 != -2LL )
          {
            goto LABEL_331;
          }
          Source = 0LL;
          WorkOnBehalfThread = PsGetWorkOnBehalfThread(CurrentThread, &v89);
          if ( WorkOnBehalfThread )
          {
            PsEncodeThreadWorkOnBehalfTicket((__int64)WorkOnBehalfThread, &Source);
            if ( (_DWORD)v89 )
            {
              ObfDereferenceObject(v43);
            }
          }
          else
          {
            PsEncodeThreadWorkOnBehalfTicket((__int64)CurrentThread, &Source);
            DWORD2(Source) |= 1u;
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(ThreadInformation, &Source, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(ThreadInformation, &Source, 0x10uLL);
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
          return 0;
        case ThreadSubsystemInformation:
          if ( ThreadInformationLength != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     BugCheckParameter1,
                     0x800u,
                     (__int64)PsThreadType,
                     PreviousMode,
                     'yQsP',
                     &Thread,
                     0LL,
                     0LL);
          v40 = result;
          if ( result < 0 )
          {
            return result;
          }
          v67 = Thread;
          if ( *(_QWORD *)&Thread[1].WaitBlockFill11[112] )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser(ThreadInformation, qword_140F0B210);
            }
            else
            {
              *(_DWORD *)ThreadInformation = qword_140F0B210;
            }
          }
          else if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, 0);
          }
          else
          {
            *(_DWORD *)ThreadInformation = 0;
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
          goto LABEL_345;
        case ThreadIdealProcessorEx|ThreadIsIoPending:
          if ( ThreadInformationLength < 4 )
          {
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
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          else
          {
            if ( PreviousMode )
            {
              RtlCopyFromUser(Destination, ThreadInformation, 0xCuLL);
            }
            else
            {
              RtlCopyVolatileMemory(Destination, ThreadInformation, 0xCuLL);
            }
            if ( LODWORD(Destination[0]) == 1 )
            {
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
              if ( ThreadInformationLength == 12 )
              {
                result = ObpReferenceObjectByHandleWithTag(
                           BugCheckParameter1,
                           0x40u,
                           (__int64)PsThreadType,
                           PreviousMode,
                           'yQsP',
                           &Thread,
                           0LL,
                           0LL);
                v27 = result;
                if ( result >= 0 )
                {
                  v28 = Thread;
                  ThreadPpmPolicy = PspGetThreadPpmPolicy((__int64)Thread);
                  if ( LODWORD(Destination[0]) == 1 )
                  {
                    if ( ThreadPpmPolicy != 2 && ThreadPpmPolicy && (v30 = ThreadPpmPolicy - 1) != 0 )
                    {
                      v31 = v30 - 2;
                      if ( v31 )
                      {
                        if ( v31 == 5 )
                        {
                          HIDWORD(Destination[0]) = 1;
                          LODWORD(Destination[1]) = 1;
                        }
                      }
                      else
                      {
                        *(_QWORD *)((char *)Destination + 4) = 1LL;
                      }
                    }
                    else
                    {
                      *(_QWORD *)((char *)Destination + 4) = 0LL;
                    }
                    if ( PreviousMode )
                    {
                      RtlCopyToUser(ThreadInformation, Destination, 0xCuLL);
                    }
                    else
                    {
                      RtlCopyVolatileMemory(ThreadInformation, Destination, 0xCuLL);
                    }
                    v27 = 0;
                    v88 = 0;
                  }
LABEL_226:
                  ObfDereferenceObjectWithTag(v28, 'yQsP');
                  return v27;
                }
              }
              else
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
            }
            else
            {
              return STATUS_INVALID_PARAMETER;
            }
          }
          return result;
        case ThreadActualGroupAffinity|ThreadIsIoPending:
          if ( ThreadInformationLength != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          ContextThread = ObpReferenceObjectByHandleWithTag(
                            BugCheckParameter1,
                            0x40u,
                            (__int64)PsThreadType,
                            PreviousMode,
                            'yQsP',
                            &Thread,
                            0LL,
                            0LL);
          v24 = Thread;
          if ( ContextThread < 0 )
          {
            goto LABEL_384;
          }
          v91 = 0LL;
          ContextThread = PspSchedulerSharedDataRegionSlotRetrieve(Thread, &v91);
          if ( ContextThread < 0 )
          {
            goto LABEL_384;
          }
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(ThreadInformation, (__int64)v91);
          }
          else
          {
            *(_QWORD *)ThreadInformation = v91;
          }
          if ( !ReturnLength )
          {
            goto LABEL_384;
          }
          if ( PreviousMode )
          {
            goto LABEL_381;
          }
          *ReturnLength = 8;
          goto LABEL_384;
        case ThreadDynamicCodePolicyInfo|ThreadHideFromDebugger:
          if ( ThreadInformationLength != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          ContextThread = ObpReferenceObjectByHandleWithTag(
                            BugCheckParameter1,
                            0x800u,
                            (__int64)PsThreadType,
                            PreviousMode,
                            'yQsP',
                            &Thread,
                            0LL,
                            0LL);
          v24 = Thread;
          if ( ContextThread < 0 )
          {
            goto LABEL_384;
          }
          LODWORD(v89) = 0;
          LODWORD(BugCheckParameter1) = 0;
          ContextThread = PspQueryThreadIndexInformation(Thread, &v89, &BugCheckParameter1);
          if ( ContextThread < 0 )
          {
            goto LABEL_384;
          }
          if ( PreviousMode )
          {
            RtlWriteULongToUser(ThreadInformation, (int)v89);
          }
          else
          {
            *(_DWORD *)ThreadInformation = (_DWORD)v89;
          }
          if ( PreviousMode )
          {
            RtlWriteULongToUser((_DWORD *)ThreadInformation + 1, BugCheckParameter1);
          }
          else
          {
            *((_DWORD *)ThreadInformation + 1) = BugCheckParameter1;
          }
          if ( !ReturnLength )
          {
            goto LABEL_384;
          }
          if ( PreviousMode )
          {
LABEL_381:
            RtlWriteULongToUser(ReturnLength, 8);
          }
          else
          {
            *ReturnLength = 8;
          }
LABEL_384:
          if ( v24 )
          {
LABEL_101:
            ObfDereferenceObjectWithTag(v24, 'yQsP');
          }
          goto LABEL_102;
        default:
          return STATUS_INVALID_INFO_CLASS;
      }
      return result;
    }
    if ( ThreadInformationLength == 48 )
    {
      result = ObpReferenceObjectByHandleWithTag(
                 BugCheckParameter1,
                 0x800u,
                 (__int64)PsThreadType,
                 PreviousMode,
                 'yQsP',
                 &Thread,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v17 = Thread;
        if ( (unsigned __int8)Thread->Header.SignalState )
        {
          LODWORD(v94) = PsGetThreadExitStatus(Thread);
        }
        else
        {
          LODWORD(v94) = 259;
        }
        *((_QWORD *)&v94 + 1) = v17->Teb;
        if ( (IoThreadToProcess(v17)->SecureState.EntireField & 1) != 0 )
        {
          memset_0(v116, 0, 0x68uLL);
          SecureThreadCookie = v17->SecureThreadCookie;
          v118 = v17;
          if ( (int)VslpEnterIumSecureMode(2u, 13, 0, (__int64)v116) >= 0 )
          {
            *((_QWORD *)&v94 + 1) = v118;
          }
        }
        v95[0] = *(_OWORD *)&v17[1].CycleTime;
        v18 = v17->UserAffinityPrimaryGroup;
        UserAffinity = v17->UserAffinity;
        if ( (unsigned __int16)v18 < UserAffinity->Count )
        {
          v8 = UserAffinity->Bitmap[v18];
        }
        *(_QWORD *)&v95[1] = v8;
        DWORD2(v95[1]) = v17->Priority;
        HIDWORD(v95[1]) = KeQueryBasePriorityThread((__int64)v17);
        ObfDereferenceObjectWithTag(v17, 'yQsP');
        if ( PreviousMode )
        {
          RtlCopyToUser(ThreadInformation, &v94, 0x30uLL);
        }
        else
        {
          RtlCopyVolatileMemory(ThreadInformation, &v94, 0x30uLL);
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
        return 0;
      }
      return result;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ThreadInformationLength != 16 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v13 = BugCheckParameter1;
  if ( BugCheckParameter1 == -2LL )
  {
    Thread = CurrentThread;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(
               BugCheckParameter1,
               0x800u,
               (__int64)PsThreadType,
               PreviousMode,
               'yQsP',
               &Thread,
               0LL,
               0LL);
    LODWORD(v8) = result;
    if ( result < 0 )
    {
      return result;
    }
    CurrentThread = Thread;
  }
  TotalCycleTimeThread = KeQueryTotalCycleTimeThread(CurrentThread, CycleTimeStamp);
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(ThreadInformation, TotalCycleTimeThread);
  }
  else
  {
    *(_QWORD *)ThreadInformation = TotalCycleTimeThread;
  }
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser((_QWORD *)ThreadInformation + 1, CycleTimeStamp[0]);
  }
  else
  {
    *((_QWORD *)ThreadInformation + 1) = CycleTimeStamp[0];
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
  if ( v13 != -2LL )
  {
    ObfDereferenceObjectWithTag(CurrentThread, 'yQsP');
  }
  return v8;
}
