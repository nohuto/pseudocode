/*
 * XREFs of sub_18055B5E0 @ 0x18055B5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B5E0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 232) && (*(int (__fastcall **)(__int64))(a1 + 248))(a1 + 233) >= 0 )
    *(_BYTE *)(a1 + 232) = 1;
  return *(_BYTE *)(a1 + 233);
}
