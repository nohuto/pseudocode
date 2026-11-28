/*
 * XREFs of sub_18055AFC0 @ 0x18055AFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055AFC0(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 1448) && (*(int (__fastcall **)(__int64))(a1 + 1464))(a1 + 1449) >= 0 )
    *(_BYTE *)(a1 + 1448) = 1;
  if ( !*(_BYTE *)(a1 + 1449) )
    return 0;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1960) && (*(int (__fastcall **)(__int64))(a1 + 1976))(a1 + 1961) >= 0 )
    *(_BYTE *)(a1 + 1960) = 1;
  if ( !*(_BYTE *)(a1 + 1961) )
    return 0;
  return v2;
}
