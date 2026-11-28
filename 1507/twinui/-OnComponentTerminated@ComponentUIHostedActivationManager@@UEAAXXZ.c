/*
 * XREFs of ?OnComponentTerminated@ComponentUIHostedActivationManager@@UEAAXXZ @ 0x1803E4F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ @ 0x180013F34 (-InternalRelease@-$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ComponentUIHostedActivationManager::OnComponentTerminated(ComponentUIHostedActivationManager *this)
{
  __int64 *v1; // r14
  __int64 v3; // rdi
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 256);
  v3 = *((_QWORD *)this + 32);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 64LL))(*((_QWORD *)this + 32));
    if ( *((_QWORD *)this + 30) )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 136LL))(
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 30));
      if ( v4 >= 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 24LL))(*((_QWORD *)this + 17));
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AD,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 30);
    }
    Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease(v1);
  }
}
