/*
 * XREFs of sub_18055BE10 @ 0x18055BE10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BE10(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2568) && (*(int (__fastcall **)(__int64))(a1 + 2584))(a1 + 2569) >= 0 )
    *(_BYTE *)(a1 + 2568) = 1;
  if ( !*(_BYTE *)(a1 + 2569) )
    return 0;
  return v2;
}
