/*
 * XREFs of sub_18055C0A0 @ 0x18055C0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C0A0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 2312) && (*(int (__fastcall **)(__int64))(a1 + 2328))(a1 + 2313) >= 0 )
    *(_BYTE *)(a1 + 2312) = 1;
  return *(_BYTE *)(a1 + 2313);
}
