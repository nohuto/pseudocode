/*
 * XREFs of sub_18055C7A0 @ 0x18055C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C7A0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 136) && (*(int (__fastcall **)(__int64))(a1 + 152))(a1 + 137) >= 0 )
    *(_BYTE *)(a1 + 136) = 1;
  return *(_BYTE *)(a1 + 137);
}
