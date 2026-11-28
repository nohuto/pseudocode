/*
 * XREFs of sub_18055D1C0 @ 0x18055D1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D1C0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 456) && (*(int (__fastcall **)(__int64))(a1 + 472))(a1 + 457) >= 0 )
    *(_BYTE *)(a1 + 456) = 1;
  return *(_BYTE *)(a1 + 457);
}
