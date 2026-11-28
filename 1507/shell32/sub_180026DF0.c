/*
 * XREFs of sub_180026DF0 @ 0x180026DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180026DF0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 2504) && (*(int (__fastcall **)(__int64))(a1 + 2520))(a1 + 2505) >= 0 )
    *(_BYTE *)(a1 + 2504) = 1;
  return *(_BYTE *)(a1 + 2505);
}
