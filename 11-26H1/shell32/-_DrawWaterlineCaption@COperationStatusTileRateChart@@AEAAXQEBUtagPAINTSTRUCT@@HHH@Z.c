/*
 * XREFs of ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180040D30
 * Callers:
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800409E4 (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_DrawWaterlineCaption(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int y)
{
  const WCHAR *lpString; // r15
  int v9; // esi
  COLORREF v10; // ebp
  UINT v11; // r14d
  HGDIOBJ v12; // r13
  UINT c; // eax
  int v14; // edi
  HDC hdc; // r12
  DWORD Layout; // eax
  bool v17; // zf
  UINT v18; // [rsp+80h] [rbp+8h]

  lpString = (const WCHAR *)((char *)this + 1504);
  if ( *((_WORD *)this + 752) )
  {
    if ( *((_BYTE *)this + 64) )
    {
      v9 = SetBkMode(a2->hdc, 1);
      if ( v9 )
      {
        v10 = SetTextColor(a2->hdc, *((_DWORD *)this + 51));
        if ( v10 != -1 )
        {
          v11 = SetTextAlign(a2->hdc, 0xAu);
          if ( v11 != -1 )
          {
            v12 = SelectObject(a2->hdc, *((HGDIOBJ *)this + 5));
            if ( v12 )
            {
              v18 = *((_DWORD *)this + 506);
              c = v18;
              v14 = a4 + a3;
              hdc = a2->hdc;
              if ( v18 )
              {
                Layout = GetLayout(a2->hdc);
                if ( Layout == -1 )
                {
                  c = v18;
                }
                else
                {
                  v17 = (Layout & 1) == 0;
                  c = v18;
                  if ( !v17 )
                    --v14;
                }
              }
              ExtTextOutW(hdc, v14, y, 0, 0LL, lpString, c, 0LL);
              SelectObject(a2->hdc, v12);
            }
            SetTextAlign(a2->hdc, v11);
          }
          SetTextColor(a2->hdc, v10);
        }
        SetBkMode(a2->hdc, v9);
      }
    }
  }
}
