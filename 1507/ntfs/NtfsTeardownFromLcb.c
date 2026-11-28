/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C0005030
 * Callers:
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C0004DF0 (NtfsPrepareFcbForRemoval.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0021754 (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsRemoveScb @ 0x1C00A5030 (NtfsRemoveScb.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00A65A0 (NtfsFullDeleteLcb.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 */

void __fastcall NtfsTeardownFromLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v10; // rdi
  __int64 v11; // rsi
  int v12; // r10d
  char v13; // r15
  _QWORD *v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rdi
  int v17; // ecx
  __int64 v18; // rbx
  _QWORD *v19; // rbx
  __int64 MatchingLcbPair; // rax
  char v21; // al
  char v22; // [rsp+20h] [rbp-78h]
  char v23; // [rsp+21h] [rbp-77h] BYREF
  char v24; // [rsp+22h] [rbp-76h]
  bool v25; // [rsp+23h] [rbp-75h]
  bool v26; // [rsp+24h] [rbp-74h]
  __int64 v27; // [rsp+28h] [rbp-70h]
  __int64 v28; // [rsp+30h] [rbp-68h] BYREF
  int v29; // [rsp+38h] [rbp-60h]
  __int64 v30; // [rsp+40h] [rbp-58h] BYREF
  __int64 v31; // [rsp+48h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp+20h]

  v32 = a4;
  v27 = 0LL;
  v10 = a3;
  v28 = a3;
  v22 = 0;
  v23 = 0;
  v25 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    v25 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) == 0;
  while ( 2 )
  {
    v11 = 0LL;
    v27 = 0LL;
    v12 = 0;
    v29 = 0;
    v13 = 0;
    v24 = 0;
    v26 = v25 && (*(_DWORD *)(v10 + 4) & 0x101) == 0;
    while ( 1 )
    {
      v14 = (_QWORD *)(v10 + 40);
      if ( (_QWORD *)*v14 == v14 )
        break;
      if ( v10 == a3 )
        v15 = a4;
      else
        v15 = *v14 - 48LL;
      v30 = v15;
      if ( *(_DWORD *)(v15 + 204) )
        goto LABEL_56;
      if ( (*(_DWORD *)(v15 + 4) & 3) == 1 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(v15, 1LL);
        if ( MatchingLcbPair )
        {
          *(_DWORD *)(MatchingLcbPair + 4) |= 1u;
          *(_DWORD *)(v15 + 4) &= ~1u;
        }
        else if ( *(int *)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 168LL) + 160LL) < 0
               && *(_DWORD *)(*(_QWORD *)(v15 + 40) + 20LL) )
        {
          goto LABEL_56;
        }
      }
      v16 = *(_QWORD *)(v15 + 24);
      v31 = v16;
      v17 = *(_DWORD *)(v15 + 4);
      v29 = v17 | v12;
      if ( v11 )
      {
        v21 = v13;
        if ( v11 != v16 )
          v21 = 1;
        v24 = v21;
      }
      if ( !*(_DWORD *)(v15 + 192) && (v17 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 88LL) + 4976LL, *(unsigned int *)(v15 + 200), v15);
        *(_DWORD *)(v15 + 200) = 0;
        *(_DWORD *)(v15 + 4) &= ~0x20u;
      }
      FsRtlAcquireHeaderMutex(v16 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 144));
      if ( *(_DWORD *)(v15 + 192) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 144));
        FsRtlReleaseHeaderMutex(v16 + 104);
        v11 = v27;
        v10 = v28;
        goto LABEL_56;
      }
      if ( v30 == v32 )
        *a6 = 1;
      NtfsFullDeleteLcb(0LL, &v30);
      if ( !v24 )
      {
        v18 = v31;
        if ( *(_QWORD *)(v31 + 600) == v31 + 600
          && *(int *)(*(_QWORD *)(v31 + 168) + 160LL) >= 0
          && (unsigned __int8)NtfsAcquireExclusiveFcb(a1) )
        {
          v27 = v18;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 144));
      FsRtlReleaseHeaderMutex(v16 + 104);
      v10 = v28;
      if ( v28 == a3 )
      {
        v11 = v27;
        break;
      }
      v11 = v27;
      v12 = v29;
      v13 = v24;
      a4 = v32;
    }
    if ( *(_QWORD *)(v10 + 40) == v10 + 40 )
    {
      if ( v26 && ((*(_DWORD *)(v10 + 168) & 0x20000000) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(a1, v10);
        *(_DWORD *)(v10 + 4) &= ~0x10u;
        NtfsCheckpointCurrentTransaction(a1);
      }
      v19 = (_QWORD *)(v10 + 56);
      if ( (_QWORD *)*v19 == v19 || (NtfsRemoveScb(a1, *v19 - 152LL, 0LL), (_QWORD *)*v19 == v19) )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
        v23 = 1;
        if ( *(_DWORD *)(v10 + 28) )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
          v23 = 0;
        }
        else
        {
          if ( v10 == a3 )
            *a7 = 1;
          NtfsDeleteFcb(a1, &v28, &v23);
          v22 = 0;
          v10 = v28;
        }
      }
    }
    if ( v11 )
    {
      if ( v22 )
        NtfsReleaseFcb(a1, v10);
      v10 = *(_QWORD *)(v11 + 168);
      v28 = v10;
      v22 = 1;
      v11 = 0LL;
      v27 = 0LL;
      if ( NtfsPrepareFcbForRemoval(a1, v10, 0LL, a5) )
      {
        a4 = v32;
        continue;
      }
    }
    break;
  }
LABEL_56:
  if ( v23 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
  if ( v22 )
    NtfsReleaseFcb(a1, v10);
  if ( v11 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v11 + 168));
}
