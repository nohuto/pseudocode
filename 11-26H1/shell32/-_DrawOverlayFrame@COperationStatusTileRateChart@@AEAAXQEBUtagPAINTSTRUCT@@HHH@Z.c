/*
 * XREFs of ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180041130
 * Callers:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800408D8 (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x18004136C (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlayFrame(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        LONG a5)
{
  HWND v6; // rcx
  tagRECT rcDst; // [rsp+20h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  tagRECT v11; // [rsp+40h] [rbp-20h] BYREF

  v6 = (HWND)*((_QWORD *)this + 3);
  rc.top = 0;
  rc.bottom = a5;
  rc.left = 0;
  rc.right = a4 - ((unsigned int)IsHighDPI(v6) != 0);
  if ( OffsetRect(&rc, a3, 0) )
  {
    rcDst = 0LL;
    if ( CopyRect(&rcDst, &rc) )
    {
      rcDst.top += 6;
      v11 = 0LL;
      if ( SubtractRect(&v11, &rc, &rcDst) )
        SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      --rcDst.bottom;
      v11 = 0LL;
      if ( SubtractRect(&v11, &rc, &rcDst) )
        SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      ++rcDst.left;
      v11 = 0LL;
      if ( SubtractRect(&v11, &rc, &rcDst) )
        SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      --rcDst.right;
      v11 = 0LL;
      if ( SubtractRect(&v11, &rc, &rcDst) )
      {
        SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
        if ( (unsigned int)IsHighDPI(*((HWND *)this + 3)) )
        {
          if ( OffsetRect(&v11, 1, 0) )
            SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
        }
      }
    }
  }
}
