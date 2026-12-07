/*
 * XREFs of ?InitializeUserAPIs@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeUserAPIs(PINIT_ONCE InitOnce, PVOID Parameter, PVOID *Context)
{
  HMODULE ModuleHandleW; // rax
  HMODULE v4; // rbx
  int (*ProcAddress)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rax
  __int64 result; // rax

  ModuleHandleW = GetModuleHandleW(L"User32");
  v4 = ModuleHandleW;
  if ( ModuleHandleW )
  {
    s_pfnGetDpiForWindow = (int (*)(HWND))GetProcAddress(ModuleHandleW, "GetDpiForWindow");
    s_pfnGetSystemMetricsForDpi = (int (*)(int, int))GetProcAddress(v4, "GetSystemMetricsForDpi");
    s_pfnGetWindowDpiAwarenessContext = (struct DPI_AWARENESS_CONTEXT__ *(*)(HWND))GetProcAddress(
                                                                                     v4,
                                                                                     "GetWindowDpiAwarenessContext");
    ProcAddress = (int (*)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *))GetProcAddress(
                                                                                                 v4,
                                                                                                 "AreDpiAwarenessContextsEqual");
    s_pfnAreDpiAwarenessContextsEqual = ProcAddress;
  }
  else
  {
    ProcAddress = s_pfnAreDpiAwarenessContextsEqual;
  }
  if ( s_pfnGetDpiForWindow && s_pfnGetSystemMetricsForDpi && s_pfnGetWindowDpiAwarenessContext && ProcAddress )
  {
    return 1LL;
  }
  result = 0LL;
  s_pfnGetDpiForWindow = 0LL;
  s_pfnGetSystemMetricsForDpi = 0LL;
  s_pfnGetWindowDpiAwarenessContext = 0LL;
  s_pfnAreDpiAwarenessContextsEqual = 0LL;
  return result;
}
