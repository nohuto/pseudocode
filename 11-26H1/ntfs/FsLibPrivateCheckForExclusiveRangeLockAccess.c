/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140014F30
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140008640 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     FsLibUnlockRangeShared @ 0x14002AD10 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x14002FCE8 (FsLibUnlockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140040D5C (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rax
  char v4; // r8
  _QWORD *j; // rax
  unsigned __int64 i; // r9
  bool v8; // zf
  __int64 v9; // rdx
  unsigned __int64 k; // rcx
  __int64 v11; // rdx
  __int64 v12; // r10
  __int64 v13; // rbx
  char v14; // di
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r10
  char v18; // bl
  __int64 v19; // rdx

  v2 = *(_QWORD **)(a1 + 16);
  v4 = 0;
LABEL_2:
  if ( v2 )
  {
    for ( i = v2[1]; ; i &= ~(1LL << v14) )
    {
      v8 = !_BitScanForward64((unsigned __int64 *)&v9, i);
      if ( v8 )
      {
        v2 = (_QWORD *)*v2;
        goto LABEL_2;
      }
      v12 = *a2;
      v13 = 2 * (v9 + 1);
      v14 = v9;
      v15 = v2[2 * v9 + 2];
      if ( *a2 > v15 )
        goto LABEL_14;
      if ( v15 <= a2[1] )
        return 0;
      if ( v12 >= v15 )
      {
LABEL_14:
        if ( v12 <= v2[v13 + 1] )
          return 0;
      }
    }
  }
  for ( j = *(_QWORD **)(a1 + 8); j; j = (_QWORD *)*j )
  {
    for ( k = j[1]; ; k &= ~(1LL << v18) )
    {
      v8 = !_BitScanForward64((unsigned __int64 *)&v11, k);
      if ( v8 )
        break;
      v16 = *a2;
      v17 = 2 * (v11 + 1);
      v18 = v11;
      v19 = j[2 * v11 + 2];
      if ( *a2 > v19 )
        goto LABEL_17;
      if ( v19 <= a2[1] )
        return v4;
      if ( v16 >= v19 )
      {
LABEL_17:
        if ( v16 <= j[v17 + 1] )
          return v4;
      }
    }
  }
  return 1;
}
