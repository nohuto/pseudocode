/*
 * XREFs of ?EnterTileAnimationDuiBitmapPaintMode@COperationStatusService@@UEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x180331890
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COperationStatusService::EnterTileAnimationDuiBitmapPaintMode(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  return (*(__int64 (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 328LL))(a2);
}
