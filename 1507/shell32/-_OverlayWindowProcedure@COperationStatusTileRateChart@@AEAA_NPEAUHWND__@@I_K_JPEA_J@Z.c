/*
 * XREFs of ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z @ 0x18033F344
 * Callers:
 *     ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180345400 (-s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ @ 0x18033B7CC (-_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ.c)
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x18033F2AC (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 */

char __fastcall COperationStatusTileRateChart::_OverlayWindowProcedure(
        COperationStatusTileRateChart *this,
        HWND hWnd,
        int a3,
        HDC a4,
        __int64 a5,
        __int64 *a6)
{
  char v6; // bl
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int PrintOverlayXOffset; // edi
  tagPAINTSTRUCT Paint; // [rsp+20h] [rbp-78h] BYREF

  v6 = 0;
  if ( a6 )
    *a6 = 0LL;
  v9 = a3 - 1;
  if ( !v9 )
  {
    BufferedPaintInit();
    return 1;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    BufferedPaintUnInit();
    return 1;
  }
  v11 = v10 - 13;
  if ( !v11 )
  {
    BeginPaint(hWnd, &Paint);
    COperationStatusTileRateChart::_OverlayBufferedPaint(this, &Paint, 0);
    EndPaint(hWnd, &Paint);
    return 1;
  }
  v12 = v11 - 5;
  if ( !v12 )
  {
    if ( a6 )
      *a6 = 1LL;
    return 1;
  }
  if ( v12 == 772 )
  {
    Paint.hdc = a4;
    if ( GetClientRect(hWnd, &Paint.rcPaint) )
    {
      if ( *((_BYTE *)this + 2081) )
        PrintOverlayXOffset = 0;
      else
        PrintOverlayXOffset = COperationStatusTileRateChart::_GetPrintOverlayXOffset((DirectUI::Element **)this);
      if ( OffsetRect(&Paint.rcPaint, PrintOverlayXOffset, 0) )
        COperationStatusTileRateChart::_OverlayBufferedPaint(this, &Paint, PrintOverlayXOffset);
    }
    return 1;
  }
  return v6;
}
