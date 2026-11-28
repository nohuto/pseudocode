/*
 * XREFs of _lambda_88721af450b62835997854b93c8b5b59_::operator() @ 0x180466C80
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800BF268 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 */

__int64 __fastcall lambda_88721af450b62835997854b93c8b5b59_::operator()(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 1449LL) )
  {
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1480LL),
           *(HWND *)(*(_QWORD *)a1 + 1288LL),
           1,
           0);
    if ( v2 < 0 )
    {
      v3 = 4305LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (int)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1480LL),
           *(HWND *)(*(_QWORD *)a1 + 1296LL),
           1,
           0);
    if ( v2 < 0 )
    {
      v3 = 4306LL;
      goto LABEL_4;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1480LL),
           *(HWND *)(*(_QWORD *)a1 + 1304LL),
           1,
           0);
    if ( v2 < 0 )
    {
      v3 = 4307LL;
      goto LABEL_4;
    }
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1296LL), L"Explorer", 0LL);
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1304LL), L"Explorer", 0LL);
  }
  return 0LL;
}
