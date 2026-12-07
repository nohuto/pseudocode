/*
 * XREFs of ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 */

void __fastcall COperationStatusService::NotifyTileHidden(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_RemoveTile((COperationStatusService *)((char *)this - 104), a2);
}
