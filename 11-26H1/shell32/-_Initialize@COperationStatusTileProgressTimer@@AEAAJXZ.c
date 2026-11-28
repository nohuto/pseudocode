/*
 * XREFs of ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1801D11B0
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1801D1124 (-s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x1801D1208 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1801D1294 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_Initialize(COperationStatusTileProgressTimer *this)
{
  *((_WORD *)this + 80) = 0;
  COperationStatusTileProgressTimer::_SetCalculatingMessage(this);
  COperationStatusTileProgressTimer::_AlertTimerCore(this, 0.5, 0.1, 0x14u, 0.5, 0.1, 0x14u);
  return 0LL;
}
