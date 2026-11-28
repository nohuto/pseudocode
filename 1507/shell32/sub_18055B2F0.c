/*
 * XREFs of sub_18055B2F0 @ 0x18055B2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B2F0(__int64 a1)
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
  if ( !*(_BYTE *)(a1 + 1896) && (*(int (__fastcall **)(__int64))(a1 + 1912))(a1 + 1897) >= 0 )
    *(_BYTE *)(a1 + 1896) = 1;
  if ( *(_BYTE *)(a1 + 1897) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2184) && (*(int (__fastcall **)(__int64))(a1 + 2200))(a1 + 2185) >= 0 )
    *(_BYTE *)(a1 + 2184) = 1;
  if ( !*(_BYTE *)(a1 + 2185) )
    return 0;
  return v2;
}
