/*
 * XREFs of sub_18055BD00 @ 0x18055BD00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BD00(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 392) && (*(int (__fastcall **)(__int64))(a1 + 408))(a1 + 393) >= 0 )
    *(_BYTE *)(a1 + 392) = 1;
  return *(_BYTE *)(a1 + 393);
}
