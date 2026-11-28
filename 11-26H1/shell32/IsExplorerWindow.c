/*
 * XREFs of IsExplorerWindow @ 0x1801785A0
 * Callers:
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1801784D0 (-FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     InitOnceExecuteOnce_0 @ 0x1802AC4E2 (InitOnceExecuteOnce_0.c)
 */

_BOOL8 __fastcall IsExplorerWindow(HWND hWnd)
{
  unsigned __int16 v2; // bx

  InitOnceExecuteOnce_0(&stru_18072AEC0, lambda_4d9b9e51c2828a2f445583dbda053d96_::_lambda_invoker_cdecl_, 0LL, 0LL);
  v2 = g_atomCabinetClass;
  return (unsigned __int16)GetClassLongW(hWnd, -32) == v2;
}
