/*
 * XREFs of sub_18055AE50 @ 0x18055AE50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055AE50(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1480) && (*(int (__fastcall **)(__int64))(a1 + 1496))(a1 + 1481) >= 0 )
    *(_BYTE *)(a1 + 1480) = 1;
  return *(_BYTE *)(a1 + 1481);
}
