/*
 * XREFs of CClassFactory_CreateInstance @ 0x1801E8E50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CClassFactory_CreateInstance(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(a1 + 16))(0LL, a3, a4);
}
