/*
 * XREFs of RtlQueryProcessDebugInformation
 * Callers:
 *     RtlpQueryProcessDebugInformationFromWow64
 *     RtlpQueryProcessDebugInformationRemote
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     AVrfpQueryProcessVerifierOptions
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateThreadEx
 *     NtOpenProcess
 *     NtPowerInformation
 *     NtQueryInformationProcess
 *     NtQuerySystemInformationEx
 *     NtTerminateThread
 *     NtWaitForSingleObject
 *     RtlpChangeQueryDebugBufferTarget
 *     RtlpCopyRemoteDebugInformation
 *     RtlpQueryCriticalSectionOwner32
 *     RtlpQueryCriticalSectionOwner64
 *     RtlpQueryProcessMachine
 *     RtlpValidateRemoteDebugInformation
 *     RtlQueryCriticalSectionOwner
 *     RtlQueryProcessBackTraceInformation
 *     RtlQueryProcessHeapInformation
 *     RtlQueryProcessLockInformation
 *     RtlQueryProcessModuleInformation
 *     wcslen
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 *     ZwReadVirtualMemory
 */

NTSTATUS RtlQueryProcessDebugInformation(HANDLE UniqueProcessId, ULONG Flags, PRTL_DEBUG_INFORMATION Buffer)
{
  HANDLE v3; // r12
  HANDLE TargetProcessId; // rax
  ULONG v8; // ebx
  SIZE_T OffsetFree; // r8
  __int128 *v10; // rcx
  HANDLE v11; // rax
  int v12; // r13d
  struct _TEB *v13; // rcx
  __int64 WowTebOffset; // rax
  _WORD *v15; // rax
  NTSTATUS v16; // eax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  void *v19; // rsp
  void *v20; // rsp
  HANDLE *p_InputBuffer; // rbx
  __int16 v22; // dx
  __int64 v23; // r8
  int v24; // ecx
  NTSTATUS (__cdecl *v25)(PVOID); // rbx
  NTSTATUS result; // eax
  HANDLE v27; // r14
  HANDLE TargetProcessHandle; // r15
  NTSTATUS ProcessMachine; // ebx
  size_t v30; // rax
  PVOID ViewBaseTarget; // rax
  NTSTATUS v32; // eax
  HANDLE CriticalSectionHandle; // rcx
  HANDLE v34; // rcx
  void *CriticalSectionOwner32; // rax
  void *UniqueProcess; // r15
  int v37; // eax
  HANDLE InputBuffer; // [rsp+60h] [rbp+0h] BYREF
  ULONG ReturnLength[2]; // [rsp+68h] [rbp+8h] BYREF
  HANDLE ProcessHandle; // [rsp+70h] [rbp+10h] BYREF
  __int128 v41; // [rsp+78h] [rbp+18h] BYREF
  HANDLE v42; // [rsp+88h] [rbp+28h]
  _CLIENT_ID ClientId; // [rsp+90h] [rbp+30h] BYREF
  OBJECT_ATTRIBUTES v44; // [rsp+A0h] [rbp+40h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+D0h] [rbp+70h] BYREF
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+D8h] [rbp+78h]
  _CLIENT_ID ThreadHandle; // [rsp+E0h] [rbp+80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp+90h] BYREF
  LARGE_INTEGER Timeout; // [rsp+120h] [rbp+C0h] BYREF
  __int128 v50; // [rsp+128h] [rbp+C8h] BYREF
  NTSTATUS (__stdcall *v51)(HANDLE, PROCESSINFOCLASS, PVOID, ULONG, PULONG); // [rsp+138h] [rbp+D8h]
  OBJECT_ATTRIBUTES v52; // [rsp+140h] [rbp+E0h] BYREF
  _OWORD ThreadInformation[3]; // [rsp+170h] [rbp+110h] BYREF
  _QWORD ProcessInformation[2]; // [rsp+1A0h] [rbp+140h] BYREF
  __int128 v55; // [rsp+1B0h] [rbp+150h]
  __int128 v56; // [rsp+1C0h] [rbp+160h]
  __int128 v57; // [rsp+1D0h] [rbp+170h]
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1E0h] [rbp+180h] BYREF
  __int64 v59; // [rsp+208h] [rbp+1A8h]
  __int128 v60; // [rsp+210h] [rbp+1B0h]
  __int64 v61; // [rsp+220h] [rbp+1C0h]
  _BYTE Buffera[4]; // [rsp+250h] [rbp+1F0h] BYREF
  int v63; // [rsp+254h] [rbp+1F4h]
  NTSTATUS (__cdecl *v64)(PVOID); // [rsp+290h] [rbp+230h]
  _BYTE SystemInformation[24]; // [rsp+380h] [rbp+320h] BYREF

  v3 = 0LL;
  v51 = 0LL;
  TargetProcessId = Buffer->TargetProcessId;
  ProcessHandle = 0LL;
  memset(ThreadInformation, 0, 44);
  memset(&ObjectAttributes, 0, 44);
  ClientId = 0LL;
  v50 = 0LL;
  if ( TargetProcessId && TargetProcessId != UniqueProcessId )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = Flags & 0x3FFFFFBE;
  if ( (Flags & 0x3FFFFFBE) != 0 && (Flags & 0x40000000) != 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  Buffer->Flags = Flags;
  OffsetFree = Buffer->OffsetFree;
  Timeout.QuadPart = -600000000LL;
  if ( OffsetFree )
  {
    memset_thunk_772440563353939046(&Buffer[1], 0, OffsetFree - 208);
  }
  Buffer->OffsetFree = 208LL;
  if ( Flags == -2147481600 )
  {
    *(&v44.Length + 1) = 0;
    *(&v44.Attributes + 1) = 0;
    LOWORD(ReturnLength[0]) = 0;
    InputBuffer = 0LL;
    if ( !Buffer->CriticalSectionHandle )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v44.Length = 48;
    memset(&v44.RootDirectory, 0, 20);
    ThreadHandle.UniqueProcess = UniqueProcessId;
    *(_OWORD *)&v44.SecurityDescriptor = 0LL;
    ThreadHandle.UniqueThread = 0LL;
    ProcessMachine = NtOpenProcess(&InputBuffer, 0x1010u, &v44, &ThreadHandle);
    if ( ProcessMachine < 0 )
    {
      goto LABEL_107;
    }
    ProcessMachine = RtlpQueryProcessMachine((__int64)InputBuffer, ReturnLength);
    if ( ProcessMachine < 0 )
    {
      goto LABEL_107;
    }
    if ( LOWORD(ReturnLength[0]) != 34404 )
    {
      if ( LOWORD(ReturnLength[0]) == 332 || LOWORD(ReturnLength[0]) == 452 )
      {
        CriticalSectionOwner32 = (void *)RtlpQueryCriticalSectionOwner32(
                                           InputBuffer,
                                           (int)Buffer->CriticalSectionHandle);
LABEL_106:
        Buffer->CriticalSectionOwnerThread = CriticalSectionOwner32;
        ProcessMachine = 0;
        goto LABEL_107;
      }
      if ( LOWORD(ReturnLength[0]) != 43620 )
      {
        ProcessMachine = STATUS_INVALID_PARAMETER;
LABEL_107:
        v34 = InputBuffer;
        if ( !InputBuffer )
        {
          return ProcessMachine;
        }
        goto LABEL_81;
      }
    }
    CriticalSectionOwner32 = (void *)RtlpQueryCriticalSectionOwner64(
                                       InputBuffer,
                                       (__int64)Buffer->CriticalSectionHandle);
    goto LABEL_106;
  }
  v10 = 0LL;
  if ( (Flags & 0x80000000) != 0 && (Flags & 0x41) != 0 && !v8 )
  {
    if ( (Flags & 0x40000000) != 0 )
    {
      v10 = (__int128 *)UniqueProcessId;
    }
    else if ( NtCurrentTeb()->ClientId.UniqueProcess != UniqueProcessId )
    {
      ObjectAttributes.Length = 48;
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      ClientId.UniqueProcess = UniqueProcessId;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ClientId.UniqueThread = 0LL;
      if ( NtOpenProcess(&ProcessHandle, PROCESS_ALL_ACCESS, &ObjectAttributes, &ClientId) >= 0 )
      {
        v11 = ProcessHandle;
      }
      else
      {
        v11 = 0LL;
        ProcessHandle = 0LL;
      }
      *(_QWORD *)&v50 = v11;
      v10 = &v50;
      *((_QWORD *)&v50 + 1) = RtlpQueryReadVirtualMemory;
      v51 = NtQueryInformationProcess;
    }
  }
  if ( NtCurrentTeb()->ClientId.UniqueProcess == UniqueProcessId || (Flags & 0x40000000) != 0 || ProcessHandle )
  {
    ProcessMachine = 0;
    if ( ((Flags & 0x41) == 0 || (ProcessMachine = RtlQueryProcessModuleInformation(v10, Flags, Buffer)) == 0)
      && ((Flags & 2) == 0 || (ProcessMachine = RtlQueryProcessBackTraceInformation(Buffer)) == 0)
      && ((Flags & 0x20) == 0 || (ProcessMachine = RtlQueryProcessLockInformation(Buffer)) == 0)
      && ((Flags & 0x21C) == 0 || (ProcessMachine = RtlQueryProcessHeapInformation((__int64)Buffer)) == 0)
      && ((Flags & 0x80u) == 0 || (ProcessMachine = AVrfpQueryProcessVerifierOptions(Buffer)) == 0)
      && (Flags & 0xC00) != 0 )
    {
      CriticalSectionHandle = Buffer->CriticalSectionHandle;
      Buffer->CriticalSectionOwnerThread = 0LL;
      if ( CriticalSectionHandle )
      {
        ProcessMachine = 0;
        Buffer->CriticalSectionOwnerThread = RtlQueryCriticalSectionOwner(CriticalSectionHandle, (Flags & 0x800) != 0);
      }
      else
      {
        ProcessMachine = STATUS_INVALID_PARAMETER;
      }
    }
    v34 = ProcessHandle;
    if ( !ProcessHandle )
    {
      return ProcessMachine;
    }
    goto LABEL_81;
  }
  v12 = 0;
  StartRoutine = (PUSER_THREAD_START_ROUTINE)RtlpQueryProcessDebugInformationRemote;
  if ( (Flags & 0x80000000) == 0 && ((Flags - 1024) & 0xFFFFFBFF) == 0 )
  {
    ObjectAttributes.Length = 48;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    ClientId.UniqueProcess = UniqueProcessId;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ClientId.UniqueThread = 0LL;
    if ( NtOpenProcess(&ProcessHandle, PROCESS_QUERY_LIMITED_INFORMATION, &ObjectAttributes, &ClientId) < 0 )
    {
LABEL_46:
      ProcessHandle = 0LL;
      goto LABEL_47;
    }
    InputBuffer = ProcessHandle;
    ReturnLength[0] = 0;
    if ( ProcessHandle != (HANDLE)-1LL )
    {
      goto LABEL_30;
    }
    if ( !NtCurrentTeb()->WowTebOffset )
    {
LABEL_45:
      NtClose(ProcessHandle);
      goto LABEL_46;
    }
    v13 = NtCurrentTeb();
    WowTebOffset = v13->WowTebOffset;
    if ( (int)WowTebOffset < 0 )
    {
      v13 = (struct _TEB *)((char *)v13 + WowTebOffset);
    }
    v15 = (_DWORD)v13 == LODWORD(v13->NtTib.SubSystemTib)
        ? (_WORD *)LODWORD(v13->glDispatchTable[137])
        : v13->TlsSlots[10];
    if ( !v15 || !v15[17] || !v15[16] )
    {
LABEL_30:
      ReturnLength[0] = 20;
      v16 = NtQuerySystemInformationEx(
              SystemSupportedProcessorArchitectures2,
              &InputBuffer,
              8u,
              SystemInformation,
              0x14u,
              ReturnLength);
      if ( v16 == STATUS_BUFFER_TOO_SMALL )
      {
        v17 = ReturnLength[0] + 15LL;
        if ( v17 <= ReturnLength[0] )
        {
          v17 = 0xFFFFFFFFFFFFFF0LL;
        }
        v18 = v17 & 0xFFFFFFFFFFFFFFF0uLL;
        v19 = alloca(v18);
        v20 = alloca(v18);
        p_InputBuffer = &InputBuffer;
        v16 = NtQuerySystemInformationEx(
                SystemSupportedProcessorArchitectures2,
                &InputBuffer,
                8u,
                &InputBuffer,
                ReturnLength[0],
                ReturnLength);
      }
      else
      {
        p_InputBuffer = (HANDLE *)SystemInformation;
      }
      if ( v16 < 0 )
      {
        goto LABEL_45;
      }
      v22 = 0;
      LODWORD(v23) = 0;
      if ( !*(_WORD *)p_InputBuffer )
      {
        goto LABEL_45;
      }
      do
      {
        v24 = *((_DWORD *)p_InputBuffer + (unsigned int)v23);
        if ( (v24 & 0x80000) != 0 && (v24 & 0x140000) == 0x100000 )
        {
          v22 = *((_DWORD *)p_InputBuffer + (unsigned int)v23);
        }
        v23 = (unsigned int)(v23 + 1);
      }
      while ( *((_WORD *)p_InputBuffer + 2 * v23) );
      if ( !v22 )
      {
        goto LABEL_45;
      }
    }
    *(_QWORD *)ReturnLength = 0LL;
    if ( ZwDuplicateObject(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PHANDLE)ReturnLength,
           0x10u,
           0,
           0) >= 0 )
    {
      v63 = 0;
      v25 = 0LL;
      memset_thunk_772440563353939046(Buffera, 0, 0x124uLL);
      NumberOfBytesRead = 0LL;
      if ( ZwReadVirtualMemory(*(HANDLE *)ReturnLength, &LdrSystemDllInitBlock, Buffera, 0x128uLL, &NumberOfBytesRead) >= 0
        && NumberOfBytesRead == 296 )
      {
        v25 = v64;
      }
      NtClose(*(HANDLE *)ReturnLength);
      if ( v25 )
      {
        StartRoutine = v25;
        v12 = 1;
      }
    }
    goto LABEL_45;
  }
