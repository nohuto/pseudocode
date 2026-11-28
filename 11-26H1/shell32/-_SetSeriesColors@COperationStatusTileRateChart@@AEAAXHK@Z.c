/*
 * XREFs of ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803FE048
 * Callers:
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802A8214 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803FE794 (-_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z @ 0x180156BCC (-_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x180156C4C (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall COperationStatusTileRateChart::_SetSeriesColors(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  void *v6; // rdx
  COperationStatusTileRateChart *v7; // rcx
  COperationStatusTileRateChart *v8; // rcx
  void *v9; // rcx
  void *v10; // rdx
  WPARAM v11; // r8
  HWND v12; // rcx
  void *v13; // rdx
  void *v14; // rcx
  COperationStatusTileRateChart *v15; // rcx
  void *v16; // rdx
  WPARAM v17; // r8
  HWND v18; // rcx
  unsigned __int8 v19[4]; // [rsp+30h] [rbp-49h] BYREF
  COLORREF pColor[3]; // [rsp+34h] [rbp-45h] BYREF
  int lParam; // [rsp+40h] [rbp-39h] BYREF
  LPARAM lParam_4; // [rsp+44h] [rbp-35h] BYREF
  COLORREF v23; // [rsp+98h] [rbp+1Fh]
  int v24; // [rsp+A0h] [rbp+27h]
  COLORREF v25; // [rsp+A4h] [rbp+2Bh]

  if ( !*((_BYTE *)this + 2030) )
  {
    memset_0(&lParam_4, 0, 0x64uLL);
    v6 = (void *)*((_QWORD *)this + 183);
    lParam = 3;
    pColor[0] = 0;
    if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v7, v6, 31, a2, a3, pColor) >= 0 )
    {
      v9 = (void *)*((_QWORD *)this + 183);
      v23 = pColor[0];
      pColor[0] = 0;
      if ( GetThemeColor(v9, 32, a2, 3802, pColor) >= 0 )
      {
        v10 = (void *)*((_QWORD *)this + 183);
        v25 = pColor[0];
        v19[0] = 0;
        if ( COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v8, v10, 32, a2, v19) >= 0 )
        {
          v11 = *((_QWORD *)this + 23);
          v12 = (HWND)*((_QWORD *)this + 3);
          v24 = v19[0];
          SendMessageW(v12, 0x405u, v11, (LPARAM)&lParam);
        }
      }
    }
    v13 = (void *)*((_QWORD *)this + 183);
    pColor[0] = 0;
    if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v8, v13, 33, a2, a3, pColor) >= 0 )
    {
      v14 = (void *)*((_QWORD *)this + 183);
      v23 = pColor[0];
      pColor[0] = 0;
      if ( GetThemeColor(v14, 34, a2, 3802, pColor) >= 0 )
      {
        v16 = (void *)*((_QWORD *)this + 183);
        v25 = pColor[0];
        v19[0] = 0;
        if ( COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v15, v16, 34, a2, v19) >= 0 )
        {
          v17 = *((_QWORD *)this + 22);
          v18 = (HWND)*((_QWORD *)this + 3);
          v24 = v19[0];
          SendMessageW(v18, 0x405u, v17, (LPARAM)&lParam);
        }
      }
    }
  }
}
