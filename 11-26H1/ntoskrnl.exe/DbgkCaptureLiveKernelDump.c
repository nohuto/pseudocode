/*
 * XREFs of DbgkCaptureLiveKernelDump
 * Callers:
 *     NtSystemDebugControl
 * Callees:
 *     __security_check_cookie
 *     DbgkpWerAllocatePool
 *     DbgkpWerFreePool
 *     DbgkpWerIsFullLiveDumpDisabled
 *     DbgPrintEx
 *     IoCaptureLiveDump
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointerWithTag
 *     ObReferenceObjectByHandleWithTag
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     ZwClose
 *     ZwQueryInformationFile
 */

__int64 __fastcall DbgkCaptureLiveKernelDump(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // bl
  PVOID v5; // r12
  HANDLE v6; // r13
  struct _KTHREAD *v7; // rax
  _DWORD *Pool; // rax
  __int64 v9; // rsi
  unsigned int Status; // ebx
  void *v11; // rcx
  NTSTATUS v12; // eax
  void *v13; // rcx
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  __int64 v17; // rax
  int ULongFromUser; // eax
  volatile void *v19; // rdx
  int v20; // eax
  KPROCESSOR_MODE v21; // [rsp+40h] [rbp-A8h]
  int FileInformation; // [rsp+44h] [rbp-A4h] BYREF
  HANDLE FileHandle; // [rsp+48h] [rbp-A0h] BYREF
  PVOID v24; // [rsp+50h] [rbp-98h] BYREF
  int v25; // [rsp+58h] [rbp-90h]
  PVOID Object[2]; // [rsp+68h] [rbp-80h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-70h] BYREF
  _DWORD Destination[12]; // [rsp+88h] [rbp-60h] BYREF

  FileInformation = 0;
  IoStatusBlock = 0LL;
  memset(Destination, 0, sizeof(Destination));
  CurrentThread = KeGetCurrentThread();
  if ( !a1 )
  {
    return 3221225485LL;
  }
  PreviousMode = CurrentThread->PreviousMode;
  v21 = PreviousMode;
  if ( DbgkpWerIsFullLiveDumpDisabled() )
  {
    DbgPrintEx(5u, 1u, "DBGK: Full Live Kernel Dumps are disabled. Failing request.\n");
    return 3221227524LL;
  }
  Object[0] = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  FileHandle = 0LL;
  v7 = KeGetCurrentThread();
  --v7->KernelApcDisable;
  if ( _InterlockedExchange(&DbgkpBusy, 1) == 1 )
  {
    KeLeaveCriticalRegion();
    return 3221226029LL;
  }
  Pool = DbgkpWerAllocatePool(0x38uLL);
  v9 = (__int64)Pool;
  Object[1] = Pool;
  if ( Pool )
  {
    *Pool = 2;
    Pool[1] = 56;
    v11 = *(void **)(a1 + 48);
    if ( v11 )
    {
      v12 = ObReferenceObjectByHandleWithTag(
              v11,
              0x100001u,
              (POBJECT_TYPE)ExEventObjectType,
              PreviousMode,
              'WgbD',
              Object,
              0LL);
      Status = v12;
      if ( v12 < 0 )
      {
        DbgPrintEx(5u, 1u, "DBGK: Invalid event handle %p, status 0x%X\n", *(const void **)(a1 + 48), v12);
        goto LABEL_51;
      }
      PreviousMode = v21;
    }
    if ( (*(_DWORD *)(a1 + 56) & 0x10) != 0 && (!*(_QWORD *)(a1 + 64) || *(_DWORD *)a1 < 2u || *(_DWORD *)(a1 + 60)) )
    {
      Status = -1073741811;
      DbgPrintEx(
        5u,
        1u,
        "DBGK: Requested selective dump with invalid parameters: Version %d, Flags: 0x%X, Control Structure: %p\n",
        *(_DWORD *)a1,
        *(_DWORD *)(a1 + 60),
        *(const void **)(a1 + 64));
      goto LABEL_51;
    }
    v13 = *(void **)(a1 + 40);
    if ( !v13 )
    {
LABEL_19:
      Status = -1073741811;
      goto LABEL_51;
    }
    v14 = ObReferenceObjectByHandleWithTag(v13, 2u, (POBJECT_TYPE)IoFileObjectType, PreviousMode, 'WgbD', &v24, 0LL);
    Status = v14;
    if ( v14 < 0 )
    {
      DbgPrintEx(
        5u,
        1u,
        "DBGK: Invalid file handle %p, ObReferenceObjectByHandleWithTag returns status 0x%X\n",
        *(const void **)(a1 + 40),
        v14);
      v5 = v24;
      goto LABEL_51;
    }
    v5 = v24;
    v15 = ObOpenObjectByPointerWithTag(v24, 0x200u, 0LL, 2u, (POBJECT_TYPE)IoFileObjectType, 0, 'WgbD', &FileHandle);
    Status = v15;
    if ( v15 < 0 )
    {
      DbgPrintEx(5u, 1u, "DBGK: ObOpenObjectByPointerWithTag failed for file %p, status 0x%X\n", v5, v15);
      v6 = FileHandle;
      goto LABEL_51;
    }
    v6 = FileHandle;
    v16 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 4u, FileModeInformation);
    Status = v16;
    if ( v16 < 0 )
    {
      DbgPrintEx(5u, 1u, "DBGK: ZwQueryInformationFile failed for dump file, status 0x%X\n", (unsigned int)v16);
      goto LABEL_51;
    }
    Status = IoStatusBlock.Status;
    if ( IoStatusBlock.Status < 0 )
    {
      DbgPrintEx(
        5u,
        1u,
        "DBGK: ZwQueryInformationFile IoStatusBlock.Status is failure, status 0x%X\n",
        (unsigned int)IoStatusBlock.Status);
      goto LABEL_51;
    }
    if ( (FileInformation & 0x30) == 0 )
    {
      Status = -1073741811;
      DbgPrintEx(5u, 1u, "DBGK: File was not opened for synchronous access.\n");
      goto LABEL_51;
    }
    *(_QWORD *)(v9 + 8) = v6;
    *(PVOID *)(v9 + 16) = Object[0];
    if ( (*(_DWORD *)(a1 + 56) & 4) != 0 )
    {
      *(_DWORD *)(v9 + 24) |= 4u;
    }
    if ( (*(_DWORD *)(a1 + 56) & 8) != 0 )
    {
      *(_DWORD *)(v9 + 24) |= 0x10u;
    }
    if ( (*(_DWORD *)(a1 + 56) & 0x10) != 0 )
    {
      *(_DWORD *)(v9 + 24) |= 0x20u;
      v25 = 0;
      v17 = *(_QWORD *)(a1 + 64);
      if ( v21 )
      {
        ULongFromUser = RtlReadULongFromUser((unsigned int *)(v17 + 4));
      }
      else
      {
        ULongFromUser = *(_DWORD *)(v17 + 4);
      }
      v25 = ULongFromUser;
      if ( ULongFromUser != 48 )
      {
        goto LABEL_19;
      }
      v19 = *(volatile void **)(a1 + 64);
      if ( v21 )
      {
        RtlCopyFromUser(Destination, v19, 0x30uLL);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, v19, 0x30uLL);
      }
      if ( Destination[1] != 48 )
      {
        goto LABEL_19;
      }
      *(_QWORD *)(v9 + 48) = Destination;
    }
    if ( (*(_DWORD *)(a1 + 60) & 1) != 0 )
    {
      *(_DWORD *)(v9 + 28) |= 1u;
    }
    if ( (*(_DWORD *)(a1 + 60) & 2) != 0 )
    {
      *(_DWORD *)(v9 + 28) |= 2u;
    }
    DbgPrintEx(5u, 3u, "DBGK: Calling IoCaptureLiveDump\n");
    v20 = IoCaptureLiveDump(
            *(_DWORD *)(a1 + 4),
            *(_QWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(a1 + 24),
            *(void **)(a1 + 32),
            v9,
            0LL);
    Status = v20;
    if ( v20 < 0 )
    {
      DbgPrintEx(5u, 0, "DBGK: IoCaptureLiveDump failed, status 0x%X\n", v20);
    }
    goto LABEL_51;
  }
  DbgPrintEx(5u, 0, "DBGK: Could not allocate IoLivedumpControl\n");
  Status = -1073741801;
LABEL_51:
  if ( v6 )
  {
    ZwClose(v6);
  }
  if ( Object[0] )
  {
    ObfDereferenceObjectWithTag(Object[0], 'WgbD');
  }
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'WgbD');
  }
  if ( v9 )
  {
    DbgkpWerFreePool((void *)v9);
  }
  _InterlockedExchange(&DbgkpBusy, 0);
  KeLeaveCriticalRegion();
  return Status;
}
