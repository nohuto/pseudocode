/*
 * XREFs of sub_18055C4E0 @ 0x18055C4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall sub_18055C4E0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1256) && (*(int (__fastcall **)(__int64))(a1 + 1272))(a1 + 1257) >= 0 )
    *(_BYTE *)(a1 + 1256) = 1;
  return *(_BYTE *)(a1 + 1257) == 0;
}
