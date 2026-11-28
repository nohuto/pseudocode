/*
 * XREFs of ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1804CAF04
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804CA420 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_ShowErrorDialog(CExecuteOpenSearchDescription *this, int a2)
{
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-59h] BYREF
  ULONG_PTR ulCookie; // [rsp+C0h] [rbp+47h] BYREF

  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 14);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.cbSize = 160;
  pTaskConfig.dwFlags = 4104;
  pTaskConfig.dwCommonButtons = 1;
  ulCookie = 0LL;
  pTaskConfig.pszContent = (PCWSTR)((a2 != -2147316576) + 50101LL);
  pTaskConfig.pszWindowTitle = (PCWSTR)50096;
  pTaskConfig.pszMainInstruction = (PCWSTR)50100;
  pTaskConfig.hMainIcon = (HICON)65534;
  SHActivateContext(&ulCookie);
  LODWORD(this) = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  SHDeactivateContext(ulCookie);
  return (unsigned int)this;
}
