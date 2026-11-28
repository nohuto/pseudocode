/*
 * XREFs of _lambda_acd6a45d93425819d43ae29235d40554_::_helper_func_cdecl_ @ 0x180270AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_acd6a45d93425819d43ae29235d40554_::_helper_func_cdecl_(HWND *a1)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = GetModuleHandleW(L"shell32");
  ShellMessageBoxW(ModuleHandleW, a1[6], (LPCWSTR)0x7503, (LPCWSTR)0x7502, 0x10u);
  return 0LL;
}
