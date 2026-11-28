/*
 * XREFs of sub_18055C740 @ 0x18055C740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C740(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1032) && (*(int (__fastcall **)(__int64))(a1 + 1048))(a1 + 1033) >= 0 )
    *(_BYTE *)(a1 + 1032) = 1;
  return *(_BYTE *)(a1 + 1033);
}
