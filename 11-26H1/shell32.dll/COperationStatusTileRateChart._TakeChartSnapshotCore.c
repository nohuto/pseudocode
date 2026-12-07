/*
 * XREFs of ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z
 * Callers:
 *     ?_DrawSnapshotFoundation@COperationStatusTileRateChart@@AEAA_NQEBUtagPAINTSTRUCT@@PEAUHDC__@@HH@Z
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ
 * Callees:
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 *     memset_0
 */

char __fastcall COperationStatusTileRateChart::_TakeChartSnapshotCore(COperationStatusTileRateChart *this, HDC hdc)
{
  char v4; // bp
  HDC CompatibleDC; // rsi
  int Width; // ebx
  int Height; // eax
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v9; // rbx
  HGDIOBJ v10; // r14
  struct tagPAINTSTRUCT v12; // [rsp+20h] [rbp-78h] BYREF

  v4 = 0;
  if ( IsWindowVisible(*((HWND *)this + 3)) )
  {
    CompatibleDC = CreateCompatibleDC(hdc);
    if ( CompatibleDC )
    {
      Width = DirectUI::Element::GetWidth(*((_QWORD *)this + 1));
      Height = DirectUI::Element::GetHeight(*((_QWORD *)this + 1));
      CompatibleBitmap = CreateCompatibleBitmap(hdc, Width, Height);
      v9 = CompatibleBitmap;
      if ( CompatibleBitmap )
      {
        v10 = SelectObject(CompatibleDC, CompatibleBitmap);
        if ( v10 )
        {
          SendMessageW(*((HWND *)this + 3), 0x318u, (WPARAM)CompatibleDC, 4LL);
          memset_0(&v12, 0, sizeof(v12));
          v12.hdc = CompatibleDC;
          COperationStatusTileRateChart::_DrawOverlayFoundation(this, &v12, 0);
          SelectObject(CompatibleDC, v10);
          if ( *((_QWORD *)this + 254) )
          {
            COperationStatusTileRateChart::_DeleteChartSnapshot(this);
          }
          *((_QWORD *)this + 254) = v9;
          v4 = 1;
        }
      }
      DeleteDC(CompatibleDC);
    }
  }
  return v4;
}
