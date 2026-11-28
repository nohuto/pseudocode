/*
 * XREFs of sub_18055CD60 @ 0x18055CD60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055CD60(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1128) && (*(int (__fastcall **)(__int64))(a1 + 1144))(a1 + 1129) >= 0 )
    *(_BYTE *)(a1 + 1128) = 1;
  return *(_BYTE *)(a1 + 1129);
}
