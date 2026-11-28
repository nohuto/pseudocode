/*
 * XREFs of ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1803F8608
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8AF4 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801D7BC0 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall COperationStatusServiceTimer::SetToHumanMode(COperationStatusServiceTimer *this)
{
  *((_BYTE *)this + 13) = 0;
  return COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)this, *((_BYTE *)this + 14) != 0);
}
