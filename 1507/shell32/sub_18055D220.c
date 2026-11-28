/*
 * XREFs of sub_18055D220 @ 0x18055D220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D220(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1096) && (*(int (__fastcall **)(__int64))(a1 + 1112))(a1 + 1097) >= 0 )
    *(_BYTE *)(a1 + 1096) = 1;
  return *(_BYTE *)(a1 + 1097);
}
