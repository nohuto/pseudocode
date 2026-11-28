/*
 * XREFs of ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D2760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x1800D299C (-_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUII.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::SubscribeToServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveWindowMessageService *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IImmersiveWindowMessageService **))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 215LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_5;
  }
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 48),
         v9,
         L"SoftLandingManager.ActivationDelayTimerExpiredMessage",
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 72));
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 217LL;
    goto LABEL_9;
  }
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 48),
         v9,
         L"SoftLandingManager.CleanupPresenterMessage",
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 80));
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 218LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  return v5;
}
