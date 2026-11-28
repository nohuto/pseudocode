/*
 * XREFs of sub_180026EB0 @ 0x180026EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180026EB0(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 648) && (*(int (__fastcall **)(__int64))(a1 + 664))(a1 + 649) >= 0 )
    *(_BYTE *)(a1 + 648) = 1;
  if ( !*(_BYTE *)(a1 + 649) )
    return 0;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2344) && (*(int (__fastcall **)(__int64))(a1 + 2360))(a1 + 2345) >= 0 )
    *(_BYTE *)(a1 + 2344) = 1;
  if ( !*(_BYTE *)(a1 + 2345) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2376) && (*(int (__fastcall **)(__int64))(a1 + 2392))(a1 + 2377) >= 0 )
    *(_BYTE *)(a1 + 2376) = 1;
  if ( !*(_BYTE *)(a1 + 2377) )
    return 0;
  return v2;
}
