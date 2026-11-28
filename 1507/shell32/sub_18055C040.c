/*
 * XREFs of sub_18055C040 @ 0x18055C040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C040(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 616) && (*(int (__fastcall **)(__int64))(a1 + 632))(a1 + 617) >= 0 )
    *(_BYTE *)(a1 + 616) = 1;
  return *(_BYTE *)(a1 + 617);
}
