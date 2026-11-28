/*
 * XREFs of sub_18055D160 @ 0x18055D160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D160(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1544) && (*(int (__fastcall **)(__int64))(a1 + 1560))(a1 + 1545) >= 0 )
    *(_BYTE *)(a1 + 1544) = 1;
  return *(_BYTE *)(a1 + 1545);
}
