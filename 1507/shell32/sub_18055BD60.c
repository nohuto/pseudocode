/*
 * XREFs of sub_18055BD60 @ 0x18055BD60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BD60(__int64 a1)
{
  char v1; // bp

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 1512) && (*(int (__fastcall **)(__int64))(a1 + 1528))(a1 + 1513) >= 0 )
    *(_BYTE *)(a1 + 1512) = 1;
  if ( *(_BYTE *)(a1 + 1513) )
    return 1;
  if ( !*(_BYTE *)(a1 + 1192) && (*(int (__fastcall **)(__int64))(a1 + 1208))(a1 + 1193) >= 0 )
    *(_BYTE *)(a1 + 1192) = 1;
  if ( *(_BYTE *)(a1 + 1193) )
    return 1;
  return v1;
}
