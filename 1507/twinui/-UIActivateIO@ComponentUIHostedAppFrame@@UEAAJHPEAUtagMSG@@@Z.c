/*
 * XREFs of ?UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z @ 0x1803F7040
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1803F6698 (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::UIActivateIO(HWND *this, int a2, struct tagMSG *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    return 0LL;
  v3 = ComponentUIHostedAppFrame::MaybeShowApp(this - 7);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1C1,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
