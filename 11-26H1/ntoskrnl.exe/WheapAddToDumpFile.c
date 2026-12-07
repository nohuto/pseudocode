/*
 * XREFs of WheapAddToDumpFile
 * Callers:
 *     WheaRecoveryBugCheck
 *     WheaReportHwError
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char __fastcall WheapAddToDumpFile(__int64 a1, int a2)
{
  char result; // al

  if ( a1 )
  {
    if ( (a1 & 0xFFFFFFFFFFFFF000uLL) != 0 )
    {
      return IoAddTriageDumpDataBlock(
               a1 & 0xFFFFFFFFFFFFF000uLL,
               (PVOID)(((a1 & 0xFFF) + a2 + 4095) & 0xFFFFF000),
               a1 & 0xFFF,
               a1 & 0xFFFFFFFFFFFFF000uLL);
    }
  }
  return result;
}
