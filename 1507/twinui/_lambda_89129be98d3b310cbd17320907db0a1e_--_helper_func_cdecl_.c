/*
 * XREFs of _lambda_89129be98d3b310cbd17320907db0a1e_::_helper_func_cdecl_ @ 0x180421C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x18042C300 (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_89129be98d3b310cbd17320907db0a1e_::_helper_func_cdecl_(CFilePickerController *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CFilePickerController::ShowCFD(a1);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4BE,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v1);
  return 0LL;
}
