/*
 * XREFs of sub_18055C430 @ 0x18055C430
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C430(__int64 a1)
{
  char v1; // bp

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 1032) && (*(int (__fastcall **)(__int64))(a1 + 1048))(a1 + 1033) >= 0 )
    *(_BYTE *)(a1 + 1032) = 1;
  if ( !*(_BYTE *)(a1 + 1033) )
    return 1;
  if ( !*(_BYTE *)(a1 + 1064) && (*(int (__fastcall **)(__int64))(a1 + 1080))(a1 + 1065) >= 0 )
    *(_BYTE *)(a1 + 1064) = 1;
  if ( *(_BYTE *)(a1 + 1065) )
    return 1;
  return v1;
}
