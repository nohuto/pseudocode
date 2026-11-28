/*
 * XREFs of ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803341DC
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x180334CB0 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotific_ea_180334CB0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1800F501C (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1800F5088 (-UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1801FEA08 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x1802072EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18031ACB0 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ @ 0x18032F36C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ.c)
 *     ??$Start@PEBGI@BubbleDismiss@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG$$QEAI@Z @ 0x180331550 (--$Start@PEBGI@BubbleDismiss@SoftLandingTelemetry@@SA-AV01@$$QEAPEBG$$QEAI@Z.c)
 *     ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ @ 0x18033212C (--1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ReportDismissInteractionAsync@WindowsTip@UI@Internal@Windows@@YA?AUfire_and_forget@winrt@@Uhstring@6@000@Z @ 0x18033664C (-ReportDismissInteractionAsync@WindowsTip@UI@Internal@Windows@@YA-AUfire_and_forget@winrt@@Uhstr.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803376C0 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180338A9C (-ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x18033B5D8 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss(__int64 a1, int a2)
{
  int v2; // edi
  __int64 v3; // rbx
  char IsEnabled; // al
  HSTRING v5; // rcx
  const unsigned __int16 *v6; // rax
  winrt::hstring *v7; // r15
  winrt::hstring *v8; // r14
  winrt::hstring *v9; // rsi
  winrt::hstring *v10; // rax
  winrt::impl **p_StringRawBuffer; // rcx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // rdx
  winrt::hstring *v16; // r15
  winrt::hstring *v17; // r14
  winrt::hstring *v18; // rsi
  winrt::hstring *v19; // rax
  int v20; // eax
  void *v21; // rdx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  unsigned int v26; // edi
  __int64 v27; // rdx
  char v28; // al
  HSTRING v29; // rcx
  const unsigned __int16 *v30; // rax
  winrt::hstring *v31; // r15
  winrt::hstring *v32; // r14
  winrt::hstring *v33; // rsi
  winrt::hstring *v34; // rax
  const unsigned __int16 *v35; // rdx
  const unsigned __int16 *v36; // rdx
  const unsigned __int16 *v37; // rdx
  const unsigned __int16 *v38; // rdx
  int v39; // eax
  const char *v41; // r9
  const char *v42; // r9
  winrt::impl *v43; // [rsp+20h] [rbp-1E8h] BYREF
  winrt::impl *StringRawBuffer; // [rsp+28h] [rbp-1E0h] BYREF
  winrt::impl *v45; // [rsp+30h] [rbp-1D8h] BYREF
  winrt::impl *v46; // [rsp+38h] [rbp-1D0h] BYREF
  _BYTE v47[8]; // [rsp+40h] [rbp-1C8h] BYREF
  _BYTE v48[8]; // [rsp+48h] [rbp-1C0h] BYREF
  _BYTE v49[8]; // [rsp+50h] [rbp-1B8h] BYREF
  _BYTE v50[8]; // [rsp+58h] [rbp-1B0h] BYREF
  int v51; // [rsp+60h] [rbp-1A8h]
  _BYTE *v52; // [rsp+68h] [rbp-1A0h]
  _BYTE *v53; // [rsp+70h] [rbp-198h]
  _BYTE *v54; // [rsp+78h] [rbp-190h]
  _BYTE *v55; // [rsp+80h] [rbp-188h]
  __int64 v56; // [rsp+88h] [rbp-180h]
  __int64 v57[42]; // [rsp+90h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v56 = a1;
  v51 = a2;
  LODWORD(v43) = a2;
  StringRawBuffer = (winrt::impl *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 64), 0LL);
  SoftLandingTelemetry::BubbleDismiss::Start<unsigned short const *,unsigned int>(
    (SoftLandingTelemetry::BubbleDismiss *)v57,
    (const unsigned __int16 **)&StringRawBuffer,
    (unsigned int *)&v43);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
  {
    if ( v2 != 1 )
    {
      try
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
        v5 = *(HSTRING *)(v3 + 64);
        if ( IsEnabled )
        {
          v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v5, 0LL);
          winrt::hstring::hstring((winrt::hstring *)&StringRawBuffer, v6);
          winrt::hstring::hstring((winrt::hstring *)&v46, (winrt::impl **)(v3 + 312));
          winrt::hstring::hstring((winrt::hstring *)&v45, (winrt::impl **)(v3 + 320));
          winrt::hstring::hstring((winrt::hstring *)&v43, (winrt::impl **)(v3 + 328));
          v52 = v47;
          v7 = winrt::hstring::hstring((winrt::hstring *)v47, &v43);
          v53 = v48;
          v8 = winrt::hstring::hstring((winrt::hstring *)v48, &v45);
          v54 = v49;
          v9 = winrt::hstring::hstring((winrt::hstring *)v49, &v46);
          v10 = winrt::hstring::hstring((winrt::hstring *)v50, &StringRawBuffer);
          Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync(v10, v9, v8, v7, (_DWORD)v43);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v43);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v45);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v46);
          p_StringRawBuffer = &StringRawBuffer;
        }
        else
        {
          v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v5, 0LL);
          winrt::hstring::hstring((winrt::hstring *)&v43, v12);
          v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v3 + 176), 0LL);
          winrt::hstring::hstring((winrt::hstring *)&v45, v13);
          v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v3 + 184), 0LL);
          winrt::hstring::hstring((winrt::hstring *)&v46, v14);
          v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v3 + 168), 0LL);
          winrt::hstring::hstring((winrt::hstring *)&StringRawBuffer, v15);
          v55 = v50;
          v16 = winrt::hstring::hstring((winrt::hstring *)v50, &StringRawBuffer);
          v54 = v49;
          v17 = winrt::hstring::hstring((winrt::hstring *)v49, &v46);
          v53 = v48;
          v18 = winrt::hstring::hstring((winrt::hstring *)v48, &v45);
          v19 = winrt::hstring::hstring((winrt::hstring *)v47, &v43);
          Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync(v19, v18, v17, v16, (_DWORD)v43);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&StringRawBuffer);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v46);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v45);
          p_StringRawBuffer = &v43;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)p_StringRawBuffer);
      }
      catch ( ... )
      {
        v41 = (const char *)(unsigned int)*winrt::to_hresult(&v43);
        if ( (int)v41 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x835,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v41);
        v2 = v51;
        v3 = v56;
      }
    }
    v20 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(v3, 1LL);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x839,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v20);
    if ( v2 != 1 )
    {
      v22 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers((RTL_SRWLOCK *)v3);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x83F,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v22);
      v23 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)v3);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x844,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v23);
      v24 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ShowNotificationCenterMessage((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)v3);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x846,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v24);
    }
  }
  else
  {
    try
    {
      v28 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
      v29 = *(HSTRING *)(v3 + 64);
      if ( v28 )
      {
        v30 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v29, 0LL);
        winrt::hstring::hstring((winrt::hstring *)&v43, v30);
        winrt::hstring::hstring((winrt::hstring *)&v45, (winrt::impl **)(v3 + 312));
        winrt::hstring::hstring((winrt::hstring *)&v46, (winrt::impl **)(v3 + 320));
        winrt::hstring::hstring((winrt::hstring *)&StringRawBuffer, (winrt::impl **)(v3 + 328));
      }
      else
      {
        v35 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v29, 0LL);
        winrt::hstring::hstring((winrt::hstring *)&v43, v35);
        v36 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v3 + 176), 0LL);
        winrt::hstring::hstring((winrt::hstring *)&v45, v36);
        v37 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v3 + 184), 0LL);
        winrt::hstring::hstring((winrt::hstring *)&v46, v37);
        v38 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v3 + 168), 0LL);
        winrt::hstring::hstring((winrt::hstring *)&StringRawBuffer, v38);
      }
      v55 = v50;
      v31 = winrt::hstring::hstring((winrt::hstring *)v50, &StringRawBuffer);
      v54 = v49;
      v32 = winrt::hstring::hstring((winrt::hstring *)v49, &v46);
      v53 = v48;
      v33 = winrt::hstring::hstring((winrt::hstring *)v48, &v45);
      v34 = winrt::hstring::hstring((winrt::hstring *)v47, &v43);
      Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync(v34, v33, v32, v31, (_DWORD)v43);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&StringRawBuffer);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v46);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v45);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v43);
    }
    catch ( ... )
    {
      v42 = (const char *)(unsigned int)*winrt::to_hresult(&v43);
      if ( (int)v42 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x861,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v42);
      v2 = v51;
      v3 = v56;
    }
    v39 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(v3, 1LL);
    if ( v39 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x864,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v39);
    if ( v2 != 1 )
    {
      v25 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)v3);
      v26 = v25;
      if ( v25 < 0 )
      {
        v27 = 2152LL;
        goto LABEL_19;
      }
    }
  }
  v25 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(
          (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)v3,
          v21);
  v26 = v25;
  if ( v25 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v57);
    v26 = 0;
    goto LABEL_30;
  }
  v27 = 2156LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v25);
LABEL_30:
  SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss((SoftLandingTelemetry::BubbleDismiss *)v57);
  return v26;
}