LABEL_47:
  InputBuffer = 0LL;
  result = RtlpChangeQueryDebugBufferTarget((__int64)Buffer, UniqueProcessId, v12, &InputBuffer);
  if ( result < 0 )
  {
    return result;
  }
  v27 = InputBuffer;
  TargetProcessHandle = InputBuffer;
  if ( !InputBuffer )
  {
    TargetProcessHandle = Buffer->TargetProcessHandle;
  }
  InputBuffer = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  ProcessInformation[1] = 0LL;
  ProcessInformation[0] = 64LL;
  memset(&v44, 0, 40);
  ProcessMachine = NtQueryInformationProcess(
                     TargetProcessHandle,
                     ProcessBasicInformation,
                     ProcessInformation,
                     0x40u,
                     0LL);
  if ( ProcessMachine < 0 )
  {
    goto LABEL_94;
  }
  if ( (BYTE8(v57) & 0x40) == 0 )
  {
    goto LABEL_57;
  }
  v44.Length = 0;
  *(&v44.Length + 1) = 1;
  v44.RootDirectory = 0LL;
  v44.ObjectName = (PCUNICODE_STRING)L"QueryDebugInformation request";
  v30 = 2 * wcslen(L"QueryDebugInformation request");
  if ( v30 >= 0xFFFE )
  {
    LOWORD(v30) = -4;
  }
  LOWORD(v44.RootDirectory) = v30;
  WORD1(v44.RootDirectory) = v30 + 2;
  ProcessMachine = NtPowerInformation(0x48u, &v44, 0x28u, &InputBuffer, 8u);
  if ( ProcessMachine < 0 )
  {
    goto LABEL_94;
  }
  *(_QWORD *)&v41 = InputBuffer;
  *(_WORD *)((char *)&v41 + 13) = 0;
  HIBYTE(v41) = 0;
  DWORD2(v41) = 3;
  BYTE12(v41) = 1;
  v42 = TargetProcessHandle;
  ProcessMachine = NtPowerInformation(0x2Cu, &v41, 0x18u, 0LL, 0);
  if ( ProcessMachine < 0 )
  {
    NtClose(InputBuffer);
LABEL_94:
    v34 = v27;
LABEL_81:
    NtClose(v34);
    return ProcessMachine;
  }
  v3 = InputBuffer;
