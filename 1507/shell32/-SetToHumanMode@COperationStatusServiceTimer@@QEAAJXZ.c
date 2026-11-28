/*
 * XREFs of ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x180336EE0
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180334560 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033F008 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusServiceTimer::SetToHumanMode(COperationStatusServiceTimer *this)
{
  bool v1; // zf

  v1 = *((_BYTE *)this + 14) == 0;
  *((_BYTE *)this + 13) = 0;
  return COperationStatusServiceTimer::_SetTimerIfNeeded(this, !v1);
}
