/*
 * XREFs of ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ
 */

__int64 __fastcall COperationStatusTileProgressTimer::_Initialize(COperationStatusTileProgressTimer *this)
{
  *((_WORD *)this + 80) = 0;
  COperationStatusTileProgressTimer::_SetCalculatingMessage(this);
  COperationStatusTileProgressTimer::_AlertTimerCore(this, 0.5, 0.1, 20, 0.5, 0.1, 0x14u);
  return 0LL;
}
