/*
 * XREFs of MiExpandWrongPartitionSkipRange
 * Callers:
 *     MiPfnsWorthTrying
 * Callees:
 *     MiExpandPageSkipRange
 *     MiPfnLargeBitSet
 */

unsigned __int64 __fastcall MiExpandWrongPartitionSkipRange(__int64 a1, __int64 a2, int a3)
{
  int v5; // eax

  if ( (a3 & 0x410000) == 0x410000 )
  {
    v5 = 3;
  }
  else
  {
    v5 = MiPfnLargeBitSet((__int64)&MiSystemPartition, (a1 + 0x220000000000LL) / 48);
  }
  return MiExpandPageSkipRange((__int64)&MiSystemPartition, a1, a2, MiPageSizes[v5]);
}
