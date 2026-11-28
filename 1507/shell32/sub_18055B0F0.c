/*
 * XREFs of sub_18055B0F0 @ 0x18055B0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B0F0(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 1448) && (*(int (__fastcall **)(__int64))(a1 + 1464))(a1 + 1449) >= 0 )
    *(_BYTE *)(a1 + 1448) = 1;
  if ( !*(_BYTE *)(a1 + 1449) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1192) && (*(int (__fastcall **)(__int64))(a1 + 1208))(a1 + 1193) >= 0 )
    *(_BYTE *)(a1 + 1192) = 1;
  if ( !*(_BYTE *)(a1 + 1193) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2088) && (*(int (__fastcall **)(__int64))(a1 + 2104))(a1 + 2089) >= 0 )
    *(_BYTE *)(a1 + 2088) = 1;
  if ( !*(_BYTE *)(a1 + 2089) )
    return 0;
  return v2;
}
