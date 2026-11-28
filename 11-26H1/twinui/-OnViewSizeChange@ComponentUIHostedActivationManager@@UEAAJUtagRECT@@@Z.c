/*
 * XREFs of ?OnViewSizeChange@ComponentUIHostedActivationManager@@UEAAJUtagRECT@@@Z @ 0x18029CF20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x18029D1C0 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnViewSizeChange(
        ComponentUIHostedActivationManager *this,
        struct tagRECT *a2)
{
  ComponentUIHostedActivationManager *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  struct tagRECT v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (ComponentUIHostedActivationManager *)((char *)this - 104);
  if ( !*((_QWORD *)v2 + 48) )
    return 0LL;
  v6 = *a2;
  v3 = ComponentUIHostedActivationManager::ResizeSplashScreen(v2, &v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2AC,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
