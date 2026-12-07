/*
 * XREFs of RtlpHpPgFreeDescriptorAndAllocation
 * Callers:
 *     RtlpHpPgContextCompact
 *     RtlpHpPgContextFree
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpMetadataFree
 *     RtlpHpPgCleanupDelayFreedAllocation
 */

__int64 __fastcall RtlpHpPgFreeDescriptorAndAllocation(__int64 a1, unsigned __int64 a2, int a3)
{
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
  {
    RtlpHpPgCleanupDelayFreedAllocation(a1, a2);
  }
  guard_dispatch_icall_no_overrides(*(_QWORD *)a1, *(_QWORD *)(a2 + 24), *(unsigned int *)(a2 + 32));
  v6 = *(_OWORD *)(a1 + 64);
  return RtlpHpMetadataFree(a2, (__int64)&v6);
}
