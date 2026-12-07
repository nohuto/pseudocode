/*
 * XREFs of ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z
 * Callers:
 *     ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 * Callees:
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall COperationStatusTileRateChart::_SetFrameColor(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  void *v6; // rdx
  COperationStatusTileRateChart *v7; // rcx
  HWND v8; // rcx
  unsigned int v9[4]; // [rsp+30h] [rbp-A8h] BYREF
  int lParam; // [rsp+40h] [rbp-98h] BYREF
  _DWORD lParam_4[27]; // [rsp+44h] [rbp-94h] BYREF

  memset_0(lParam_4, 0, 0x64uLL);
  v6 = (void *)*((_QWORD *)this + 183);
  lParam = 3;
  v9[0] = 0;
  if ( (int)COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v7, v6, 29, a2, a3, v9) >= 0 )
  {
    v8 = (HWND)*((_QWORD *)this + 3);
    lParam_4[21] = v9[0];
    lParam_4[24] = a3;
    SendMessageW(v8, 0x407u, 3uLL, (LPARAM)&lParam);
  }
}
