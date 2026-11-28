/*
 * XREFs of IppDereferenceNeighborRaw @ 0x1400FEB40
 * Callers:
 *     IppInsertNeighbor @ 0x14001B2E0 (IppInsertNeighbor.c)
 *     IppSetNeighborCacheable @ 0x1400FEAD4 (IppSetNeighborCacheable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceNeighborRaw(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 96), -a2) - a2;
  if ( result < 0 )
    __fastfail(0xEu);
  return result;
}
