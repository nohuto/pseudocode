/*
 * XREFs of sub_18055B400 @ 0x18055B400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055B400(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 1064) && (*(int (__fastcall **)(__int64))(a1 + 1080))(a1 + 1065) >= 0 )
    *(_BYTE *)(a1 + 1064) = 1;
  if ( *(_BYTE *)(a1 + 1065) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1032) && (*(int (__fastcall **)(__int64))(a1 + 1048))(a1 + 1033) >= 0 )
    *(_BYTE *)(a1 + 1032) = 1;
  if ( !*(_BYTE *)(a1 + 1033) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1096) && (*(int (__fastcall **)(__int64))(a1 + 1112))(a1 + 1097) >= 0 )
    *(_BYTE *)(a1 + 1096) = 1;
  if ( !*(_BYTE *)(a1 + 1097) )
    return 0;
  return v2;
}
