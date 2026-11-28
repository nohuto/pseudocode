/*
 * XREFs of ?ShowApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@PEAUHWND__@@@Z @ 0x1803F6F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1803F6698 (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::ShowApplication(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_BYTE *)(a1 + 184) = 1;
  v1 = ComponentUIHostedAppFrame::MaybeShowApp((HWND *)(a1 - 8));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x15E,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
