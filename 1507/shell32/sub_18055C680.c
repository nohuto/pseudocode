/*
 * XREFs of sub_18055C680 @ 0x18055C680
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C680(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 2600) && (*(int (__fastcall **)(__int64))(a1 + 2616))(a1 + 2601) >= 0 )
    *(_BYTE *)(a1 + 2600) = 1;
  return *(_BYTE *)(a1 + 2601);
}
