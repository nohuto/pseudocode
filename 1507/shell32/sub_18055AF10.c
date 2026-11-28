/*
 * XREFs of sub_18055AF10 @ 0x18055AF10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055AF10(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 1256) && (*(int (__fastcall **)(__int64))(a1 + 1272))(a1 + 1257) >= 0 )
    *(_BYTE *)(a1 + 1256) = 1;
  if ( *(_BYTE *)(a1 + 1257) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2696) && (*(int (__fastcall **)(__int64))(a1 + 2712))(a1 + 2697) >= 0 )
    *(_BYTE *)(a1 + 2696) = 1;
  if ( !*(_BYTE *)(a1 + 2697) )
    return 0;
  return v2;
}
