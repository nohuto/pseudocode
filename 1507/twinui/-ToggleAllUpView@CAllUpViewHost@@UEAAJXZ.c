/*
 * XREFs of ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x180386530
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180384010 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180387378 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall CAllUpViewHost::ToggleAllUpView(CAllUpViewHost *this)
{
  int v1; // eax
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 360);
  if ( v1 == 1 )
  {
    v2 = CAllUpViewHost::_Reinvoke(this);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2A0,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
  }
  else if ( !v1 )
  {
    CAllUpViewHost::AnimateDismissView((CAllUpViewHost *)((char *)this + 128), 0LL);
  }
  return 0LL;
}
