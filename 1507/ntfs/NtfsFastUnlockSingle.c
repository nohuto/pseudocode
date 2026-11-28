/*
 * XREFs of NtfsFastUnlockSingle @ 0x1C009E750
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C0102D64 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockSingle(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        __int64 a6)
{
  __int64 v6; // rax
  char v7; // si
  __int64 v8; // rbx
  __int64 v9; // r14
  char v10; // di
  __int64 v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  struct _ERESOURCE *v16; // rcx
  char v17; // [rsp+40h] [rbp-258h]
  char *v18; // [rsp+48h] [rbp-250h] BYREF
  PLARGE_INTEGER Length; // [rsp+50h] [rbp-248h]
  PFILE_OBJECT FileObject; // [rsp+58h] [rbp-240h]
  PEPROCESS ProcessId; // [rsp+60h] [rbp-238h]
  __int64 v22; // [rsp+68h] [rbp-230h]
  LARGE_INTEGER *FileOffset; // [rsp+70h] [rbp-228h]
  char v24; // [rsp+80h] [rbp-218h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  FileObject = a1;
  v18 = &v24;
  v17 = 0;
  *(_QWORD *)(a6 + 8) = 0LL;
  v6 = *((_QWORD *)a1 + 4);
  v7 = 2;
  if ( v6 && *(_BYTE *)(v6 + 88) == 2 )
    v8 = *((_QWORD *)a1 + 3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v22 = *(_QWORD *)(v8 + 168);
    v9 = v22;
    KeEnterCriticalRegion();
    v10 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v18);
    v11 = (__int64)v18;
    NtfsSetIrpContextVcb((__int64)v18, *(_QWORD *)(v9 + 88));
    if ( !*(_QWORD *)(v8 + 544) )
    {
      NtfsAcquireResourceExclusive(v12, v9, 1u);
      v17 = 1;
    }
    if ( (!*(_QWORD *)(v8 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)))
      && (*(_QWORD *)(v8 + 544) || (unsigned __int8)NtfsCreateFileLock(v8, 0LL)) )
    {
      *(_DWORD *)a6 = FsRtlFastUnlockSingle(
                        *(PFILE_LOCK *)(v8 + 544),
                        FileObject,
                        FileOffset,
                        Length,
                        ProcessId,
                        Key,
                        0LL,
                        0);
      if ( !*(_BYTE *)(*(_QWORD *)(v8 + 544) + 16LL) && *(_BYTE *)(v8 + 5) != 1 )
      {
        FsRtlAcquireHeaderMutex(v8 + 104);
        _InterlockedAdd((volatile signed __int32 *)(v8 + 144), 1u);
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v8 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
        {
          if ( !*(_DWORD *)(v8 + 436) )
          {
            v13 = *(_QWORD *)(v8 + 544);
            if ( !v13 || !*(_BYTE *)(v13 + 16) )
            {
              v14 = *(_QWORD *)(v8 + 176);
              if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0
                && (*(_DWORD *)(v8 + 496) & 0x4000000) == 0
                && !*(_QWORD *)(v8 + 512)
                && !*(_QWORD *)(v14 + 40) )
              {
                v7 = 1;
              }
            }
          }
        }
        else
        {
          v7 = 0;
        }
        *(_BYTE *)(v8 + 5) = v7;
        _InterlockedAdd((volatile signed __int32 *)(v8 + 144), 1u);
        FsRtlReleaseHeaderMutex(v8 + 104);
        v11 = (__int64)v18;
        v10 = 1;
      }
    }
    else
    {
      v10 = 0;
    }
    if ( v17 )
    {
      if ( *(_WORD *)v9 == 1794 )
        v16 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
      else
        v16 = *(struct _ERESOURCE **)(v9 + 8);
      ExReleaseResourceLite(v16);
    }
    NtfsCleanupIrpContext(v11, 0LL);
    KeLeaveCriticalRegion();
    return v10;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1376675);
    *(_DWORD *)a6 = -1073741811;
    return 1;
  }
}
