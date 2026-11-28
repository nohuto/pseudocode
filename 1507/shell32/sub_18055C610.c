/*
 * XREFs of sub_18055C610 @ 0x18055C610
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall sub_18055C610(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1192) && (*(int (__fastcall **)(__int64))(a1 + 1208))(a1 + 1193) >= 0 )
    *(_BYTE *)(a1 + 1192) = 1;
  return *(_BYTE *)(a1 + 1193) == 0;
}
