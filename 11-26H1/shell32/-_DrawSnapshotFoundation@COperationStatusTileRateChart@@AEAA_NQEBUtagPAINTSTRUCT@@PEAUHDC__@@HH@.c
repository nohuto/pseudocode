/*
 * XREFs of ?_DrawSnapshotFoundation@COperationStatusTileRateChart@@AEAA_NQEBUtagPAINTSTRUCT@@PEAUHDC__@@HH@Z @ 0x1801CF1B4
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180041680 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x1803FE98C (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 */

bool __fastcall COperationStatusTileRateChart::_DrawSnapshotFoundation(
        HGDIOBJ *this,
        const struct tagPAINTSTRUCT *const a2,
        HDC a3,
        int a4,
        int cy)
{
  bool v5; // si
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v12; // rdi

  v5 = 0;
  if ( !this[254] )
    COperationStatusTileRateChart::_TakeChartSnapshotCore((COperationStatusTileRateChart *)this, a2->hdc);
  if ( this[254] )
  {
    CompatibleDC = CreateCompatibleDC(a2->hdc);
    hdcSrc = CompatibleDC;
    if ( CompatibleDC )
    {
      v12 = SelectObject(CompatibleDC, this[254]);
      if ( v12 )
      {
        v5 = BitBlt(a3, 0, 0, a4, cy, hdcSrc, 0, 0, 0xCC0020u);
        SelectObject(hdcSrc, v12);
      }
      DeleteDC(hdcSrc);
    }
  }
  return v5;
}
