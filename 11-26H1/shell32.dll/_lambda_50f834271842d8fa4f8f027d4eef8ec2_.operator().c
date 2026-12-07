/*
 * XREFs of _lambda_50f834271842d8fa4f8f027d4eef8ec2_::operator()
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeDirectUI@@YAJXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_50f834271842d8fa4f8f027d4eef8ec2_::operator()(HWND **a1)
{
  int v2; // eax
  unsigned __int8 v3; // al
  __int64 v4; // rcx
  unsigned __int8 v5; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = InitializeDirectUI();
  if ( v2 >= 0 )
  {
    v3 = ShouldAppsUseDarkMode(retaddr);
    FlushThemeHandles(v3 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL);
    v5 = ShouldAppsUseDarkMode(v4);
    SendMessageW(**a1, 0x31Au, v5 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
    UnInitializeDirectUI();
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      8577LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v2);
  }
  return 0LL;
}
