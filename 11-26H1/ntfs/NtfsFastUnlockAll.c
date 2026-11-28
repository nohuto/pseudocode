/*
 * XREFs of NtfsFastUnlockAll @ 0x140258D30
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

char __fastcall NtfsFastUnlockAll(_FILE_OBJECT *FileObject, struct _KPROCESS *a2, __int64 a3)
{
  __int64 v5; // rax
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // r14
  char v9; // di
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  _BYTE *v16; // [rsp+20h] [rbp-298h] BYREF
  PEPROCESS ProcessId; // [rsp+28h] [rbp-290h]
  __int64 v18; // [rsp+30h] [rbp-288h]
  _BYTE v19[560]; // [rsp+40h] [rbp-278h] BYREF

  ProcessId = a2;
  memset(v19, 0, 0x228uLL);
  v16 = v19;
  *(_QWORD *)(a3 + 8) = 0LL;
  v5 = *((_QWORD *)FileObject + 4);
  v6 = 2;
  if ( v5 && *(_BYTE *)(v5 + 88) == 2 )
    v7 = *((_QWORD *)FileObject + 3);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v18 = *(_QWORD *)(v7 + 184);
    v8 = v18;
    KeEnterCriticalRegion();
    memset(v19, 0, 0x228uLL);
    v9 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v16);
    NtfsSetIrpContextVcb((__int64)v16, *(_QWORD *)(v8 + 96));
    *(_DWORD *)(v11 + 8) |= 2u;
    if ( *(_QWORD *)(v7 + 584) )
      NtfsAcquireResourceShared(v10, v8, 1u);
    else
      NtfsAcquireResourceExclusive(v10, v8, 1u);
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) && (*(_QWORD *)(v7 + 584) || NtfsCreateFileLock(v7, 0)) )
    {
      *(_DWORD *)a3 = FsRtlFastUnlockAll(*(PFILE_LOCK *)(v7 + 584), FileObject, ProcessId, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 192) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v7 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
      {
        if ( !*(_DWORD *)(v7 + 452) )
        {
          v13 = *(_QWORD *)(v7 + 584);
          if ( !v13 || !*(_BYTE *)(v13 + 16) )
          {
            v14 = *(_QWORD *)(v7 + 192);
            if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0
              && (*(_DWORD *)(v7 + 512) & 0x4000000) == 0
              && !*(_QWORD *)(v7 + 528)
              && !*(_QWORD *)(v14 + 40) )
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
      v9 = 0;
    }
    if ( *(_WORD *)v8 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(v8 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v16, 0);
    KeLeaveCriticalRegion();
    return v9;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x150256u);
    *(_DWORD *)a3 = -1073741811;
    return 1;
  }
}
