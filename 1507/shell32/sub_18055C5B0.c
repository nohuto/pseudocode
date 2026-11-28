/*
 * XREFs of sub_18055C5B0 @ 0x18055C5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C5B0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 2632) && (*(int (__fastcall **)(__int64))(a1 + 2648))(a1 + 2633) >= 0 )
    *(_BYTE *)(a1 + 2632) = 1;
  return *(_BYTE *)(a1 + 2633);
}
