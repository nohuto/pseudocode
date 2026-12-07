/*
 * XREFs of ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z
 * Callers:
 *     ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z
 * Callees:
 *     ?_SubscribeToCameraStateChanges@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?_SubscribeToLauncherVsibilityChanges@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PrivacyFlyoutHelper::RuntimeClassInitialize(
        __int64 *CallbackContext,
        void (*a2)(void *, void *),
        struct IServiceProvider *a3,
        __int64 a4)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v7; // r9
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int Instance; // ebx
  __int64 v11; // rdx
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CallbackContext[26] = (__int64)a2;
  CallbackContext[27] = a4;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_,
                      CallbackContext,
                      0LL);
  CallbackContext[10] = (__int64)ThreadpoolTimer;
  if ( !ThreadpoolTimer )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x92,
             (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
             v7);
  }
  QueryService = a3->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(CallbackContext + 20);
  Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
               a3,
               &SID_ImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               CallbackContext + 20);
  if ( Instance < 0 )
  {
    v11 = 148LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  v12 = a3->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(CallbackContext + 19);
  Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v12)(
               a3,
               &IID_IImmersiveApplicationNotificationService,
               &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
               CallbackContext + 19);
  if ( Instance < 0 )
  {
    v11 = 150LL;
    goto LABEL_5;
  }
  v13 = a3->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(CallbackContext + 22);
  Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v13)(
               a3,
               &SID_GlobalDesktopVisibilityService,
               &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
               CallbackContext + 22);
  if ( Instance < 0 )
  {
    v11 = 152LL;
    goto LABEL_5;
  }
  v14 = a3->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(CallbackContext + 24);
  Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v14)(
               a3,
               &SID_ImmersiveLauncher,
               &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
               CallbackContext + 24);
  if ( Instance < 0 )
  {
    v11 = 153LL;
    goto LABEL_5;
  }
  Instance = PrivacyFlyoutHelper::_SubscribeToLauncherVsibilityChanges((PWNF_USER_SUBSCRIPTION *)CallbackContext);
  if ( Instance < 0 )
  {
    v11 = 154LL;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(CallbackContext + 25);
  Instance = CoCreateInstance(
               &CLSID_BackgroundTaskCapability,
               0LL,
               1u,
               &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
               (LPVOID *)CallbackContext + 25);
  if ( Instance < 0 )
  {
    v11 = 155LL;
    goto LABEL_5;
  }
  Instance = PrivacyFlyoutHelper::_SubscribeToCameraStateChanges((PWNF_USER_SUBSCRIPTION *)CallbackContext);
  if ( Instance < 0 )
  {
    v11 = 157LL;
    goto LABEL_5;
  }
  return 0LL;
}
