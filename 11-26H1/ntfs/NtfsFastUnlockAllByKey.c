/*
 * XREFs of NtfsFastUnlockAllByKey @ 0x1400DFB30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCreateFileLock @ 0x1401E192C (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockAllByKey(_FILE_OBJECT *FileObject, struct _KPROCESS *a2, ULONG a3, __int64 a4)
{
  __int64 v6; // rax
  char v7; // si
  __int64 v8; // rbx
  __int64 v10; // r14
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  struct _ERESOURCE *v16; // rcx
  _BYTE *v17; // [rsp+30h] [rbp-298h] BYREF
  ULONG Key; // [rsp+38h] [rbp-290h]
  PEPROCESS ProcessId; // [rsp+40h] [rbp-288h]
  __int64 v20; // [rsp+48h] [rbp-280h]
  _BYTE v21[560]; // [rsp+50h] [rbp-278h] BYREF

  Key = a3;
  ProcessId = a2;
  memset(v21, 0, 0x228uLL);
  v17 = v21;
  *(_QWORD *)(a4 + 8) = 0LL;
  v6 = *((_QWORD *)FileObject + 4);
  v7 = 2;
  if ( v6 && *(_BYTE *)(v6 + 88) == 2 )
    v8 = *((_QWORD *)FileObject + 3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v20 = *(_QWORD *)(v8 + 184);
    v10 = v20;
    KeEnterCriticalRegion();
    memset(v21, 0, 0x228uLL);
    v11 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v17);
    NtfsSetIrpContextVcb((__int64)v17, *(_QWORD *)(v10 + 96));
    *(_DWORD *)(v13 + 8) |= 2u;
    if ( *(_QWORD *)(v8 + 584) )
      NtfsAcquireResourceShared(v12, v10, 1u);
    else
      NtfsAcquireResourceExclusive(v12, v10, 1u);
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88))
      && (*(_QWORD *)(v8 + 584) || (unsigned __int8)NtfsCreateFileLock(v8, 0LL)) )
    {
      *(_DWORD *)a4 = FsRtlFastUnlockAllByKey(*(PFILE_LOCK *)(v8 + 584), FileObject, ProcessId, Key, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v8 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
      {
        if ( !*(_DWORD *)(v8 + 452) )
        {
          v14 = *(_QWORD *)(v8 + 584);
          if ( !v14 || !*(_BYTE *)(v14 + 16) )
          {
            v15 = *(_QWORD *)(v8 + 192);
            if ( (*(_DWORD *)(v15 + 4) & 0x2000000) == 0
              && (*(_DWORD *)(v8 + 512) & 0x4000000) == 0
              && !*(_QWORD *)(v8 + 528)
              && !*(_QWORD *)(v15 + 40) )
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
    }
    else
    {
      v11 = 0;
    }
    if ( *(_WORD *)v10 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v10 + 8);
    ExReleaseResourceLite(v16);
    NtfsCleanupIrpContext((__int64)v17, 0);
    KeLeaveCriticalRegion();
    return v11;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1502ECu);
    *(_DWORD *)a4 = -1073741811;
    return 1;
  }
}
