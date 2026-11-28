/*
 * XREFs of sub_18055CF60 @ 0x18055CF60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055CF60(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 648) && (*(int (__fastcall **)(__int64))(a1 + 664))(a1 + 649) >= 0 )
    *(_BYTE *)(a1 + 648) = 1;
  if ( !*(_BYTE *)(a1 + 649) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1576) && (*(int (__fastcall **)(__int64))(a1 + 1592))(a1 + 1577) >= 0 )
    *(_BYTE *)(a1 + 1576) = 1;
  if ( *(_BYTE *)(a1 + 1577) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1608) && (*(int (__fastcall **)(__int64))(a1 + 1624))(a1 + 1609) >= 0 )
    *(_BYTE *)(a1 + 1608) = 1;
  if ( !*(_BYTE *)(a1 + 1609) )
  {
    if ( !*(_BYTE *)(a1 + 1640) && (*(int (__fastcall **)(__int64))(a1 + 1656))(a1 + 1641) >= 0 )
      *(_BYTE *)(a1 + 1640) = 1;
    if ( !*(_BYTE *)(a1 + 1641) )
      return 0;
  }
  return v2;
}
