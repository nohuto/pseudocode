/*
 * XREFs of SetLibraryPinState @ 0x1804D63BC
 * Callers:
 *     CommitLibraryChanges @ 0x1804D4BA0 (CommitLibraryChanges.c)
 *     SetLibraryPinStateOnItem @ 0x1804D640C (SetLibraryPinStateOnItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetLibraryPinState(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)a1 + 88LL))(a1, 1LL, a2 != 0);
}
