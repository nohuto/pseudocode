/*
 * XREFs of sub_18055CE60 @ 0x18055CE60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055CE60(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1064) && (*(int (__fastcall **)(__int64))(a1 + 1080))(a1 + 1065) >= 0 )
    *(_BYTE *)(a1 + 1064) = 1;
  return *(_BYTE *)(a1 + 1065);
}
