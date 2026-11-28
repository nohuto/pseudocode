/*
 * XREFs of sub_18055D280 @ 0x18055D280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055D280(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1448) && (*(int (__fastcall **)(__int64))(a1 + 1464))(a1 + 1449) >= 0 )
    *(_BYTE *)(a1 + 1448) = 1;
  return *(_BYTE *)(a1 + 1449);
}
