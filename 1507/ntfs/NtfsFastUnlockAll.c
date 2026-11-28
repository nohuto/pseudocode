/*
 * XREFs of NtfsFastUnlockAll @ 0x1C018EF00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C0102D64 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockAll(_FILE_OBJECT *FileObject, struct _KPROCESS *a2, __int64 a3)
{
  __int64 v5; // rax
  char v6; // r14
  __int64 v7; // rbx
  __int64 v9; // rsi
  char v10; // di
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  char *v15; // [rsp+20h] [rbp-238h] BYREF
  PEPROCESS ProcessId; // [rsp+28h] [rbp-230h]
  __int64 v17; // [rsp+30h] [rbp-228h]
  char v18; // [rsp+40h] [rbp-218h] BYREF

  ProcessId = a2;
  v15 = &v18;
  *(_QWORD *)(a3 + 8) = 0LL;
  v5 = *((_QWORD *)FileObject + 4);
  v6 = 2;
  if ( v5 && *(_BYTE *)(v5 + 88) == 2 )
    v7 = *((_QWORD *)FileObject + 3);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v17 = *(_QWORD *)(v7 + 168);
    v9 = v17;
    KeEnterCriticalRegion();
    v10 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v15);
    NtfsSetIrpContextVcb((__int64)v15, *(_QWORD *)(v9 + 88));
    if ( *(_QWORD *)(v7 + 544) )
      NtfsAcquireResourceShared(v11, v9, 1u);
    else
      NtfsAcquireResourceExclusive(v11, v9, 1u);
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) && (*(_QWORD *)(v7 + 544) || NtfsCreateFileLock(v7, 0)) )
    {
      *(_DWORD *)a3 = FsRtlFastUnlockAll(*(PFILE_LOCK *)(v7 + 544), FileObject, ProcessId, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v7 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
      {
        if ( !*(_DWORD *)(v7 + 436) )
        {
          v12 = *(_QWORD *)(v7 + 544);
          if ( !v12 || !*(_BYTE *)(v12 + 16) )
          {
            v13 = *(_QWORD *)(v7 + 176);
            if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0
              && (*(_DWORD *)(v7 + 496) & 0x4000000) == 0
              && !*(_QWORD *)(v7 + 512)
              && !*(_QWORD *)(v13 + 40) )
            {
              v6 = 1;
            }
          }
        }
      }
      else
      {
        v6 = 0;
      }
      *(_BYTE *)(v7 + 5) = v6;
    }
    else
    {
      v10 = 0;
    }
    if ( *(_WORD *)v9 == 1794 )
      v14 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
    else
      v14 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v14);
    NtfsCleanupIrpContext((__int64)v15, 0LL);
    KeLeaveCriticalRegion();
    return v10;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1376814);
    *(_DWORD *)a3 = -1073741811;
    return 1;
  }
}
