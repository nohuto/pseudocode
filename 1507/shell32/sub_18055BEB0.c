/*
 * XREFs of sub_18055BEB0 @ 0x18055BEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BEB0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 2088) && (*(int (__fastcall **)(__int64))(a1 + 2104))(a1 + 2089) >= 0 )
    *(_BYTE *)(a1 + 2088) = 1;
  return *(_BYTE *)(a1 + 2089);
}
