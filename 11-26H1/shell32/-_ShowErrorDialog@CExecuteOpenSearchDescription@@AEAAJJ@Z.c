/*
 * XREFs of ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x18051ACE4
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x18051A0D0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     TaskDialogIndirect @ 0x1802A6B50 (TaskDialogIndirect.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_ShowErrorDialog(CExecuteOpenSearchDescription *this, int a2)
{
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-59h] BYREF
  ULONG_PTR ulCookie; // [rsp+C0h] [rbp+47h] BYREF

  memset_0(&pTaskConfig.cButtons, 0, 0x64uLL);
  pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 14);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.cbSize = 160;
  pTaskConfig.dwFlags = 4104;
  pTaskConfig.dwCommonButtons = 1;
  pTaskConfig.pszWindowTitle = (PCWSTR)50096;
  pTaskConfig.pszContent = (PCWSTR)((a2 != -2147316576) + 50101LL);
  pTaskConfig.pszMainInstruction = (PCWSTR)50100;
  pTaskConfig.hMainIcon = (HICON)65534;
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  LODWORD(this) = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  SHDeactivateContext(ulCookie);
  return (unsigned int)this;
}
