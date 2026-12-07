/*
 * XREFs of RtlpHpPgFreeDescriptorAndAllocation
 * Callers:
 *     RtlpHpPgContextCompact
 *     RtlpHpPgContextFree
 *     RtlpHpPgPushDelayFreeDescriptor
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpHpMetadataFree
 *     RtlpHpPgCleanupDelayFreedAllocation
 */

__int64 __fastcall RtlpHpPgFreeDescriptorAndAllocation(__int64 a1, __int64 a2, int a3)
{
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
  {
    RtlpHpPgCleanupDelayFreedAllocation(a1, a2);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 16)))(
    *(_QWORD *)a1,
    *(_QWORD *)(a2 + 32),
    *(unsigned int *)(a2 + 40));
  v6 = *(_OWORD *)(a1 + 64);
  return RtlpHpMetadataFree(a2, &v6);
}
