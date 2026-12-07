/*
 * XREFs of ?CreateInstance@TouchKeyboardExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager2@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager2@@@Z
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveWindowMessageNotification@@UITouchKeyboardExperienceManager@@UIApplicationStateChangeHandler@@UILightDismissNotification@@UIGlobalRudeWindowNotifications@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIDWMStoryboardListener@@UITextInputHostInfoProvider@@UIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UITouchKeyboardExperienceManager@@UITextInputHostInfoProvider@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TouchKeyboardExperienceManagerCF::CreateInstance(
        TouchKeyboardExperienceManagerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  char IsEnabled; // al
  int v8; // eax
  unsigned int v9; // esi
  const struct _GUID *v10; // rcx
  const struct _GUID *v11; // rcx
  int v12; // edi
  TouchKeyboardExperienceManager *v13; // rcx
  int v14; // eax
  const struct _GUID *v15; // rcx
  const struct _GUID *v16; // rcx
  int CanCastTo; // edi
  TouchKeyboardExperienceManager *v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  TouchKeyboardExperienceManager *v20; // [rsp+38h] [rbp+18h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    return 2147746064LL;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v20 = 0LL;
  if ( !IsEnabled )
  {
    Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v20);
    v14 = Microsoft::WRL::Details::MakeAndInitialize<TouchKeyboardExperienceManager,TouchKeyboardExperienceManager,>(&v20);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        37LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanagercf.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_29;
    }
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      v18 = v20;
      *a4 = v20;
      (*(void (__fastcall **)(TouchKeyboardExperienceManager *))(*(_QWORD *)v18 + 8LL))(v18);
      CanCastTo = 0;
      goto LABEL_27;
    }
    if ( InlineIsEqualGUID(v16, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a4 = v20;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)v20 + 8,
                    a3,
                    (__int64)a4);
      if ( CanCastTo < 0 )
      {
LABEL_27:
        if ( CanCastTo >= 0 )
        {
          Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v20);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          38LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanagercf.cpp",
          (const char *)(unsigned int)CanCastTo);
        v9 = CanCastTo;
LABEL_29:
        Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v20);
        return v9;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::InternalRelease((__int64 *)&v20);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<TouchKeyboardExperienceManager2,TouchKeyboardExperienceManager2,>((volatile signed __int64 **)&v20);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanagercf.cpp",
      (const char *)(unsigned int)v8);
LABEL_15:
    Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::InternalRelease((__int64 *)&v20);
    return v9;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    v13 = v20;
    *a4 = v20;
    (*(void (__fastcall **)(TouchKeyboardExperienceManager *))(*(_QWORD *)v13 + 8LL))(v13);
    v12 = 0;
    goto LABEL_13;
  }
  if ( InlineIsEqualGUID(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a4 = v20;
    v12 = 0;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    goto LABEL_13;
  }
  v12 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::CanCastTo(
          (__int64)v20 + 8,
          a3,
          (__int64)a4);
  if ( v12 >= 0 )
  {
    goto LABEL_11;
  }
LABEL_13:
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      32LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanagercf.cpp",
      (const char *)(unsigned int)v12);
    v9 = v12;
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::InternalRelease((__int64 *)&v20);
  return 0LL;
}
