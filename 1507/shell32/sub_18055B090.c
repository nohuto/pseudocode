/*
 * XREFs of sub_18055B090 @ 0x18055B090
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B090(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 2664) && (*(int (__fastcall **)(__int64))(a1 + 2680))(a1 + 2665) >= 0 )
    *(_BYTE *)(a1 + 2664) = 1;
  return *(_BYTE *)(a1 + 2665);
}
