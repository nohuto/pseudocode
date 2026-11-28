/*
 * XREFs of sub_18055BF70 @ 0x18055BF70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BF70(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 2536) && (*(int (__fastcall **)(__int64))(a1 + 2552))(a1 + 2537) >= 0 )
    *(_BYTE *)(a1 + 2536) = 1;
  return *(_BYTE *)(a1 + 2537);
}
