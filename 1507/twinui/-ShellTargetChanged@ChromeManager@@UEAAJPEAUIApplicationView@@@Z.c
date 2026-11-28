/*
 * XREFs of ?ShellTargetChanged@ChromeManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1804C6C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ChromeManager::ShellTargetChanged(ChromeManager *this, struct IApplicationView *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 72LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 73LL;
    goto LABEL_3;
  }
  return 0LL;
}
