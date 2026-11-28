/*
 * XREFs of sub_18055BB30 @ 0x18055BB30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BB30(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1704) && (*(int (__fastcall **)(__int64))(a1 + 1720))(a1 + 1705) >= 0 )
    *(_BYTE *)(a1 + 1704) = 1;
  return *(_BYTE *)(a1 + 1705);
}
