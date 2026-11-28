/*
 * XREFs of ?CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z @ 0x1803F3708
 * Callers:
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180041454 (-_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x180157164 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HBITMAP __fastcall COperationStatusTileRateChart::CreateMirroredBitmap(COperationStatusTileRateChart *this, HBITMAP a2)
{
  HBITMAP CompatibleBitmap; // rbp
  HDC DC; // rbx
  HDC hdcSrc; // rdi
  HDC CompatibleDC; // rsi
  HGDIOBJ v7; // r14
  HGDIOBJ v8; // r15
  _OWORD pv[2]; // [rsp+50h] [rbp-68h] BYREF

  CompatibleBitmap = 0LL;
  DC = GetDC(0LL);
  if ( DC )
  {
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(a2, 32, pv) )
    {
      hdcSrc = CreateCompatibleDC(DC);
      if ( hdcSrc )
      {
        CompatibleDC = CreateCompatibleDC(DC);
        if ( CompatibleDC )
        {
          CompatibleBitmap = CreateCompatibleBitmap(DC, SDWORD1(pv[0]), SDWORD2(pv[0]));
          if ( CompatibleBitmap )
          {
            v7 = SelectObject(hdcSrc, a2);
            if ( v7 )
            {
              v8 = SelectObject(CompatibleDC, CompatibleBitmap);
              if ( v8 )
              {
                SetLayout(CompatibleDC, 1u);
                BitBlt(CompatibleDC, 0, 0, SDWORD1(pv[0]), SDWORD2(pv[0]), hdcSrc, 0, 0, 0xCC0020u);
                SelectObject(CompatibleDC, v8);
              }
              SelectObject(hdcSrc, v7);
            }
          }
          DeleteDC(CompatibleDC);
        }
        DeleteDC(hdcSrc);
      }
    }
    ReleaseDC(0LL, DC);
  }
  return CompatibleBitmap;
}
