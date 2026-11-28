/*
 * XREFs of sub_18055D580 @ 0x18055D580
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D580(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1768) && (*(int (__fastcall **)(__int64))(a1 + 1784))(a1 + 1769) >= 0 )
    *(_BYTE *)(a1 + 1768) = 1;
  return *(_BYTE *)(a1 + 1769);
}
