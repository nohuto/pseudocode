/*
 * XREFs of sub_18055B830 @ 0x18055B830
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B830(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 552) && (*(int (__fastcall **)(__int64))(a1 + 568))(a1 + 553) >= 0 )
    *(_BYTE *)(a1 + 552) = 1;
  return *(_BYTE *)(a1 + 553);
}
