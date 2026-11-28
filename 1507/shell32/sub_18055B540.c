/*
 * XREFs of sub_18055B540 @ 0x18055B540
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B540(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1384) && (*(int (__fastcall **)(__int64))(a1 + 1400))(a1 + 1385) >= 0 )
    *(_BYTE *)(a1 + 1384) = 1;
  if ( !*(_BYTE *)(a1 + 1385) )
    return 0;
  return v2;
}
