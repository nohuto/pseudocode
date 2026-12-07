/*
 * XREFs of MI_FLUSH_ENTIRE_TB
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 *     MiConvertHiberPhasePages
 * Callees:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 */

void __fastcall MI_FLUSH_ENTIRE_TB(int a1, int a2)
{
  if ( a2 == -1 )
  {
    KeFlushCurrentTbOnly(a1);
  }
  else
  {
    KeFlushTb(a1, a2);
  }
}
