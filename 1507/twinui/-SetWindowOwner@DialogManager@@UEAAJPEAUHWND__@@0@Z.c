/*
 * XREFs of ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x180249A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DialogManager::SetWindowOwner(DialogManager *this, HWND a2, HWND a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1F,
    (__int64)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
