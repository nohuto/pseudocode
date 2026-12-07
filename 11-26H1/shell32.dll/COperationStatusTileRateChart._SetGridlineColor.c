/*
 * XREFs of ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z
 * Callers:
 *     ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 * Callees:
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z
 *     __security_check_cookie
 *     memset_0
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
  int lParam; // [rsp+40h] [rbp-88h] BYREF
  _DWORD lParam_4[27]; // [rsp+44h] [rbp-84h] BYREF

  memset_0(lParam_4, 0, 0x64uLL);
  v6 = (void *)*((_QWORD *)this + 183);
  lParam = 1;
  v9[0] = 0;
  if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v7, v6, 30, a2, a3, v9) >= 0 )
  {
    v8 = (HWND)*((_QWORD *)this + 3);
    lParam_4[21] = v9[0];
    SendMessageW(v8, 0x407u, 0x10004uLL, (LPARAM)&lParam);
    SendMessageW(*((HWND *)this + 3), 0x407u, 0x20004uLL, (LPARAM)&lParam);
  }
}
