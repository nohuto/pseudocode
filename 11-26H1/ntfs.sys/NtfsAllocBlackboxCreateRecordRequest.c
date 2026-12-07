/*
 * XREFs of NtfsAllocBlackboxCreateRecordRequest
 * Callers:
 *     NtfsPostBlackboxSlowIoRecord
 * Callees:
 *     memset
 */

_WORD *NtfsAllocBlackboxCreateRecordRequest()
{
  _WORD *PoolWithTag; // rax
  _WORD *v1; // rbx

  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x60uLL, 'XFtN');
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x60uLL);
    v1[30] = 32;
  }
  return v1;
}
