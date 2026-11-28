/*
 * XREFs of sub_18055B280 @ 0x18055B280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall sub_18055B280(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 616) && (*(int (__fastcall **)(__int64))(a1 + 632))(a1 + 617) >= 0 )
    *(_BYTE *)(a1 + 616) = 1;
  return *(_BYTE *)(a1 + 617) == 0;
}
