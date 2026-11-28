/*
 * XREFs of ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x18032C418
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

HRESULT __fastcall CProgressDialogUI::_ShowShutdownError(CProgressDialogUI *this)
{
  HWND v2; // rax
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-B8h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  v2 = (HWND)*((_QWORD *)this + 34);
  pTaskConfig.dwFlags = 0;
  pTaskConfig.hwndParent = v2;
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pszWindowTitle = (PCWSTR)32915;
  pTaskConfig.pszMainInstruction = (PCWSTR)32923;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszContent = (PCWSTR)32924;
  return TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
}
