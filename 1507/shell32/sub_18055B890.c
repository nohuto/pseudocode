/*
 * XREFs of sub_18055B890 @ 0x18055B890
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B890(__int64 a1)
{
  char v1; // bp

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 552) && (*(int (__fastcall **)(__int64))(a1 + 568))(a1 + 553) >= 0 )
    *(_BYTE *)(a1 + 552) = 1;
  if ( *(_BYTE *)(a1 + 553) )
    return 1;
  if ( !*(_BYTE *)(a1 + 488) && (*(int (__fastcall **)(__int64))(a1 + 504))(a1 + 489) >= 0 )
    *(_BYTE *)(a1 + 488) = 1;
  if ( *(_BYTE *)(a1 + 489) )
    return 1;
  return v1;
}
