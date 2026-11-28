/*
 * XREFs of sub_18055C800 @ 0x18055C800
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C800(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 232) && (*(int (__fastcall **)(__int64))(a1 + 248))(a1 + 233) >= 0 )
    *(_BYTE *)(a1 + 232) = 1;
  if ( !*(_BYTE *)(a1 + 233) )
    return 0;
  if ( !*(_BYTE *)(a1 + 264) && (*(int (__fastcall **)(__int64))(a1 + 280))(a1 + 265) >= 0 )
    *(_BYTE *)(a1 + 264) = 1;
  if ( !*(_BYTE *)(a1 + 265) )
    return 0;
  return v2;
}
