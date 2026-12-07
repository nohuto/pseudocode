/*
 * XREFs of RtlpHpLfhSubsegmentFree
 * Callers:
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhOwnerCleanup
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpLogHeapSubSegmentFree
 */

int __fastcall RtlpHpLfhSubsegmentFree(__int64 a1, __int64 a2, volatile signed __int64 *a3)
{
  int v6; // eax
  unsigned int v7; // ebp
  __int64 v8; // rax
  __int64 v9; // rcx

  _InterlockedDecrement64(a3 + 8);
  _InterlockedAdd64(a3 + 7, -*(__int16 *)(a2 + 34));
  v6 = RtlpHpLfhSubsegmentCountEmptyUnits(a2);
  if ( v6 )
  {
    RtlpHpLfhContextUpdateFreeCommitCount(
      a1,
      a2,
      -(__int64)((unsigned __int64)(unsigned int)(v6 << 12 << *(_BYTE *)(a2 + 38)) >> 12));
  }
  v7 = HIBYTE(*(_WORD *)(a2 + 38)) << 12 << *(_WORD *)(a2 + 38);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 16)))(*(_QWORD *)a1, a2, v7);
  v8 = *(_QWORD *)a1;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
  if ( *(char *)(v9 + 20) < 0 )
  {
    LODWORD(v8) = RtlpLogHeapSubSegmentFree(
                    v9,
                    a2,
                    v7,
                    (unsigned __int16)RtlpBucketBlockSizes[(*(unsigned __int8 *)a3 >> 1) + 1],
                    2);
  }
  return v8;
}
