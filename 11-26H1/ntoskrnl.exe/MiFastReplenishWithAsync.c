/*
 * XREFs of MiFastReplenishWithAsync
 * Callers:
 *     MiMakeZeroedPageTablesEx
 * Callees:
 *     MiAsyncSlabReplenish
 *     MiReplenishSlabAllocator
 */

__int64 __fastcall MiFastReplenishWithAsync(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned int v5; // ebx

  v5 = MiReplenishSlabAllocator(a1, a2, 64);
  if ( !v5 )
  {
    MiAsyncSlabReplenish(a1, 0LL, a3);
  }
  return v5;
}
