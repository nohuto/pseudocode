/*
 * XREFs of sub_18055C3D0 @ 0x18055C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C3D0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1224) && (*(int (__fastcall **)(__int64))(a1 + 1240))(a1 + 1225) >= 0 )
    *(_BYTE *)(a1 + 1224) = 1;
  return *(_BYTE *)(a1 + 1225);
}
