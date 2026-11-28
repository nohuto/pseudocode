/*
 * XREFs of sub_18055C8B0 @ 0x18055C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C8B0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 360) && (*(int (__fastcall **)(__int64))(a1 + 376))(a1 + 361) >= 0 )
    *(_BYTE *)(a1 + 360) = 1;
  return *(_BYTE *)(a1 + 361);
}
