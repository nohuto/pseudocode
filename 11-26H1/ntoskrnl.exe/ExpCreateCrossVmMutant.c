/*
 * XREFs of ExpCreateCrossVmMutant
 * Callers:
 *     NtCreateCrossVmMutant
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall ExpCreateCrossVmMutant(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  _EX_RUNDOWN_REF *v7; // rdi
  int v12; // ebx
  _QWORD v14[9]; // [rsp+40h] [rbp-48h] BYREF

  v7 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
  v14[0] = 0LL;
  if ( !a6 )
  {
    v7 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  }
  if ( ExGetExtensionTable(v7) )
  {
    v12 = guard_dispatch_icall_no_overrides((__int64)v14, a2, a3, a4, a5, a6, a7);
    if ( v12 >= 0 )
    {
      *a1 = v14[0];
    }
    ExReleaseExtensionTable(v7);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return (unsigned int)v12;
}
