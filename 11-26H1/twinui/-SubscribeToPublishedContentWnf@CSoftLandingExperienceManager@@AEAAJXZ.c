/*
 * XREFs of ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800CD154
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180098CFC (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000AB3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QEAA.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180013770 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001C80C (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180103794 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     atexit @ 0x180106418 (atexit.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x1801FD680 (--$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA-AV-$.c)
 *     ??$make_wnf_subscription_nothrow@UWnfCreativeIdData@udk@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfCreativeIdData@udk@@@Z@wistd@@K@Z @ 0x1801FD6C8 (--$make_wnf_subscription_nothrow@UWnfCreativeIdData@udk@@@wil@@YA-AV-$unique_any_t@V-$unique_sto.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DeleteMinuteZeroExperiences@@@details@wil@@QEAA_NXZ @ 0x180207294 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DeleteMinuteZeroExperiences@@@det.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(CSoftLandingExperienceManager *this)
{
  __int64 v1; // r8
  struct wil::details::IFunctorHost *v2; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  char v7; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-81h] BYREF
  struct DiagnosticsInfo v9; // [rsp+38h] [rbp-71h] BYREF
  const char *v10; // [rsp+40h] [rbp-69h]
  __int64 v11; // [rsp+48h] [rbp-61h]
  __int16 v12; // [rsp+50h] [rbp-59h]
  _BYTE v13[8]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v14; // [rsp+60h] [rbp-49h]
  int v15; // [rsp+6Ch] [rbp-3Dh]
  _BYTE v16[8]; // [rsp+80h] [rbp-29h] BYREF
  _QWORD v17[13]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD *v18; // [rsp+F0h] [rbp+47h]
  struct DiagnosticsInfo retaddr; // [rsp+108h] [rbp+5Fh]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DeleteMinuteZeroExperiences>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DeleteMinuteZeroExperiences>::GetImpl'::`2'::impl) )
  {
    if ( dword_1804E1000 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1804E1000);
      if ( dword_1804E1000 == -1 )
      {
        v17[0] = off_1803EF4E0;
        v18 = v17;
        wil::make_wnf_subscription_nothrow<CreativeFramework::Triggers::WnfContentIdPathData>(&qword_1804E1008, v6, v16);
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v16);
        atexit(CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_5_::_dynamic_atexit_destructor_for__softlandingContentPublished__);
        Init_thread_footer(&dword_1804E1000);
      }
    }
  }
  else
  {
    v7 = 0;
    v9 = retaddr;
    v10 = "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp";
    v11 = 0LL;
    v12 = 889;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MinuteZeroExperiences>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::GetImpl'::`2'::impl,
      1u,
      v1);
    v8[0] = &off_1803EF430;
    v8[1] = &v7;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, 8497738, &v9);
    wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v13, v2);
    if ( v14 )
      *(_DWORD *)(v14 + 16) = v15;
  }
  if ( dword_1804E1010 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804E1010);
    if ( dword_1804E1010 == -1 )
    {
      v17[0] = off_1803EF530;
      v18 = v17;
      wil::make_wnf_subscription_nothrow<udk::WnfCreativeIdData>(v5, v4, v16);
      wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v16);
      atexit(CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_2_::_dynamic_atexit_destructor_for__softlandingContentPublishedV2__);
      Init_thread_footer(&dword_1804E1010);
    }
  }
  return 0LL;
}
