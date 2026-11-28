/*
 * XREFs of sub_18055CB40 @ 0x18055CB40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055CB40(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 1544) && (*(int (__fastcall **)(__int64))(a1 + 1560))(a1 + 1545) >= 0 )
    *(_BYTE *)(a1 + 1544) = 1;
  if ( !*(_BYTE *)(a1 + 1545) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1448) && (*(int (__fastcall **)(__int64))(a1 + 1464))(a1 + 1449) >= 0 )
    *(_BYTE *)(a1 + 1448) = 1;
  if ( !*(_BYTE *)(a1 + 1449) )
    return 0;
  if ( !*(_BYTE *)(a1 + 616) && (*(int (__fastcall **)(__int64))(a1 + 632))(a1 + 617) >= 0 )
    *(_BYTE *)(a1 + 616) = 1;
  if ( *(_BYTE *)(a1 + 617) )
    return 0;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( *(_BYTE *)(a1 + 73) )
  {
    if ( !*(_BYTE *)(a1 + 968) && (*(int (__fastcall **)(__int64))(a1 + 984))(a1 + 969) >= 0 )
      *(_BYTE *)(a1 + 968) = 1;
    if ( !*(_BYTE *)(a1 + 969) )
      return 0;
  }
  return v2;
}
