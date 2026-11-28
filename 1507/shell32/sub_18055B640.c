/*
 * XREFs of sub_18055B640 @ 0x18055B640
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B640(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 648) && (*(int (__fastcall **)(__int64))(a1 + 664))(a1 + 649) >= 0 )
    *(_BYTE *)(a1 + 648) = 1;
  if ( !*(_BYTE *)(a1 + 649) )
    return 0;
  if ( !*(_BYTE *)(a1 + 104) && (*(int (__fastcall **)(__int64))(a1 + 120))(a1 + 105) >= 0 )
    *(_BYTE *)(a1 + 104) = 1;
  if ( !*(_BYTE *)(a1 + 105) )
    return 0;
  return v2;
}
