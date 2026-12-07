/*
 * XREFs of ExpressAllocTphStEntries
 * Callers:
 *     ExpressSaveTphMsiXStEntries
 *     ExpressSaveTphStEntries
 * Callees:
 *     <none>
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 2544) )
  {
    *(_QWORD *)(a1 + 2544) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * a2, 'BicP');
  }
}
