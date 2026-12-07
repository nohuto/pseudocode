/*
 * XREFs of HalpShouldRecoveryBeAttempted
 * Callers:
 *     HalpMcaReportError
 *     HalpMceRecovery
 * Callees:
 *     <none>
 */

bool __fastcall HalpShouldRecoveryBeAttempted(int a1, _QWORD *a2)
{
  if ( a1 == 1 )
  {
    if ( (*a2 & 0x80000000000000LL) != 0 )
    {
      return 1;
    }
  }
  else if ( a1 == 2 )
  {
    return (*a2 & 0x2000100000000000LL) == 0x2000000000000000LL;
  }
  return 0;
}
