/*
 * XREFs of ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1804B42FC
 * Callers:
 *     ?HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x1804B0BD0 (-HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIA.c)
 *     ?HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x1804B0C10 (-HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUI.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateAndShowNotification@V_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_@@@Z @ 0x1804AF074 (--$CreateAndShowNotification@V_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z @ 0x1804AF5B4 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@M_ea_1804AF5B4.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1804AFFC8 (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsSoftLandingFollowUIAEnabled@@YA_NXZ @ 0x1804B0DA0 (-IsSoftLandingFollowUIAEnabled@@YA_NXZ.c)
 *     ?IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1804B0F00 (-IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B0F3C (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1804B146C (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1804B1D74 (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B317C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1804B36C0 (-_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B3E4C (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2)
{
  const WCHAR *StringRawBuffer; // rbx
  struct SoftLandingTelemetry *v5; // rax
  char v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  PCWSTR v9; // rax
  const unsigned __int16 *v10; // rbx
  __int64 v11; // rdi
  int v12; // eax
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  struct IUIAutomationElement *v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  HWND v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct tagRECT v24; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v25[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 6), 0LL);
  v5 = SoftLandingTelemetry::Instance();
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>((__int64)v25, *((_QWORD *)v5 + 1), (__int64)"UpdateCreative");
  v25[0] = (volatile signed __int32 *)&SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity((SoftLandingTelemetry::UpdateCreative *)v25, StringRawBuffer);
  v6 = 1;
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible(this)
    || Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn(this) )
  {
    goto LABEL_24;
  }
  v20 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch>(&v20);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
    v18 = 0LL;
    v10 = (const unsigned __int16 *)v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    if ( (int)LookupAnchorPosition(a2, v10, &v18, &v22) >= 0
      && ((int (__fastcall *)(struct IUIAutomation *, _QWORD, struct IUIAutomationElement *, int *))a2->lpVtbl->CompareElements)(
           a2,
           *((_QWORD *)this + 30),
           v18,
           &v19) >= 0
      && v19 )
    {
      v11 = *((_QWORD *)this + 30);
      *(_QWORD *)&v24.left = 0LL;
      *(_QWORD *)&v24.right = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v11 + 344LL))(v11, &v24);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x207,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v12);
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        goto LABEL_19;
      }
      if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v24) )
      {
        wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 36, &SRWLock);
        if ( (unsigned __int8)IsSoftLandingFollowUIAEnabled() && !*((_DWORD *)this + 64) )
        {
          v6 = 0;
          *(_QWORD *)v23 = this;
          v13 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 120);
          if ( !*((_QWORD *)this + 7) )
            v13 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 64);
          v14 = CreateAndShowNotification<_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_>(
                  v13,
                  *((HSTRING *)this + 6),
                  v22,
                  &v24,
                  (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)v23);
          v8 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x216,
              (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              (const char *)(unsigned int)v14);
            if ( SRWLock )
              ReleaseSRWLockExclusive(SRWLock);
            goto LABEL_18;
          }
        }
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
      }
      else
      {
        v6 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_24:
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible(this)
      && v6
      && !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn(this) )
    {
      v15 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(this);
      v8 = v15;
      if ( v15 < 0 )
      {
        v16 = 548LL;
LABEL_31:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_33;
      }
      v15 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(this);
      v8 = v15;
      if ( v15 < 0 )
      {
        v16 = 550LL;
        goto LABEL_31;
      }
    }
    wil::ActivityBase<0,0,5>::Stop((__int64)v25);
    v8 = 0;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1FB,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v7);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_33:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative(v25);
  return v8;
}
