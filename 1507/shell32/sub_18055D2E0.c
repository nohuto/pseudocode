/*
 * XREFs of sub_18055D2E0 @ 0x18055D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D2E0(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 1256) && (*(int (__fastcall **)(__int64))(a1 + 1272))(a1 + 1257) >= 0 )
    *(_BYTE *)(a1 + 1256) = 1;
  if ( *(_BYTE *)(a1 + 1257) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1288) && (*(int (__fastcall **)(__int64))(a1 + 1304))(a1 + 1289) >= 0 )
    *(_BYTE *)(a1 + 1288) = 1;
  if ( !*(_BYTE *)(a1 + 1289) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1320) && (*(int (__fastcall **)(__int64))(a1 + 1336))(a1 + 1321) >= 0 )
    *(_BYTE *)(a1 + 1320) = 1;
  if ( *(_BYTE *)(a1 + 1321) )
    return 0;
  return v2;
}
