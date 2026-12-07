/*
 * XREFs of RtlpHpLfhSubsegmentFree
 * Callers:
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhOwnerCleanup
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 */

__int64 __fastcall RtlpHpLfhSubsegmentFree(__int64 *a1, __int64 a2, __int64 a3)
{
  int v5; // eax

  _InterlockedDecrement64((volatile signed __int64 *)(a3 + 64));
  _InterlockedAdd64((volatile signed __int64 *)(a3 + 56), -*(__int16 *)(a2 + 34));
  v5 = RtlpHpLfhSubsegmentCountEmptyUnits(a2);
  if ( v5 )
  {
    RtlpHpLfhContextUpdateFreeCommitCount(
      a1,
      a2,
      -(__int64)((unsigned __int64)(unsigned int)(v5 << 12 << *(_BYTE *)(a2 + 38)) >> 12));
  }
  return guard_dispatch_icall_no_overrides(
           *a1,
           a2,
           (unsigned __int16)HIBYTE(*(_WORD *)(a2 + 38)) << 12 << *(_WORD *)(a2 + 38));
}
