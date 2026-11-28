/*
 * XREFs of sub_18055CEC0 @ 0x18055CEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055CEC0(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 744) && (*(int (__fastcall **)(__int64))(a1 + 760))(a1 + 745) >= 0 )
    *(_BYTE *)(a1 + 744) = 1;
  if ( !*(_BYTE *)(a1 + 745) )
    return 0;
  return v2;
}
