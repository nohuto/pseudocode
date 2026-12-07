/*
 * XREFs of MiGetLargePteAddress
 * Callers:
 *     MiAddFlushRangeToWindow
 *     MiInsertLargeUserMapping
 *     MiMapWithLargePages
 *     MiProtectLargeKernelHalRange
 *     MxMapLargeVa
 *     MxMapVa
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetLargePteAddress(unsigned __int64 a1, unsigned int a2)
{
  unsigned __int64 i; // rcx

  for ( i = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL; a2 <= 1; ++a2 )
  {
    i = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  return i;
}
