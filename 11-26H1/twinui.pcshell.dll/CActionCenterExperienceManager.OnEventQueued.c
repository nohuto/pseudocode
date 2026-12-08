/*
 * XREFs of ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAN@Z1@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUSize@63@@Z1@Z
 *     ??$Size@AEAMAEAM@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXAEAM0@Z
 *     ??0?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61706393@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AccessibleName@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?BottomOffset@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?FlyoutHeight@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?IgnoredEvent@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?InitializationComplete@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsConstrainedToWorkArea@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?IsFullHeight@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 *     ?RepositioningView@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?StartActivity@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CActionCenterExperienceManager::OnEventQueued(
        CActionCenterExperienceManager *this,
        ExperienceManagerUtils **a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  const unsigned __int16 *StringRawBuffer; // r14
  size_t v8; // r15
  char v9; // si
  bool v10; // r12
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  HSTRING_HEADER *v14; // rax
  __int64 v15; // r8
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r8
  HSTRING_HEADER *v18; // rax
  __int64 v19; // r8
  HSTRING_HEADER *v20; // rax
  __int64 v21; // r8
  char v22; // al
  __int64 v23; // rax
  int v24; // eax
  HSTRING_HEADER *v25; // rax
  __int64 v26; // r8
  HSTRING_HEADER *v27; // rax
  __int64 v28; // r8
  HSTRING_HEADER *v29; // rax
  __int64 v30; // r8
  HSTRING_HEADER *v31; // rax
  __int64 v32; // r8
  HSTRING_HEADER *v33; // rax
  __int64 v34; // r8
  HSTRING_HEADER *v35; // rax
  __int64 v36; // r8
  bool v37; // sf
  char v38; // al
  CActionCenterExperienceManager *v39; // rcx
  int v40; // eax
  wil::details::in1diag3 *v41; // rcx
  __int64 v42; // rdx
  char v44; // [rsp+28h] [rbp-E0h] BYREF
  char v45; // [rsp+29h] [rbp-DFh] BYREF
  char v46; // [rsp+2Ah] [rbp-DEh] BYREF
  char v47; // [rsp+2Bh] [rbp-DDh] BYREF
  __int64 v48; // [rsp+30h] [rbp-D8h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v50; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v52; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING_HEADER v54; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v55[42]; // [rsp+88h] [rbp-80h] BYREF
  HSTRING_HEADER v56; // [rsp+1D8h] [rbp+D0h] BYREF
  HSTRING_HEADER v57; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  length[0] = 0;
  length[1] = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a3, &length[1]);
  v8 = length[1];
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v55,
    (__int64)"EM_EventQueuedActivity");
  v55[0] = (volatile signed __int32 *)&NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::`vftable';
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::StartActivity(
    (NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v55,
    StringRawBuffer);
  Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
    a4);
  v9 = 0;
  v10 = std::_Traits_equal<std::char_traits<unsigned short>>(StringRawBuffer, (unsigned int)v8, L"Size", 4LL);
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(StringRawBuffer, (unsigned int)v8, L"PropertyChanged", 15LL)
    || std::_Traits_equal<std::char_traits<unsigned short>>(StringRawBuffer, (unsigned int)v8, L"PropertyChanged", 15LL)
    || v10 )
  {
    v45 = 0;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807A3640);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                &v48,
                (__int64)v14[1].Reserved.Reserved1,
                v15,
                &v45) >= 0
      && v45 )
    {
      CSingleViewShellExperience::LaunchCompleted((HSTRING *)this + 2);
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::InitializationComplete((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v55);
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807A3680);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                (HSTRING)v16[1].Reserved.Reserved1,
                v17,
                &string) >= 0 )
    {
      WindowsDeleteString(*((HSTRING *)this + 35));
      *((_QWORD *)this + 35) = 0LL;
      WindowsDuplicateString(string, (HSTRING *)this + 35);
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::AccessibleName((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v55);
    }
    v46 = 0;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807A3630);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                &v48,
                (__int64)v18[1].Reserved.Reserved1,
                v19,
                &v46) >= 0 )
    {
      *((_BYTE *)this + 289) = v46 == 0;
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IsFullHeight((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v55);
    }
    v50 = 0LL;
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807A3678);
    length[0] = 1;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                (HSTRING)v20[1].Reserved.Reserved1,
                v21,
                &v50) >= 0
      || (v22 = 0, v10) )
    {
      v22 = 1;
    }
    if ( v22 )
    {
      if ( !v10 )
      {
        *(_QWORD *)((char *)this + 60) = v50;
      }
      v23 = *((unsigned __int8 *)this + 632);
      *((_BYTE *)this + 632) = 0;
      if ( (_BYTE)v23 )
      {
        if ( *((ExperienceManagerUtils ***)this + 78) == a2 )
        {
          v24 = CActionCenterExperienceManager::OnViewUncloaking(this, a2);
          if ( v24 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1225LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
              (const char *)(unsigned int)v24);
          }
        }
      }
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::Size<float &,float &>(
        (__int64)v55,
        (int *)&v50,
        (int *)&v50 + 1);
    }
    v47 = 0;
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807A3638);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                &v48,
                (__int64)v25[1].Reserved.Reserved1,
                v26,
                &v47) >= 0 )
    {
      *((_BYTE *)this + 288) = v47;
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IsConstrainedToWorkArea((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v55);
    }
    v52 = 0LL;
    v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807A3620);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<double>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                (HSTRING)v27[1].Reserved.Reserved1,
                v28,
                &v52) >= 0 )
    {
      *((_QWORD *)this + 67) = v52;
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::BottomOffset((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v55);
    }
    v53 = 0LL;
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807A3628);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<double>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                (HSTRING)v29[1].Reserved.Reserved1,
                v30,
                &v53) >= 0 )
    {
      *((_QWORD *)this + 72) = v53;
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::FlyoutHeight((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v55);
    }
    v44 = 0;
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807A3670);
    length[0] = 2;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                &v48,
                (__int64)v31[1].Reserved.Reserved1,
                v32,
                &v44) >= 0
      || (v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v56, (const WCHAR **)&off_1807A3648),
          length[0] = 6,
          (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                 &v48,
                 (__int64)v33[1].Reserved.Reserved1,
                 v34,
                 &v44) >= 0)
      || (v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, (const WCHAR **)&off_1807A3600),
          length[0] = 14,
          v37 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                       &v48,
                       (__int64)v35[1].Reserved.Reserved1,
                       v36,
                       &v44) < 0,
          v38 = 0,
          !v37) )
    {
      v38 = 1;
    }
    if ( v38 )
    {
      v9 = 1;
      v39 = (CActionCenterExperienceManager *)((char *)this - 112);
      if ( v44 )
      {
        v40 = CActionCenterExperienceManager::Show(v39);
        v41 = retaddr;
        if ( v40 < 0 )
        {
          v42 = 1264LL;
LABEL_51:
          wil::details::in1diag3::_Log_Hr(
            v41,
            v42,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
            (const char *)(unsigned int)v40);
        }
      }
      else
      {
        v40 = CActionCenterExperienceManager::Hide(v39);
        v41 = retaddr;
        if ( v40 < 0 )
        {
          v42 = 1268LL;
          goto LABEL_51;
        }
      }
    }
    WindowsDeleteString(string);
    if ( v9 )
    {
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::RepositioningView((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v55);
      v11 = CActionCenterExperienceManager::PositionView((CActionCenterExperienceManager *)((char *)this - 112));
      v12 = retaddr;
      if ( v11 < 0 )
      {
        v13 = 1300LL;
        goto LABEL_55;
      }
    }
    goto LABEL_56;
  }
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(
         StringRawBuffer,
         (unsigned int)v8,
         L"DismissAnimationCompleted",
         25LL) )
  {
    if ( *((_BYTE *)this + 265) )
    {
      *((_BYTE *)this + 265) = 0;
      v11 = CActionCenterExperienceManager::CompleteHide((CActionCenterExperienceManager *)((char *)this - 112));
      v12 = retaddr;
      if ( v11 < 0 )
      {
        v13 = 1277LL;
LABEL_55:
        wil::details::in1diag3::_Log_Hr(
          v12,
          v13,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
      }
    }
  }
  else if ( std::_Traits_equal<std::char_traits<unsigned short>>(StringRawBuffer, v8, L"ViewDismissedByUser", 19LL) )
  {
    v11 = CActionCenterExperienceManager::CompleteHide((CActionCenterExperienceManager *)((char *)this - 112));
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 1282LL;
      goto LABEL_55;
    }
  }
  else if ( std::_Traits_equal<std::char_traits<unsigned short>>(StringRawBuffer, v8, L"ProtocolInvoked", 15LL) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)this + 664) = 0;
    }
    v11 = CActionCenterExperienceManager::Show((CActionCenterExperienceManager *)((char *)this - 112));
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 1290LL;
      goto LABEL_55;
    }
  }
  else
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IgnoredEvent((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v55);
  }
LABEL_56:
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v55, 0);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::~EM_EventQueuedActivity(v55);
  return 0LL;
}
