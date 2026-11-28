/*
 * XREFs of sub_18055BFD0 @ 0x18055BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x1800261DC (-IsPPIEdition@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BFD0(__int64 a1)
{
  if ( !(unsigned int)IsPPIEdition() )
    return 1;
  if ( !*(_BYTE *)(a1 + 136) && (*(int (__fastcall **)(__int64))(a1 + 152))(a1 + 137) >= 0 )
    *(_BYTE *)(a1 + 136) = 1;
  return *(_BYTE *)(a1 + 137);
}
