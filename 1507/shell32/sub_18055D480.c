/*
 * XREFs of sub_18055D480 @ 0x18055D480
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D480(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1800) && (*(int (__fastcall **)(__int64))(a1 + 1816))(a1 + 1801) >= 0 )
    *(_BYTE *)(a1 + 1800) = 1;
  return *(_BYTE *)(a1 + 1801);
}
