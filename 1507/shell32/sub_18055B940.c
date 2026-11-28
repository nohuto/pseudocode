/*
 * XREFs of sub_18055B940 @ 0x18055B940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B940(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 296) && (*(int (__fastcall **)(__int64))(a1 + 312))(a1 + 297) >= 0 )
    *(_BYTE *)(a1 + 296) = 1;
  return *(_BYTE *)(a1 + 297);
}
