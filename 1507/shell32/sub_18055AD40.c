/*
 * XREFs of sub_18055AD40 @ 0x18055AD40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055AD40(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1160) && (*(int (__fastcall **)(__int64))(a1 + 1176))(a1 + 1161) >= 0 )
    *(_BYTE *)(a1 + 1160) = 1;
  return *(_BYTE *)(a1 + 1161);
}
