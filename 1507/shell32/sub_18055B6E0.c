/*
 * XREFs of sub_18055B6E0 @ 0x18055B6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B6E0(__int64 a1)
{
  char v1; // bp

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( !*(_BYTE *)(a1 + 73) )
    return 1;
  if ( !*(_BYTE *)(a1 + 968) && (*(int (__fastcall **)(__int64))(a1 + 984))(a1 + 969) >= 0 )
    *(_BYTE *)(a1 + 968) = 1;
  if ( *(_BYTE *)(a1 + 969) )
    return 1;
  return v1;
}
