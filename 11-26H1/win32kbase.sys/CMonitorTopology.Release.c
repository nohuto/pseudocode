/*
 * XREFs of ?Release@CMonitorTopology@@QEAAXXZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_fd77beed04b6b1a39114e0f43ae1b0ce_@@CA@PEAVCMonitorTopology@@@Z
 *     xxxResetDisplayDevice
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall CMonitorTopology::Release(CMonitorTopology *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    GreDeleteFastMutex((char *)this);
  }
}
