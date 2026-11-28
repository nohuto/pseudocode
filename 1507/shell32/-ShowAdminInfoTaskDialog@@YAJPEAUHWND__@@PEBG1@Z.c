/*
 * XREFs of ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x180241AFC
 * Callers:
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180241C60 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802071C0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

__int64 __fastcall ShowAdminInfoTaskDialog(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  HMODULE v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszSource[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszOutBuf[512]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int16 v13[1024]; // [rsp+570h] [rbp+470h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  ulCookie[0] = 0LL;
  SHActivateContext(ulCookie);
  v8[0] = 0LL;
  pTaskConfig.hwndParent = a1;
  pTaskConfig.hInstance = Shell32Instance::get((Shell32Instance *)v8);
  pTaskConfig.dwFlags = 9;
  pTaskConfig.dwCommonButtons = 32;
  pTaskConfig.pszWindowTitle = (PCWSTR)4219;
  StringCchPrintfW(pszSource, 64LL, L"@shell32.dll,-%d", 9738LL);
  if ( !SHLoadIndirectString(pszSource, pszOutBuf, 0x200u, 0LL) )
  {
    StringCchPrintfW(v13, 1024LL, pszOutBuf, a2, a3);
    pTaskConfig.pszContent = v13;
  }
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)AdminInfoTaskDialogCallback;
  pTaskConfig.pszMainInstruction = (PCWSTR)9739;
  pTaskConfig.nDefaultButton = 8;
  pTaskConfig.lpCallbackData = (LONG_PTR)a3;
  v6 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  SHDeactivateContext(ulCookie[0]);
  Shell32Instance::~Shell32Instance(v8);
  return v6;
}
