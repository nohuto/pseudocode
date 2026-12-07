/*
 * XREFs of RtlpHpEnvTlsGetValue
 * Callers:
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhSubsegmentCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpEnvTlsGetValue(unsigned int a1)
{
  unsigned int v1; // r9d
  unsigned int v2; // r8d

  v1 = (a1 >> 13) & 0x3FFFF;
  _BitScanReverse(&v2, v1);
  return *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v2 - 2) + 8LL * (v1 ^ (1 << v2)) + 8)
                   + 8LL * ((a1 >> 4) & 0x1FF));
}
