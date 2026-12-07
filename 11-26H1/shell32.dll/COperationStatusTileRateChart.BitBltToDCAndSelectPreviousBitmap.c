/*
 * XREFs of ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 * Callees:
 *     ?CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
        HWND *this,
        HDC a2,
        HDC a3,
        HBITMAP a4,
        HBITMAP h,
        bool a6,
        int a7)
{
  HBITMAP v8; // rsi
  unsigned int Error; // edi
  HBITMAP v13; // rbx
  BOOL v14; // eax
  COperationStatusTileRateChart *v16; // rcx
  HBITMAP MirroredBitmap; // rax
  _OWORD pv[2]; // [rsp+50h] [rbp-68h] BYREF

  v8 = h;
  Error = -2147467259;
  if ( !a6 )
  {
    v13 = 0LL;
    goto LABEL_3;
  }
  SelectObject(a3, h);
  MirroredBitmap = COperationStatusTileRateChart::CreateMirroredBitmap(v16, a4);
  v13 = MirroredBitmap;
  if ( !MirroredBitmap || (v8 = (HBITMAP)SelectObject(a3, MirroredBitmap)) == 0LL )
  {
LABEL_3:
    if ( a6 )
    {
      goto LABEL_11;
    }
  }
  pv[0] = 0LL;
  if ( v13 )
  {
    a4 = v13;
  }
  pv[1] = 0LL;
  if ( GetObjectW(a4, 32, pv) )
  {
    v14 = a6 && IsHighDPI(this[3]);
    if ( BitBlt(a2, a7 - v14, 0, SDWORD1(pv[0]), SDWORD2(pv[0]), a3, 0, 0, 0xCC0020u) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
LABEL_11:
  if ( v13 )
  {
    DeleteObject(v13);
  }
  SelectObject(a3, v8);
  return Error;
}
