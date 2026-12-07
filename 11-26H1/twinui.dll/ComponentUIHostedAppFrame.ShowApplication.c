/*
 * XREFs of ?ShowApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ComponentUIHostedAppFrame::ShowApplication(__int64 a1)
{
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 8;
  *(_BYTE *)(v1 + 200) = 1;
  v2 = ComponentUIHostedAppFrame::MaybeShowApp((HWND *)v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    446LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
