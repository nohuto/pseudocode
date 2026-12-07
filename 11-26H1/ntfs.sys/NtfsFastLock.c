/*
 * XREFs of NtfsFastLock
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupIrpContext
 *     NtfsCreateFileLock
 *     NtfsInitializeIrpContextInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsFastLock(
        PFILE_OBJECT FileObject,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        _KPROCESS *a4,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        _IO_STATUS_BLOCK *a8)
{
  PIO_STATUS_BLOCK v9; // rbx
  char v10; // si
  char v11; // r12
  _BYTE *FsContext2; // rax
  _WORD *FsContext; // rbx
  __int64 v14; // r14
  __int64 v15; // rax
  GUID *v16; // rdi
  char v17; // r13
  BOOLEAN v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdx
  char v22; // [rsp+63h] [rbp-2B5h]
  GUID *v23; // [rsp+68h] [rbp-2B0h] BYREF
  PIO_STATUS_BLOCK Iosb; // [rsp+70h] [rbp-2A8h]
  PEPROCESS ProcessId; // [rsp+78h] [rbp-2A0h]
  PLARGE_INTEGER Length; // [rsp+80h] [rbp-298h]
  PLARGE_INTEGER FileOffset; // [rsp+88h] [rbp-290h]
  PVOID v28; // [rsp+90h] [rbp-288h]
  __int64 v29; // [rsp+98h] [rbp-280h]
  _BYTE v30[560]; // [rsp+A0h] [rbp-278h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  v9 = a8;
  Iosb = a8;
  memset(v30, 0, 0x228uLL);
  v23 = (GUID *)v30;
  v22 = 0;
  v10 = 0;
  v11 = 0;
  FsContext2 = FileObject->FsContext2;
  if ( FsContext2 && FsContext2[88] == 2 )
  {
    FsContext = FileObject->FsContext;
    v28 = FsContext;
    if ( FsContext )
    {
      v29 = *((_QWORD *)FsContext + 23);
      v14 = v29;
      KeEnterCriticalRegion();
      memset(v30, 0, 0x228uLL);
      NtfsInitializeIrpContextInternal(0LL, 1, 1, &v23);
      v15 = *(_QWORD *)(v14 + 96);
      v16 = v23;
      *(_QWORD *)v23[6].Data4 = v15;
      if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
      {
        *(_QWORD *)&v16[1].Data1 |= 0x100000uLL;
      }
      else
      {
        *(_QWORD *)&v16[1].Data1 &= ~0x100000uLL;
      }
      *(_DWORD *)v16->Data4 |= 2u;
      if ( *((_QWORD *)FsContext + 73) )
      {
        NtfsAcquireSharedFcb((__int64)v16, v14, (__int64)FsContext, 1);
        v10 = 1;
      }
      else
      {
        NtfsAcquireExclusiveFcb((__int64)v16, v14, (__int64)FsContext, 1);
        v22 = 1;
      }
      if ( (*(_DWORD *)(v14 + 4) & 1) == 0
        && (*((_DWORD *)FsContext + 128) & 0x40) == 0
        && (!*((_QWORD *)FsContext + 11) || FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11))
        && (*((_QWORD *)FsContext + 73) || NtfsCreateFileLock((__int64)FsContext, 0)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)FsContext + 73) + 88LL));
        v11 = 1;
        if ( v10 )
        {
          NtfsReleaseFcbEx((__int64)v16, v14, 0);
          v10 = 0;
        }
        v17 = 0;
        v18 = FsRtlPrivateLock(
                *((PFILE_LOCK *)FsContext + 73),
                FileObject,
                FileOffset,
                Length,
                ProcessId,
                Key,
                FailImmediately,
                ExclusiveLock,
                Iosb,
                0LL,
                0LL,
                0);
        if ( v18 && *((_BYTE *)FsContext + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex((__int64)(FsContext + 60), (__int64)(FsContext + 80));
          if ( (*(_DWORD *)(*((_QWORD *)FsContext + 24) + 4LL) & 0x4000005) == 1
            && *FsContext == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11) )
          {
            if ( *((_DWORD *)FsContext + 113)
              || (v19 = *((_QWORD *)FsContext + 73)) != 0 && *(_BYTE *)(v19 + 16)
              || (v20 = *((_QWORD *)FsContext + 24),
                  (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 || (*((_DWORD *)FsContext + 128) & 0x4000000) != 0)
              || *((_QWORD *)FsContext + 66)
              || (v17 = 1, *(_QWORD *)(v20 + 40)) )
            {
              v17 = 2;
            }
          }
          *((_BYTE *)FsContext + 5) = v17;
          FsRtlReleaseHeaderMutex((__int64)(FsContext + 60), (__int64)(FsContext + 80));
        }
      }
      else
      {
        v18 = 0;
      }
      if ( v11 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)FsContext + 73) + 88LL));
      }
      if ( v22 || v10 )
      {
        NtfsReleaseFcbEx((__int64)v16, v14, 0);
      }
      NtfsCleanupIrpContext((__int64)v16, 0);
      KeLeaveCriticalRegion();
      return v18;
    }
    v9 = Iosb;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1500D8u);
  }
  v9->Status = STATUS_INVALID_PARAMETER;
  v9->Information = 0LL;
  return 1;
}