LABEL_57:
  *(_QWORD *)&v52.Length = 48LL;
  v59 = 0LL;
  v60 = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v41;
  v61 = 0LL;
  ViewBaseTarget = Buffer->ViewBaseTarget;
  *(_QWORD *)&v52.Attributes = 512LL;
  v41 = 0LL;
  ThreadHandle.UniqueProcess = 0LL;
  v52.RootDirectory = 0LL;
  v52.ObjectName = 0LL;
  *(_OWORD *)&v52.SecurityDescriptor = 0LL;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.TotalLength = 40LL;
  ProcessMachine = NtCreateThreadEx(
                     &ThreadHandle.UniqueProcess,
                     0x1FFFFFu,
                     &v52,
                     v27,
                     StartRoutine,
                     ViewBaseTarget,
                     6u,
                     0LL,
                     0LL,
                     0LL,
                     &AttributeList);
  if ( ProcessMachine >= 0 )
  {
    UniqueProcess = ThreadHandle.UniqueProcess;
    v37 = NtWaitForSingleObject(ThreadHandle.UniqueProcess, 1u, &Timeout);
    ProcessMachine = v37;
    if ( v37 < 0 )
    {
      NtTerminateThread(UniqueProcess, v37);
    }
    else
    {
      ProcessMachine = ZwQueryInformationThread(UniqueProcess, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
      if ( ProcessMachine >= 0 )
      {
        ProcessMachine = ThreadInformation[0];
      }
    }
    NtClose(UniqueProcess);
  }
  NtClose(v27);
  if ( v3 )
  {
    *(_WORD *)((char *)&v41 + 13) = 0;
    HIBYTE(v41) = 0;
    *(_QWORD *)&v41 = v3;
    DWORD2(v41) = 3;
    BYTE12(v41) = 0;
    v42 = 0LL;
    NtPowerInformation(0x2Cu, &v41, 0x18u, 0LL, 0);
    NtClose(v3);
  }
  if ( ProcessMachine < 0 )
  {
    return ProcessMachine;
  }
  if ( v12 == 1 )
  {
    ProcessMachine = 0;
    Buffer->CriticalSectionOwnerThread = (HANDLE)(unsigned int)_mm_cvtsi128_si32(
                                                                 _mm_srli_si128(
                                                                   *(__m128i *)((char *)&Buffer->CommitSize
                                                                              + Buffer->ViewSize),
                                                                   4));
  }
  else
  {
    ProcessMachine = RtlpCopyRemoteDebugInformation((__int64)Buffer);
    if ( ProcessMachine < 0 )
    {
      return ProcessMachine;
    }
  }
  v32 = STATUS_PROCESS_IS_TERMINATING;
  if ( (Flags & 1) != 0 && !Buffer->Modules )
  {
    ProcessMachine = STATUS_PROCESS_IS_TERMINATING;
  }
  if ( (Flags & 0x40) != 0 && !Buffer->Modules )
  {
    return v32;
  }
  if ( ProcessMachine >= 0 )
  {
    return RtlpValidateRemoteDebugInformation(
             (unsigned __int64 *)Buffer,
             Flags,
             (unsigned __int64)&Buffer[1],
             Buffer->OffsetFree - 208);
  }
  return ProcessMachine;
}
