/*
 * XREFs of ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z
 */

signed int __fastcall COperationStatusServiceTimer::SetToHumanMode(COperationStatusServiceTimer *this)
{
  *((_BYTE *)this + 13) = 0;
  return COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)this, *((_BYTE *)this + 14) != 0);
}
