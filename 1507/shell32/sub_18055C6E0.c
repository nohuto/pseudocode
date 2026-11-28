/*
 * XREFs of sub_18055C6E0 @ 0x18055C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055C6E0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1832) && (*(int (__fastcall **)(__int64))(a1 + 1848))(a1 + 1833) >= 0 )
    *(_BYTE *)(a1 + 1832) = 1;
  return *(_BYTE *)(a1 + 1833);
}
