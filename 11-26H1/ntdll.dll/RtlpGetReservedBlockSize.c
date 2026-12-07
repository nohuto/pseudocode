/*
 * XREFs of RtlpGetReservedBlockSize
 * Callers:
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpGetReservedBlockSize(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 38) & 3) != 0 )
  {
    return (((16LL * *(unsigned __int16 *)(a1 + 36) + 4096) & 0xFFFFFFFFFFFFF000uLL) + 4096) >> 4;
  }
  else
  {
    return *(unsigned __int16 *)(a1 + 36);
  }
}
