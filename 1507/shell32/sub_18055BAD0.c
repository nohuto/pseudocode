/*
 * XREFs of sub_18055BAD0 @ 0x18055BAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BAD0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1000) && (*(int (__fastcall **)(__int64))(a1 + 1016))(a1 + 1001) >= 0 )
    *(_BYTE *)(a1 + 1000) = 1;
  return *(_BYTE *)(a1 + 1001);
}
