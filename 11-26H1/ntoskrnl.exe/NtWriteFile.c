/*
 * XREFs of NtWriteFile
 * Callers:
 *     DifNtWriteFileWrapper
 * Callees:
 *     ExFastReplenishHandleTableEntry
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     IopWriteFile
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObject
 *     ObpAuditObjectAccess
 *     ObpHandlesToObjectAreRevoked
 *     ObpPushStackInfo
 *     PsIsProcessAppContainer
 */

NTSTATUS __stdcall NtWriteFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  ULONG_PTR v9; // rbp
  struct _KTHREAD *CurrentThread; // r15
  _KPROCESS *Process; // rax
  ULONG_PTR KernelTime; // r13
  __int64 *v13; // rax
  __int64 *v14; // rdi
  __int64 v15; // rsi
  signed __int64 v16; // r14
  unsigned __int64 v17; // rax
  __int128 v18; // rt0
  unsigned __int8 v19; // tt
  unsigned __int64 HandlePointer; // rbx
  __int64 v21; // rax
  NTSTATUS v22; // ebx
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  void *v27; // r15
  unsigned int v28; // r12d
  int v29; // r14d
  char v30; // al
  _DWORD *v31; // rax
  void *v32; // rcx
  int v33; // eax
  void *v34; // rcx
  void *v35; // rcx
  signed __int32 v36[8]; // [rsp+0h] [rbp-C8h] BYREF
  unsigned __int64 v37[11]; // [rsp+70h] [rbp-58h] BYREF
  char PreviousMode; // [rsp+D0h] [rbp+8h]

  v9 = (ULONG_PTR)FileHandle;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( (int)FileHandle >= 0 )
  {
    Process = CurrentThread->ApcState.Process;
    KernelTime = Process[1].KernelTime;
    if ( (Process[1].DirectoryTableBase & 0x400000000000000LL) != 0 )
    {
      goto LABEL_7;
    }
    return STATUS_INVALID_HANDLE;
  }
  if ( CurrentThread->PreviousMode || (unsigned __int64)FileHandle > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return STATUS_INVALID_HANDLE;
  }
  KernelTime = ObpKernelHandleTable;
  v9 = (unsigned __int64)FileHandle ^ 0xFFFFFFFF80000000uLL;
LABEL_7:
  --CurrentThread->KernelApcDisable;
  if ( (v9 & 0x3FC) == 0
    || (v13 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)KernelTime, v9), (v14 = v13) == 0LL) )
  {
LABEL_18:
    if ( v9 )
    {
      ExHandleLogBadReference(KernelTime, v9, KeGetCurrentThread()->PreviousMode);
    }
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    return STATUS_INVALID_HANDLE;
  }
  _m_prefetchw(v13);
  v15 = *v13;
  v16 = v13[1];
LABEL_10:
  v37[1] = v16;
  v37[0] = v15;
  do
  {
    if ( (v15 & 0x1FFFE) == 0 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v14);
          v24 = *v14;
          if ( (*v14 & 1) != 0 )
          {
            break;
          }
          if ( !v24 )
          {
            goto LABEL_18;
          }
          ExpBlockOnLockedHandleEntry(KernelTime, v14, v24);
        }
      }
      while ( v24 != _InterlockedCompareExchange64(v14, v24 - 1, v24) );
      HandlePointer = ExGetHandlePointer(v14);
      *(_OWORD *)v37 = *(_OWORD *)v14;
      v25 = (int)(ExSlowReplenishHandleTableEntry((unsigned __int64 *)v14) + 1);
      v26 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, v25);
      if ( v26 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v25 + v26);
      }
      _InterlockedIncrement64(v14);
      _InterlockedOr(v36, 0);
      if ( *(_QWORD *)(KernelTime + 48) )
      {
        ExfUnblockPushLock(KernelTime + 48, 0LL);
      }
      goto LABEL_31;
    }
    if ( (v15 & 1) == 0 )
    {
      ExpBlockOnLockedHandleEntry(KernelTime, v14, v15);
      _m_prefetchw(v14);
      v15 = *v14;
      v16 = v14[1];
      goto LABEL_10;
    }
    *(_QWORD *)&v18 = v15;
    *((_QWORD *)&v18 + 1) = v16;
    v19 = _InterlockedCompareExchange128(v14, v16, v15 - 2, (signed __int64 *)&v18);
    v17 = v18;
    v15 = v18;
    *(_OWORD *)v37 = v18;
    v16 = *((_QWORD *)&v18 + 1);
  }
  while ( !v19 );
  if ( (unsigned __int16)(v17 >> 1) == 16 )
  {
    v37[0] = v15 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)((v17 >> 1) - 1));
    HandlePointer = ExGetHandlePointer((__int64 *)v37);
    v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, 0x7FF0uLL);
    if ( v21 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v21 + 32752);
    }
    v33 = ExFastReplenishHandleTableEntry(v14, v37, 32752);
    if ( v33 )
    {
      _InterlockedAdd64((volatile signed __int64 *)HandlePointer, -v33);
    }
LABEL_31:
    LODWORD(v16) = v37[1];
    v15 = v37[0];
    goto LABEL_32;
  }
  HandlePointer = ExGetHandlePointer((__int64 *)v37);
LABEL_32:
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(HandlePointer, 1, 0x746C6644u);
  }
  v27 = (void *)(HandlePointer + 48);
  if ( (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer))] != IoFileObjectType )
  {
    v22 = STATUS_OBJECT_TYPE_MISMATCH;
    ObfDereferenceObject(v27);
    return v22;
  }
  v28 = 6;
  if ( (*(_DWORD *)(HandlePointer + 128) & 0x80u) != 0 )
  {
    v28 = 2;
  }
  v29 = v16 & 0x1FFFFFF;
  if ( (v29 & v28) == 0 )
  {
    v32 = (void *)(HandlePointer + 48);
    v22 = STATUS_ACCESS_DENIED;
    ObfDereferenceObject(v32);
    return v22;
  }
  v30 = PreviousMode;
  if ( PreviousMode )
  {
    if ( ObpHandlesToObjectAreRevoked(HandlePointer) )
    {
      v34 = (void *)(HandlePointer + 48);
      v22 = STATUS_HANDLE_REVOKED;
      ObfDereferenceObject(v34);
      return v22;
    }
    v30 = PreviousMode;
  }
  if ( ((v15 >> 17) & 4) != 0 && v30 && !ObpAuditObjectAccess(KernelTime, v9, v14, HandlePointer, v28) )
  {
    v35 = (void *)(HandlePointer + 48);
    v22 = STATUS_INVALID_HANDLE;
    ObfDereferenceObject(v35);
    return v22;
  }
  v31 = *(_DWORD **)(HandlePointer + 256);
  if ( v31 && (*v31 & 4) != 0 && PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    ObfDereferenceObject((PVOID)(HandlePointer + 48));
    return STATUS_FILE_HANDLE_REVOKED;
  }
  return IopWriteFile(
           (struct _FILE_OBJECT *)(HandlePointer + 48),
           Event,
           (__int64)ApcRoutine,
           (__int64)ApcContext,
           IoStatusBlock,
           (__int64)Buffer,
           Length,
           (__int64)ByteOffset,
           Key,
           v29,
           0LL,
           0LL,
           0,
           0LL);
}
