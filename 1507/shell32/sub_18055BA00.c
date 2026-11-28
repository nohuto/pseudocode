/*
 * XREFs of sub_18055BA00 @ 0x18055BA00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall sub_18055BA00(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1864) && (*(int (__fastcall **)(__int64))(a1 + 1880))(a1 + 1865) >= 0 )
    *(_BYTE *)(a1 + 1864) = 1;
  return *(_BYTE *)(a1 + 1865) == 0;
}
