/*
 * XREFs of sub_18055BB90 @ 0x18055BB90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BB90(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 520) && (*(int (__fastcall **)(__int64))(a1 + 536))(a1 + 521) >= 0 )
    *(_BYTE *)(a1 + 520) = 1;
  return *(_BYTE *)(a1 + 521);
}
