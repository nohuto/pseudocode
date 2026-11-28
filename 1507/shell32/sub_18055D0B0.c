/*
 * XREFs of sub_18055D0B0 @ 0x18055D0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D0B0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1992) && (*(int (__fastcall **)(__int64))(a1 + 2008))(a1 + 1993) >= 0 )
    *(_BYTE *)(a1 + 1992) = 1;
  return *(_BYTE *)(a1 + 1993);
}
