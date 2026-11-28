/*
 * XREFs of sub_18055D110 @ 0x18055D110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D110(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 40) && (*(int (__fastcall **)(__int64))(a1 + 56))(a1 + 41) >= 0 )
    *(_BYTE *)(a1 + 40) = 1;
  return *(_BYTE *)(a1 + 41);
}
