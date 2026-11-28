/*
 * XREFs of NtfsFastLock @ 0x1401E1530
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCreateFileLock @ 0x1401E192C (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastLock(
        _FILE_OBJECT *FileObject,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        _IO_STATUS_BLOCK *a8)
{
  PIO_STATUS_BLOCK v9; // rbx
  char v10; // si
  char v11; // r12
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rdi
  char v17; // r13
  BOOLEAN v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdx
  char v22; // [rsp+63h] [rbp-2B5h]
  _BYTE *v23; // [rsp+68h] [rbp-2B0h] BYREF
  PIO_STATUS_BLOCK Iosb; // [rsp+70h] [rbp-2A8h]
  PEPROCESS ProcessId; // [rsp+78h] [rbp-2A0h]
  PLARGE_INTEGER Length; // [rsp+80h] [rbp-298h]
  PLARGE_INTEGER FileOffset; // [rsp+88h] [rbp-290h]
  __int64 v28; // [rsp+90h] [rbp-288h]
  __int64 v29; // [rsp+98h] [rbp-280h]
  _BYTE v30[560]; // [rsp+A0h] [rbp-278h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  v9 = a8;
  Iosb = a8;
  memset(v30, 0, 0x228uLL);
  v23 = v30;
  v22 = 0;
  v10 = 0;
  v11 = 0;
  v12 = *((_QWORD *)FileObject + 4);
  if ( v12 && *(_BYTE *)(v12 + 88) == 2 )
  {
    v13 = *((_QWORD *)FileObject + 3);
    v28 = v13;
    if ( v13 )
    {
      v29 = *(_QWORD *)(v13 + 184);
      v14 = v29;
      KeEnterCriticalRegion();
      memset(v30, 0, 0x228uLL);
      NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v23);
      v15 = *(_QWORD *)(v14 + 96);
      v16 = (__int64)v23;
      *((_QWORD *)v23 + 13) = v15;
      if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
        *(_QWORD *)(v16 + 16) |= 0x100000uLL;
      else
        *(_QWORD *)(v16 + 16) &= ~0x100000uLL;
      *(_DWORD *)(v16 + 8) |= 2u;
      if ( *(_QWORD *)(v13 + 584) )
      {
        NtfsAcquireSharedFcb(v16, v14, v13, 1);
        v10 = 1;
      }
      else
      {
        NtfsAcquireExclusiveFcb(v16, v14, v13, 1);
        v22 = 1;
      }
      if ( (*(_DWORD *)(v14 + 4) & 1) == 0
        && (*(_DWORD *)(v13 + 512) & 0x40) == 0
        && (!*(_QWORD *)(v13 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v13 + 88)))
        && (*(_QWORD *)(v13 + 584) || (unsigned __int8)NtfsCreateFileLock(v13, 0LL)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v13 + 584) + 88LL));
        v11 = 1;
        if ( v10 )
        {
          NtfsReleaseFcbEx(v16, v14, 0);
          v10 = 0;
        }
        v17 = 0;
        v18 = FsRtlPrivateLock(
                *(PFILE_LOCK *)(v13 + 584),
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
        if ( v18 && *(_BYTE *)(v13 + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex(v13 + 120, v13 + 160);
          if ( (*(_DWORD *)(*(_QWORD *)(v13 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v13 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v13 + 88)) )
          {
            if ( *(_DWORD *)(v13 + 452)
              || (v19 = *(_QWORD *)(v13 + 584)) != 0 && *(_BYTE *)(v19 + 16)
              || (v20 = *(_QWORD *)(v13 + 192),
                  (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v13 + 512) & 0x4000000) != 0)
              || *(_QWORD *)(v13 + 528)
              || (v17 = 1, *(_QWORD *)(v20 + 40)) )
            {
              v17 = 2;
            }
          }
          *(_BYTE *)(v13 + 5) = v17;
          FsRtlReleaseHeaderMutex(v13 + 120, v13 + 160);
        }
      }
      else
      {
        v18 = 0;
      }
      if ( v11 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v13 + 584) + 88LL));
      if ( v22 || v10 )
        NtfsReleaseFcbEx(v16, v14, 0);
      NtfsCleanupIrpContext(v16, 0);
      KeLeaveCriticalRegion();
      return v18;
    }
    v9 = Iosb;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1500D8u);
  v9->Status = -1073741811;
  v9->Information = 0LL;
  return 1;
}
