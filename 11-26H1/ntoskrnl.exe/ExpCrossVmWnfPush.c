/*
 * XREFs of ExpCrossVmWnfPush
 * Callers:
 *     ExpNtDeleteWnfStateData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpCrossVmWnfPush(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, int a6)
{
  _EX_RUNDOWN_REF *v6; // rdi
  unsigned int v10; // ebx

  v6 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
  if ( a2 )
  {
    v6 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  }
  if ( ExGetExtensionTable(v6) )
  {
    v10 = guard_dispatch_icall_no_overrides(0LL, a2, a3, a4, a5, a6);
    ExReleaseExtensionTable(v6);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v10;
}
