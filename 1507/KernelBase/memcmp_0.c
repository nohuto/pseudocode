/*
 * XREFs of memcmp_0 @ 0x180079190
 * Callers:
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x18002CB60 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180039740 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     PerfpCompareCounterSets @ 0x18006DAA0 (PerfpCompareCounterSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
