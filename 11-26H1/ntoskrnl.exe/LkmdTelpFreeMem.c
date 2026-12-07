/*
 * XREFs of LkmdTelpFreeMem
 * Callers:
 *     LkmdTelCreateReport
 *     WheapReportLiveDump
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall LkmdTelpFreeMem(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'taDT');
  }
}
