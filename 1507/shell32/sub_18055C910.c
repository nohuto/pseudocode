/*
 * XREFs of sub_18055C910 @ 0x18055C910
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C910(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 2024) && (*(int (__fastcall **)(__int64))(a1 + 2040))(a1 + 2025) >= 0 )
    *(_BYTE *)(a1 + 2024) = 1;
  return *(_BYTE *)(a1 + 2025);
}
