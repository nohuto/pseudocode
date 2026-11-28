/*
 * XREFs of ExpressAllocTphStEntries @ 0x1400100A0
 * Callers:
 *     ExpressSaveTphStEntries @ 0x140010040 (ExpressSaveTphStEntries.c)
 *     ExpressSaveTphMsiXStEntries @ 0x14003ADC0 (ExpressSaveTphMsiXStEntries.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 2544) )
    *(_QWORD *)(a1 + 2544) = ExAllocatePool2(64LL, 2LL * a2, 1114202960LL);
}
