/*
 * XREFs of NtCompareSigningLevels
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtCompareSigningLevels(SE_SIGNING_LEVEL FirstSigningLevel, SE_SIGNING_LEVEL SecondSigningLevel)
{
  int v2; // eax

  v2 = qword_140F09B20;
  if ( qword_140F09B20 )
  {
    v2 = guard_dispatch_icall_no_overrides(FirstSigningLevel, SecondSigningLevel);
  }
  return v2 == 0 ? 0xC0000428 : 0;
}
