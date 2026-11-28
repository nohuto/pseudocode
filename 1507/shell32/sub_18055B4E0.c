/*
 * XREFs of sub_18055B4E0 @ 0x18055B4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B4E0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1672) && (*(int (__fastcall **)(__int64))(a1 + 1688))(a1 + 1673) >= 0 )
    *(_BYTE *)(a1 + 1672) = 1;
  return *(_BYTE *)(a1 + 1673);
}
