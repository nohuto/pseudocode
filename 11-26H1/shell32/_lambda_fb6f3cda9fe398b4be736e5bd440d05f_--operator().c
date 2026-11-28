/*
 * XREFs of _lambda_fb6f3cda9fe398b4be736e5bd440d05f_::operator() @ 0x180381A4C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb6f3cda9fe398b4be736e5bd440d05f___::Run @ 0x180384730 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fb6f3cda9fe398b4be736e5bd440d05f___--Run.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180226E74 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall lambda_fb6f3cda9fe398b4be736e5bd440d05f_::operator()(__int64 a1)
{
  const char *v2; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.hwnd = *(HWND *)a1;
  pExecInfo.lpFile = *(LPCWSTR *)(a1 + 8);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 67109120;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x79B, (int)"shell\\shell32\\confirmationui.cpp", v2);
}
