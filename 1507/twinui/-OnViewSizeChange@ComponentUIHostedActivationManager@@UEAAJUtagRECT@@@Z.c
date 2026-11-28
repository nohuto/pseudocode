/*
 * XREFs of ?OnViewSizeChange@ComponentUIHostedActivationManager@@UEAAJUtagRECT@@@Z @ 0x1803E4FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x1803E50F4 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnViewSizeChange(
        ComponentUIHostedActivationManager *this,
        struct tagRECT *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  struct tagRECT v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_QWORD *)this + 30) )
    return 0LL;
  v5 = *a2;
  v2 = ComponentUIHostedActivationManager::ResizeSplashScreen(
         (ComponentUIHostedActivationManager *)((char *)this - 88),
         &v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x29A,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
