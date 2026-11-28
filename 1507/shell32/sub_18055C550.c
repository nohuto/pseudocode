/*
 * XREFs of sub_18055C550 @ 0x18055C550
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C550(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 2120) && (*(int (__fastcall **)(__int64))(a1 + 2136))(a1 + 2121) >= 0 )
    *(_BYTE *)(a1 + 2120) = 1;
  return *(_BYTE *)(a1 + 2121);
}
