/*
 * XREFs of sub_18055D420 @ 0x18055D420
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D420(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1736) && (*(int (__fastcall **)(__int64))(a1 + 1752))(a1 + 1737) >= 0 )
    *(_BYTE *)(a1 + 1736) = 1;
  return *(_BYTE *)(a1 + 1737);
}
