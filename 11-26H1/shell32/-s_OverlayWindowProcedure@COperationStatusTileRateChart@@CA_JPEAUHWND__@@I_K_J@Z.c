/*
 * XREFs of ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180040570
 * Callers:
 *     <none>
 * Callees:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800403F8 (-_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x18004076C (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ @ 0x1803F9F18 (-_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ.c)
 */

LRESULT __fastcall COperationStatusTileRateChart::s_OverlayWindowProcedure(
        HWND hWnd,
        UINT Msg,
        HDC a3,
        LONG_PTR *lParam)
{
  __int64 v4; // rdi
  COperationStatusTileRateChart *WindowLongPtrW; // rsi
  bool v10; // al
  COperationStatusTileRateChart *v12; // rbx
  int PrintOverlayXOffset; // ebx
  __int64 v14; // [rsp+20h] [rbp-69h]
  __int64 v15; // [rsp+30h] [rbp-59h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-49h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  if ( Msg == 129 )
  {
    v12 = (COperationStatusTileRateChart *)*lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)lParam);
    SetWindowLongPtrW(hWnd, -21, *lParam);
    v10 = COperationStatusTileRateChart::_OverlayWindowProcedure(v12, hWnd, 129, a3, v14, &v15);
    v4 = v15;
  }
  else
  {
    WindowLongPtrW = (COperationStatusTileRateChart *)GetWindowLongPtrW(hWnd, -21);
    v10 = 0;
    switch ( Msg )
    {
      case 1u:
        BufferedPaintInit();
        break;
      case 2u:
        BufferedPaintUnInit();
        break;
      case 0xFu:
        memset_0(&Paint, 0, sizeof(Paint));
        BeginPaint(hWnd, &Paint);
        COperationStatusTileRateChart::_OverlayBufferedPaint(WindowLongPtrW, &Paint, 0);
        EndPaint(hWnd, &Paint);
        break;
      case 0x14u:
        v10 = 1;
        v4 = 1LL;
        goto LABEL_7;
      case 0x318u:
        memset_0(&Paint, 0, sizeof(Paint));
        Paint.hdc = a3;
        if ( GetClientRect(hWnd, &Paint.rcPaint) )
        {
          if ( *((_BYTE *)WindowLongPtrW + 2089) )
            PrintOverlayXOffset = 0;
          else
            PrintOverlayXOffset = COperationStatusTileRateChart::_GetPrintOverlayXOffset(WindowLongPtrW);
          if ( OffsetRect(&Paint.rcPaint, PrintOverlayXOffset, 0) )
            COperationStatusTileRateChart::_OverlayBufferedPaint(WindowLongPtrW, &Paint, PrintOverlayXOffset);
        }
        break;
      default:
        goto LABEL_7;
    }
    v10 = 1;
  }
LABEL_7:
  if ( !v10 )
    return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)lParam);
  return v4;
}
