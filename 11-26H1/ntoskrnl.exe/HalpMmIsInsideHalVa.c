/*
 * XREFs of HalpMmIsInsideHalVa
 * Callers:
 *     ExtEnvFreeMemory
 *     ExtEnvFreePhysicalMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpMmIsInsideHalVa(unsigned __int64 a1, bool *a2)
{
  bool v2; // al

  if ( !HalpOriginalHeapStart || !HalpOriginalHeapEnd )
  {
    return 3221225473LL;
  }
  v2 = a1 >= HalpOriginalHeapStart && a1 <= HalpOriginalHeapEnd;
  *a2 = v2;
  return 0LL;
}
