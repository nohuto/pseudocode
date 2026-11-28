/*
 * XREFs of sub_18055BF10 @ 0x18055BF10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BF10(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 168) && (*(int (__fastcall **)(__int64))(a1 + 184))(a1 + 169) >= 0 )
    *(_BYTE *)(a1 + 168) = 1;
  return *(_BYTE *)(a1 + 169);
}
