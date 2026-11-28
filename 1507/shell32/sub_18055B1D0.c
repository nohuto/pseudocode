/*
 * XREFs of sub_18055B1D0 @ 0x18055B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B1D0(__int64 a1)
{
  char v1; // bp

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 200) && (*(int (__fastcall **)(__int64))(a1 + 216))(a1 + 201) >= 0 )
    *(_BYTE *)(a1 + 200) = 1;
  if ( *(_BYTE *)(a1 + 201) )
    return 1;
  if ( !*(_BYTE *)(a1 + 232) && (*(int (__fastcall **)(__int64))(a1 + 248))(a1 + 233) >= 0 )
    *(_BYTE *)(a1 + 232) = 1;
  if ( *(_BYTE *)(a1 + 233) )
    return 1;
  return v1;
}
