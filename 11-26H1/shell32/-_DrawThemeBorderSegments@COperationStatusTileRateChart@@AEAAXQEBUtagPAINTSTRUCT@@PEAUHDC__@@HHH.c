/*
 * XREFs of ?_DrawThemeBorderSegments@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@PEAUHDC__@@HHH@Z @ 0x180040EEC
 * Callers:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800408D8 (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x18004136C (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawThemeBorderSegments(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        HDC a3,
        int a4,
        int a5,
        LONG a6)
{
  HWND v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  void *v13; // rcx
  bool v14; // di
  unsigned int i; // ebx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  tagRECT rcSrc1; // [rsp+50h] [rbp-49h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-39h] BYREF
  tagRECT rcSrc2; // [rsp+70h] [rbp-29h] BYREF
  RECT rcSrc; // [rsp+80h] [rbp-19h] BYREF
  tagRECT x1; // [rsp+90h] [rbp-9h] BYREF

  if ( *((_BYTE *)this + 1488) )
  {
    v10 = (HWND)*((_QWORD *)this + 3);
    rcSrc.bottom = a6;
    *(_QWORD *)&rcSrc.top = 0LL;
    rcSrc.left = 0;
    v11 = IsHighDPI(v10);
    v12 = *((unsigned int *)this + 50);
    rcSrc.right = a5 - (v11 != 0);
    SHFillRectClr(a3, &rcSrc, v12);
    rcDst = 0LL;
    if ( CopyRect(&rcDst, &rcSrc) )
    {
      rcDst.top += 6;
      --rcDst.bottom;
      ++rcDst.left;
      --rcDst.right;
      rcSrc1 = 0LL;
      if ( CopyRect(&rcSrc1, &rcDst) )
      {
        v13 = (void *)*((_QWORD *)this + 184);
        --rcSrc1.top;
        ++rcSrc1.bottom;
        --rcSrc1.left;
        ++rcSrc1.right;
        if ( DrawThemeBackground(v13, a3, 11, 2, &rcSrc1, 0LL) >= 0 )
        {
          v14 = 1;
          for ( i = 0; i < 4; ++i )
          {
            if ( !v14 )
              break;
            v14 = 0;
            rcSrc2 = 0LL;
            if ( CopyRect(&rcSrc2, &rcSrc1) )
            {
              v16 = dword_18063ECD8[2 * i];
              if ( v16 )
              {
                v17 = v16 - 1;
                if ( v17 )
                {
                  v18 = v17 - 1;
                  if ( v18 )
                  {
                    if ( v18 == 1 )
                      rcSrc2.right += dword_18063ECD8[2 * i + 1];
                  }
                  else
                  {
                    rcSrc2.left += dword_18063ECD8[2 * i + 1];
                  }
                }
                else
                {
                  rcSrc2.bottom += dword_18063ECD8[2 * i + 1];
                }
              }
              else
              {
                rcSrc2.top += dword_18063ECD8[2 * i + 1];
              }
              x1 = 0LL;
              if ( SubtractRect(&x1, &rcSrc1, &rcSrc2) )
                v14 = BitBlt(
                        a2->hdc,
                        a4 + x1.left,
                        x1.top,
                        x1.right - x1.left,
                        x1.bottom - x1.top,
                        a3,
                        x1.left,
                        x1.top,
                        0xCC0020u);
            }
          }
        }
      }
    }
  }
}
