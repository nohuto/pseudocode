/*
 * XREFs of FsLibPrivateSearchArrayForRange @ 0x140014D34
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

char __fastcall FsLibPrivateSearchArrayForRange(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 i; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // r11
  __int64 v10; // rdx

LABEL_1:
  if ( !a1 )
    return 1;
  for ( i = a1[1]; ; i &= ~(1LL << v9) )
  {
    if ( !_BitScanForward64((unsigned __int64 *)&v6, i) )
    {
      a1 = (_QWORD *)*a1;
      goto LABEL_1;
    }
    v7 = *a2;
    v8 = 2 * (v6 + 1);
    v9 = v6;
    v10 = a1[2 * v6 + 2];
    if ( *a2 <= v10 )
      break;
LABEL_7:
    if ( v7 <= a1[v8 + 1] )
      return 0;
LABEL_8:
    ;
  }
  if ( v10 > a2[1] )
  {
    if ( v7 < v10 )
      goto LABEL_8;
    goto LABEL_7;
  }
  return 0;
}
