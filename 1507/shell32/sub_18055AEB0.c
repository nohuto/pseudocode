/*
 * XREFs of sub_18055AEB0 @ 0x18055AEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055AEB0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 488) && (*(int (__fastcall **)(__int64))(a1 + 504))(a1 + 489) >= 0 )
    *(_BYTE *)(a1 + 488) = 1;
  return *(_BYTE *)(a1 + 489);
}
