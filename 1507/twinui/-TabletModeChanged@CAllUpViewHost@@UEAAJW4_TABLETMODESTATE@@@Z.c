/*
 * XREFs of ?TabletModeChanged@CAllUpViewHost@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180386480
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x1803881F0 (-DismissView@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ.c)
 */

__int64 __fastcall CAllUpViewHost::TabletModeChanged(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CMultitaskingViewHostBase<IAllUpViewHost>::DismissView(a1 - 160);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x366,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
