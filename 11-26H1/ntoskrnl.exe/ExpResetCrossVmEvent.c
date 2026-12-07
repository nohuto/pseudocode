/*
 * XREFs of ExpResetCrossVmEvent
 * Callers:
 *     NtClearEvent
 *     NtResetEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpResetCrossVmEvent(__int64 a1, __int64 a2)
{
  _EX_RUNDOWN_REF *v4; // rdi
  unsigned int v5; // ebx

  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot) )
  {
    v4 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
  }
  else
  {
    if ( !ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest) )
    {
      return (unsigned int)-1073741822;
    }
    v4 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  }
  v5 = guard_dispatch_icall_no_overrides(a1, a2);
  ExReleaseExtensionTable(v4);
  return v5;
}
