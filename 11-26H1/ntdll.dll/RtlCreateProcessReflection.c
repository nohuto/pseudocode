/*
 * XREFs of RtlCreateProcessReflection
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtCreateSection
 *     NtQueryInformationProcess
 *     NtUnmapViewOfSection
 *     NtWaitForMultipleObjects
 *     NtWaitForSingleObject
 *     RtlpCreateUserThreadEx
 *     RtlpProcessReflectionStartup
 *     ZwAllocateVirtualMemory
 *     ZwCreateEvent
 *     ZwDuplicateObject
 *     ZwFreeVirtualMemory
 *     ZwMapViewOfSection
 *     ZwQuerySystemTime
 *     ZwSetEvent
 */

NTSTATUS RtlCreateProcessReflection(
        HANDLE ProcessHandle,
        ULONG Flags,
        PVOID StartRoutine,
        PVOID StartContext,
        HANDLE EventHandle,
        PPROCESS_REFLECTION_INFORMATION ReflectionInformation)
{
  HANDLE v7; // rsi
  int v12; // ebx
  _QWORD *v13; // rcx
  ULONG_PTR v14; // rax
  _QWORD *v15; // rax
  void *v16; // rcx
  _QWORD *v17; // rax
  void *v18; // rcx
  PVOID v19; // rax
  _OWORD *v20; // rax
  _OWORD *v21; // rcx
  NTSTATUS UserThread; // eax
  HANDLE v23; // rcx
  NTSTATUS v24; // eax
  int FileHandle; // [rsp+30h] [rbp-A9h]
  PVOID ThreadParameter; // [rsp+60h] [rbp-79h] BYREF
  PVOID v27; // [rsp+68h] [rbp-71h] BYREF
  ULONG_PTR CommitSize; // [rsp+70h] [rbp-69h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-61h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp-59h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp-51h] BYREF
  PVOID v32; // [rsp+90h] [rbp-49h] BYREF
  HANDLE SectionHandle; // [rsp+98h] [rbp-41h] BYREF
  HANDLE SourceHandle; // [rsp+A0h] [rbp-39h] BYREF
  HANDLE Handles[2]; // [rsp+A8h] [rbp-31h] BYREF
  ULONG_PTR ViewSize; // [rsp+B8h] [rbp-21h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+C0h] [rbp-19h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+C8h] [rbp-11h] BYREF
  LARGE_INTEGER v39; // [rsp+D0h] [rbp-9h] BYREF

  RegionSize = 4096LL;
  Handles[0] = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  BaseAddress = 0LL;
  ThreadParameter = 0LL;
  CommitSize = 0LL;
  SectionHandle = 0LL;
  MaximumSize.QuadPart = 0LL;
  ViewSize = 0LL;
  v32 = 0LL;
  SystemTime.QuadPart = 0LL;
  v39.QuadPart = 0LL;
  SourceHandle = 0LL;
  Handle = 0LL;
  ZwQuerySystemTime(&SystemTime);
  if ( (Flags & 0xFFFFFFE1) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (Flags & 8) != 0 && StartRoutine )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  if ( ReflectionInformation )
  {
    *(_OWORD *)&ReflectionInformation->ReflectionProcessHandle = 0LL;
    ReflectionInformation->ReflectionClientId = 0LL;
  }
  v12 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x3000u, 4u);
  if ( v12 < 0 )
  {
    BaseAddress = 0LL;
    goto LABEL_41;
  }
  NtQueryInformationProcess(
    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
    ProcessImageFileName,
    BaseAddress,
    RegionSize,
    (PULONG)&RegionSize);
  RegionSize = 4096LL;
  ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
  CommitSize = 88LL;
  v12 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &ThreadParameter, 0LL, &CommitSize, 0x3000u, 4u);
  if ( v12 < 0 )
  {
    ThreadParameter = 0LL;
    goto LABEL_41;
  }
  v13 = ThreadParameter;
  v14 = CommitSize;
  *((_QWORD *)ThreadParameter + 3) = StartContext;
  v13[2] = StartRoutine;
  *v13 = v14;
  *((_DWORD *)v13 + 2) = Flags;
  v13[6] = EventHandle;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    *((_DWORD *)v13 + 2) = Flags | 0x10;
    v12 = RtlpProcessReflectionStartup((PSIZE_T)ThreadParameter);
    if ( v12 >= 0 && ReflectionInformation )
    {
      v15 = ThreadParameter;
      ReflectionInformation->ReflectionProcessHandle = (HANDLE)*((_QWORD *)ThreadParameter + 7);
      v16 = (void *)v15[8];
      v17 = ThreadParameter;
      ReflectionInformation->ReflectionThreadHandle = v16;
      v18 = (void *)v17[9];
      v19 = ThreadParameter;
LABEL_40:
      ReflectionInformation->ReflectionClientId.UniqueProcess = v18;
      ReflectionInformation->ReflectionClientId.UniqueThread = (void *)*((_QWORD *)v19 + 10);
      goto LABEL_41;
    }
    goto LABEL_41;
  }
  MaximumSize.QuadPart = CommitSize;
  v12 = NtCreateSection(&SectionHandle, 6u, 0LL, &MaximumSize, 4u, 0x8000000u, 0LL);
  if ( v12 < 0 )
  {
    goto LABEL_41;
  }
  ViewSize = CommitSize;
  v12 = ZwMapViewOfSection(SectionHandle, ProcessHandle, &v32, 0LL, CommitSize, 0LL, &ViewSize, ViewUnmap, 0, 4u);
  if ( v12 >= 0 )
  {
    v12 = ZwMapViewOfSection(
            SectionHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &v27,
            0LL,
            CommitSize,
            0LL,
            &ViewSize,
            ViewUnmap,
            0,
            4u);
    if ( v12 < 0 )
    {
      v27 = 0LL;
      goto LABEL_41;
    }
    if ( !ReflectionInformation
      || (v12 = ZwCreateEvent(&SourceHandle, 0x1F0003u, 0LL, NotificationEvent, 0), v12 >= 0)
      && (v12 = ZwCreateEvent(&Handle, 0x1F0003u, 0LL, NotificationEvent, 0), v12 >= 0)
      && (v12 = ZwDuplicateObject(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  SourceHandle,
                  ProcessHandle,
                  (PHANDLE)ThreadParameter + 4,
                  0x1F0003u,
                  0,
                  2u),
          v12 >= 0)
      && (v12 = ZwDuplicateObject(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  Handle,
                  ProcessHandle,
                  (PHANDLE)ThreadParameter + 5,
                  0x1F0003u,
                  0,
                  2u),
          v12 >= 0)
      && (!EventHandle
       || (v12 = ZwDuplicateObject(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   EventHandle,
                   ProcessHandle,
                   (PHANDLE)ThreadParameter + 6,
                   0x1F0003u,
                   0,
                   2u),
           v12 >= 0)) )
    {
      v20 = ThreadParameter;
      v21 = v27;
      *(_OWORD *)v27 = *(_OWORD *)ThreadParameter;
      v21[1] = v20[1];
      v21[2] = v20[2];
      v21[3] = v20[3];
      v21[4] = v20[4];
      *((_QWORD *)v21 + 10) = *((_QWORD *)v20 + 10);
      UserThread = RtlpCreateUserThreadEx(
                     ProcessHandle,
                     0LL,
                     2,
                     0,
                     0LL,
                     0LL,
                     FileHandle,
                     (PUSER_THREAD_START_ROUTINE)RtlpProcessReflectionStartup,
                     v32,
                     Handles,
                     0LL);
      v7 = Handles[0];
      v12 = UserThread;
      if ( UserThread >= 0 )
      {
        if ( ReflectionInformation )
        {
          Handles[1] = SourceHandle;
          if ( NtWaitForMultipleObjects(2u, Handles, WaitAny, 0, 0LL) == STATUS_WAIT_1 )
          {
            if ( *((_QWORD *)v27 + 7) )
            {
              if ( ZwDuplicateObject(
                     ProcessHandle,
                     *((HANDLE *)v27 + 7),
                     (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                     &ReflectionInformation->ReflectionProcessHandle,
                     0x1FFFFFu,
                     0,
                     2u) >= 0 )
              {
                v24 = ZwDuplicateObject(
                        ProcessHandle,
                        *((HANDLE *)v27 + 8),
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        &ReflectionInformation->ReflectionThreadHandle,
                        0x1FFFFFu,
                        0,
                        2u);
                v23 = Handle;
                if ( v24 >= 0 )
                {
                  v12 = ZwSetEvent(Handle, 0LL);
                  v18 = (void *)*((_QWORD *)v27 + 9);
                  v19 = v27;
                  goto LABEL_40;
                }
              }
              else
              {
                v23 = Handle;
              }
              v12 = ZwSetEvent(v23, 0LL);
              goto LABEL_41;
            }
            NtWaitForSingleObject(v7, 0, 0LL);
          }
          v12 = -1073741823;
        }
      }
    }
LABEL_41:
    if ( v32 )
    {
      NtUnmapViewOfSection(ProcessHandle, v32);
    }
    goto LABEL_43;
  }
  v32 = 0LL;
LABEL_43:
  if ( v27 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v27);
  }
  if ( SectionHandle )
  {
    NtClose(SectionHandle);
  }
  if ( ThreadParameter )
  {
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &ThreadParameter, &CommitSize, 0x8000u);
  }
  if ( SourceHandle )
  {
    NtClose(SourceHandle);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v7 )
  {
    NtClose(v7);
  }
  ZwQuerySystemTime(&v39);
  return v12;
}
