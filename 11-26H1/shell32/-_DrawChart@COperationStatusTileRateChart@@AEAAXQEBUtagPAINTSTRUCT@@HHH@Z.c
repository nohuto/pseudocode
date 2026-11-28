/*
 * XREFs of ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180041454
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x18004076C (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x18004136C (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z @ 0x1803F3708 (-CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawChart(
        HWND *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int cy)
{
  HDC hdcSrc; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v11; // rbp
  HGDIOBJ v12; // rsi
  char v13; // r14
  HDC hdc; // r13
  HBITMAP v15; // rdi
  HBITMAP v16; // rcx
  BOOL v17; // eax
  COperationStatusTileRateChart *v18; // rcx
  HBITMAP MirroredBitmap; // rax
  _OWORD pv[2]; // [rsp+50h] [rbp-78h] BYREF

  hdcSrc = CreateCompatibleDC(a2->hdc);
  if ( hdcSrc )
  {
    CompatibleBitmap = CreateCompatibleBitmap(a2->hdc, a4, cy);
    v11 = CompatibleBitmap;
    if ( !CompatibleBitmap )
    {
LABEL_18:
      DeleteDC(hdcSrc);
      return;
    }
    v12 = SelectObject(hdcSrc, CompatibleBitmap);
    if ( !v12 )
    {
LABEL_17:
      DeleteObject(v11);
      goto LABEL_18;
    }
    SendMessageW(this[3], 0x318u, (WPARAM)hdcSrc, 4LL);
    v13 = *((_BYTE *)this + 32);
    hdc = a2->hdc;
    if ( v13 )
    {
      SelectObject(hdcSrc, v12);
      MirroredBitmap = COperationStatusTileRateChart::CreateMirroredBitmap(v18, v11);
      v15 = MirroredBitmap;
      if ( MirroredBitmap )
      {
        v12 = SelectObject(hdcSrc, MirroredBitmap);
        if ( v12 )
          goto LABEL_7;
      }
    }
    else
    {
      v15 = 0LL;
    }
    if ( v13 )
    {
LABEL_14:
      if ( v15 )
        DeleteObject(v15);
      SelectObject(hdcSrc, v12);
      goto LABEL_17;
    }
LABEL_7:
    v16 = v11;
    if ( v15 )
      v16 = v15;
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(v16, 32, pv) )
    {
      v17 = v13 && IsHighDPI(this[3]);
      if ( !BitBlt(hdc, a3 - v17, 0, SDWORD1(pv[0]), SDWORD2(pv[0]), hdcSrc, 0, 0, 0xCC0020u) )
        ResultFromKnownLastError();
    }
    goto LABEL_14;
  }
}
