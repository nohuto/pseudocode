/*
 * XREFs of MiIsPageSecured
 * Callers:
 *     MiAddNonSecuredPagesToDump
 *     MiCopySinglePage
 *     MiFilterCrashDumpPte
 *     MmTryIdentifyPage
 * Callees:
 *     MiGetSecurePageState
 *     MiIsFreeSlabPage
 */

__int64 __fastcall MiIsPageSecured(__int64 a1)
{
  unsigned __int64 v2; // r9

  if ( ((*(_QWORD *)(a1 + 40) >> 60) & 7) != 3 || *(__int64 *)(a1 + 40) < 0 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return (MiGetSecurePageState(a1) & 0x50) != 0x50;
  }
  if ( (MiFlags & 0x10000) == 0 )
  {
    return 0LL;
  }
  if ( MiIsFreeSlabPage(a1) && v2 == -2LL )
  {
    return 1LL;
  }
  if ( v2 > 0xFFFFF6BFFFFFFF78uLL )
  {
    return 0LL;
  }
  return v2 >= 0xFFFFF68000000000uLL;
}
