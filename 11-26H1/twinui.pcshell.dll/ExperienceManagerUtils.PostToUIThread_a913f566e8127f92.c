/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 * Callers:
 *     ?OnApplicationActivatedForLaunch@CPeopleBarFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z
 *     ?OnIdleStateChanged@CPeopleBarFlyoutExperienceManager@@UEAAJH@Z
 *     ?PostDeferralMessage@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?PostTargetedMessage@CortanaDesktopExperienceView@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?PostTargetedMessage@SearchAppDesktopExperienceView@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z
 *     _lambda_0e461571766bb52104fe2c4a52244b28_::operator()
 *     _lambda_23b9e37225fb098a3c1eb5310313a894_::_lambda_invoker_cdecl_
 *     _lambda_28679c782842d195cae8ac06fc3af96d_::_lambda_invoker_cdecl_
 *     _lambda_3512954b46acdab0c5e5ef2037b0efe0_::operator()_winrt::WindowsUdk::UI::Shell::SearchAppHost_
 *     _lambda_4df7d2f5a675dae23772a8231912a19a_::_lambda_invoker_cdecl_
 *     _lambda_6658f1f8a43dfdccf56aab26c5777bf2_::_lambda_invoker_cdecl_
 *     _lambda_6cd121ce747f2a58a1ddadc2635efaab_::_lambda_invoker_cdecl_
 *     _lambda_6d93f2ff4c7f7497f8e3b07a35aecc4b_::_lambda_invoker_cdecl_
 *     _lambda_a21e1a2925ef670440b4b94eb1909895_::_lambda_invoker_cdecl_
 *     _lambda_a507c410840ea9a9d86ed008efcb15bb_::_lambda_invoker_cdecl_
 *     _lambda_bc4803cd5c9339c4e5d90d56dde13999_::_lambda_invoker_cdecl_
 *     _lambda_cb8c93dbc801781329b66c287e9aafb7_::_lambda_invoker_cdecl_
 *     _lambda_ceba1895e0fcd893f245352aa899c78d_::_lambda_invoker_cdecl_
 *     _lambda_e9675c9cf84d40180a42438b563f3ee7_::_lambda_invoker_cdecl_
 *     _lambda_f2cda6ee90f024b0015d0835e9b0d656_::_lambda_invoker_cdecl_
 *     _lambda_fa4fa0583ff6b4cef130c22b12f95f68_::_lambda_invoker_cdecl_
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_67867ebe6cc24cdf2a262479c07181d7___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::TaskbarLayout_winrt::Windows::Foundation::IInspectable___lambda_4faaa3e0e3f47f1ea6c379de33d58ca1___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs___lambda_5e82962a6040908e6ed2656b2b7c60f3___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::ViewVisibilityChangedEventArgs___lambda_352628a2d1ddb7fdbe9aad4ec4f36b56___::Invoke
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        __int64 (__fastcall ***this)(ExperienceManagerUtils *, GUID *, LPVOID *),
        struct IUnknown *a2,
        void *a3,
        __int64 a4)
{
  unsigned int v5; // r14d
  __int64 (__fastcall *v8)(ExperienceManagerUtils *, GUID *, LPVOID *); // rbx
  HRESULT Instance; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v19; // [rsp+60h] [rbp+20h] BYREF

  v5 = (unsigned int)a3;
  ppv[0] = 0LL;
  if ( this )
  {
    v8 = **this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = v8((ExperienceManagerUtils *)this, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
    v10 = Instance;
    if ( Instance < 0 )
    {
      v11 = 244LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_13;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 ppv);
    v10 = Instance;
    if ( Instance < 0 )
    {
      v11 = 248LL;
      goto LABEL_6;
    }
  }
  v19 = 0LL;
  v12 = ppv[0];
  v13 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v14 = v13(v12, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, &v19);
  v10 = v14;
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown *, __int64))(*(_QWORD *)v19 + 48LL))(
            v19,
            v5,
            a2,
            a4);
    v10 = v14;
    if ( v14 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      v10 = 0;
      goto LABEL_13;
    }
    v15 = 253LL;
  }
  else
  {
    v15 = 252LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return v10;
}
