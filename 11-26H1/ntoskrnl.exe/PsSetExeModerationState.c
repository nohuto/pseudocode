/*
 * XREFs of PsSetExeModerationState
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall PsSetExeModerationState(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // ebx

  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost) )
  {
    v6 = guard_dispatch_icall_no_overrides(a1, a2, a3);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(PspBamExtensionHost + 88));
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v6;
}
