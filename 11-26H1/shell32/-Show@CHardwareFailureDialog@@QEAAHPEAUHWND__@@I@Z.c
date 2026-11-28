/*
 * XREFs of ?Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z @ 0x1803CB334
 * Callers:
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1803CAF2C (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     TaskDialogIndirect @ 0x1802A6B50 (TaskDialogIndirect.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CHardwareFailureDialog::Show(CHardwareFailureDialog *this, HWND a2, unsigned __int16 a3)
{
  unsigned int v6; // r14d
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-79h] BYREF
  int pnButton; // [rsp+C0h] [rbp+27h] BYREF

  v6 = 7;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pszMainInstruction = (PCWSTR)a3;
  pTaskConfig.hwndParent = a2;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CHardwareFailureDialog::s_HardwareFailureDialogCallbackProc;
  pTaskConfig.cbSize = 160;
  pTaskConfig.dwFlags = 1;
  pTaskConfig.dwCommonButtons = 6;
  pTaskConfig.pszWindowTitle = (PCWSTR)50112;
  pTaskConfig.pszContent = (PCWSTR)50134;
  pTaskConfig.lpCallbackData = (LONG_PTR)this;
  pnButton = 0;
  if ( TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL) >= 0 )
    return (unsigned int)pnButton;
  return v6;
}
