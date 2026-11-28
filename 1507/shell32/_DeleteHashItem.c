/*
 * XREFs of _DeleteHashItem @ 0x1801EA4C4
 * Callers:
 *     EnumHashItems @ 0x1801EA3B8 (EnumHashItems.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HLOCAL __fastcall DeleteHashItem(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( *(_QWORD *)a4 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))a4)(a1, a2, a3, *(_QWORD *)(a4 + 8));
  return LocalFree((HLOCAL)(a2 - *(unsigned int *)(*(_QWORD *)a1 + 8LL) - 12));
}
