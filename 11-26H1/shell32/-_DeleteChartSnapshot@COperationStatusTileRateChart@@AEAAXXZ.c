/*
 * XREFs of ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x18023548C
 * Callers:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1800CE09C (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801B46F8 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802A8214 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x1803FE98C (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_DeleteChartSnapshot(COperationStatusTileRateChart *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 254);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)this + 254) = 0LL;
  }
}
