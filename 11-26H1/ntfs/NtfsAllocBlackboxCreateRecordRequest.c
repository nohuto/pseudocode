/*
 * XREFs of NtfsAllocBlackboxCreateRecordRequest @ 0x14004BF04
 * Callers:
 *     NtfsPostBlackboxSlowIoRecord @ 0x14001468C (NtfsPostBlackboxSlowIoRecord.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

_WORD *NtfsAllocBlackboxCreateRecordRequest()
{
  _WORD *PoolWithTag; // rax
  _WORD *v1; // rbx

  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x60uLL, 0x5846744Eu);
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x60uLL);
    v1[30] = 32;
  }
  return v1;
}
