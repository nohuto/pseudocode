/*
 * XREFs of ?UnsubscribeFromServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x180107ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UnregisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEAUImmersiveMessageInfo@12345@@Z @ 0x180107E78 (-_UnregisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAU.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::UnsubscribeFromServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v5; // rcx
  unsigned int v6; // ebx
  int v7; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveWindowMessageService *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IImmersiveWindowMessageService **))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v12);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xE2,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v7 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_UnregisterImmersiveShellMessage(
           v5,
           v12,
           (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 72));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE4,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v7);
    v9 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_UnregisterImmersiveShellMessage(
           v8,
           v12,
           (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 80));
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v9);
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  return v6;
}
