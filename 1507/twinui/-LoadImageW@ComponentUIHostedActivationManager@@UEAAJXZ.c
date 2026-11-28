/*
 * XREFs of ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x1803E4C50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ResultFromException@V_lambda_650db1ca8b7380215c770165d386736a_@@@wil@@YAJ$$QEAV_lambda_650db1ca8b7380215c770165d386736a_@@@Z @ 0x1803E1F1C (--$ResultFromException@V_lambda_650db1ca8b7380215c770165d386736a_@@@wil@@YAJ$$QEAV_lambda_650db1.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x1803E50F4 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::LoadImageW(ComponentUIHostedActivationManager *this)
{
  char *v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct tagRECT v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (char *)this - 80;
  v7 = (struct tagRECT)*((_OWORD *)this + 3);
  v3 = ComponentUIHostedActivationManager::ResizeSplashScreen(
         (ComponentUIHostedActivationManager *)((char *)this - 80),
         &v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 582LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( !*((_QWORD *)this + 31) )
  {
    v9 = v1;
    *(_QWORD *)&v7.right = &v9;
    *(_QWORD *)&v7.left = v1;
    v3 = wil::ResultFromException<_lambda_650db1ca8b7380215c770165d386736a_>((__int64)&v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 603LL;
      goto LABEL_3;
    }
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 13) + 128LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 31),
         0LL,
         0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 607LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 48LL))(*((_QWORD *)this + 31));
  return 0LL;
}
