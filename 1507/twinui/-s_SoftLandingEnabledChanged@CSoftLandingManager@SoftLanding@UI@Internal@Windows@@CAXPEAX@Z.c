/*
 * XREFs of ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1804AE280
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINotificationActivationCallback@@U?$InterfaceList@UIWpnToastFeedback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180482390 (-Release@-$RuntimeClass@U-$InterfaceList@UINotificationActivationCallback@@U-$Inter_ea_180482390.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1804A813C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B317C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged(_QWORD *a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v2; // rcx
  int v3; // eax
  volatile int *v4; // rdx
  int v5; // ebx
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !IsSoftLandingEnabled(1) )
  {
    v2 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)a1[18];
    if ( v2 )
    {
      v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v2);
      v5 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x5D,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          (const char *)(unsigned int)v3);
        goto LABEL_8;
      }
      v6 = a1[18];
      if ( v6 )
      {
        a1[18] = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v6,
          v4);
      }
    }
  }
  v5 = 0;
LABEL_8:
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v5);
}
