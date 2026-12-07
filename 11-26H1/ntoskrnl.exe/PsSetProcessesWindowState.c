/*
 * XREFs of PsSetProcessesWindowState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall PsSetProcessesWindowState(unsigned int a1, __int64 a2)
{
  unsigned int v4; // ebx

  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost) )
  {
    guard_dispatch_icall_no_overrides(a1, a2);
    v4 = 0;
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v4;
}
