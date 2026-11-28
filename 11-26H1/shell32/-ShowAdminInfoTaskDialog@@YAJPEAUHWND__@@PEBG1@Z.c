/*
 * XREFs of ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1802A66A0
 * Callers:
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x18035B5B8 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180130258 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     TaskDialogIndirect @ 0x1802A6B50 (TaskDialogIndirect.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShowAdminInfoTaskDialog(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HMODULE v11; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszSource[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszOutBuf[512]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int16 v16[1024]; // [rsp+570h] [rbp+470h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  ulCookie[0] = 0LL;
  SHActivateContext(ulCookie);
  pTaskConfig.hwndParent = a1;
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.dwFlags = 9;
  pTaskConfig.dwCommonButtons = 32;
  pTaskConfig.pszWindowTitle = (PCWSTR)4219;
  StringCchPrintfW(pszSource, 0x40uLL, L"@shell32.dll,-%d", 9738LL);
  if ( !SHLoadIndirectString(pszSource, pszOutBuf, 0x200u, 0LL) )
  {
    StringCchPrintfW(v16, 0x400uLL, pszOutBuf, a2, a3);
    pTaskConfig.pszContent = v16;
  }
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszMainInstruction = (PCWSTR)9739;
  pTaskConfig.nDefaultButton = 8;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)AdminInfoTaskDialogCallback;
  pTaskConfig.lpCallbackData = (LONG_PTR)a3;
  LibraryW = LoadLibraryW(L"comctl32.dll");
  v11 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
    v8 = ((__int64 (__fastcall *)(TASKDIALOGCONFIG *, __int64, _QWORD))ProcAddress)(&pTaskConfig, 1LL, 0LL);
  else
    v8 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  v9 = v8;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v11);
  SHDeactivateContext(ulCookie[0]);
  return v9;
}
