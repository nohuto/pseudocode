/*
 * XREFs of _lambda_21b284e75a9b4cb652fcecb50dc781a8_::operator()
 * Callers:
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall lambda_21b284e75a9b4cb652fcecb50dc781a8_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 result; // rax
  int v5; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
         **(SetDarkModeForWindows ***)a1,
         *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL),
         *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1568LL) == 0,
         0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = SetPreferredAppMode(*(_BYTE *)(*(_QWORD *)(a1 + 8) + 1568LL) == 0);
    result = 0LL;
    ***(_DWORD ***)(a1 + 16) = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2203LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  return result;
}
