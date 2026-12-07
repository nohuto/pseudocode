/*
 * XREFs of ?_SetScale@COperationStatusTileRateChart@@AEAAXNN@Z
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall COperationStatusTileRateChart::_SetScale(COperationStatusTileRateChart *this, double a2, double a3)
{
  HWND v3; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  *((double *)this + 6) = a2;
  *((double *)this + 7) = a3;
  v3 = (HWND)*((_QWORD *)this + 3);
  *(double *)lParam = a2;
  *(double *)&lParam[1] = a3;
  SendMessageW(v3, 0x403u, 2uLL, (LPARAM)lParam);
}
