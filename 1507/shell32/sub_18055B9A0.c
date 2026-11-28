/*
 * XREFs of sub_18055B9A0 @ 0x18055B9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B9A0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 840) && (*(int (__fastcall **)(__int64))(a1 + 856))(a1 + 841) >= 0 )
    *(_BYTE *)(a1 + 840) = 1;
  return *(_BYTE *)(a1 + 841);
}
