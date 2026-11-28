/*
 * XREFs of ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803417BC
 * Callers:
 *     ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x180342368 (-_SetStyle@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180343110 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x18033B4E8 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_SetGridlineColor(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  void *v6; // rdx
  COperationStatusTileRateChart *v7; // rcx
  HWND v8; // rcx
  unsigned int v9[4]; // [rsp+30h] [rbp-98h] BYREF
  _DWORD lParam[22]; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v11; // [rsp+98h] [rbp-30h]

  memset_0(lParam, 0, 0x68uLL);
  v6 = (void *)*((_QWORD *)this + 183);
  lParam[0] = 1;
  if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v7, v6, 30, a2, a3, v9) >= 0 )
  {
    v8 = (HWND)*((_QWORD *)this + 3);
    v11 = v9[0];
    SendMessageW(v8, 0x407u, 0x10004uLL, (LPARAM)lParam);
    SendMessageW(*((HWND *)this + 3), 0x407u, 0x20004uLL, (LPARAM)lParam);
  }
}
