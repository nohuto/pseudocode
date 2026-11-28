/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B36F8
 * Callers:
 *     _lambda_d546097c6878b8b67deeeab67c3549e1_::operator() @ 0x1804B0154 (_lambda_d546097c6878b8b67deeeab67c3549e1_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1804AEC14 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ??$CreateAndShowNotification@V_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_@@@Z @ 0x1804AF248 (--$CreateAndShowNotification@V_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z @ 0x1804AF5B4 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@M_ea_1804AF5B4.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B0F3C (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1804B146C (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1804B3C04 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1804B3DB0 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(HSTRING *this)
{
  HWND v1; // r8
  int v3; // eax
  int v4; // edi
  HRESULT Instance; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  struct IUIAutomationElement *v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  bool v11; // zf
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // ebx
  int v16; // eax
  HSTRING *v17; // rdx
  int v18; // eax
  struct IUIAutomation *ppv; // [rsp+30h] [rbp-40h] BYREF
  int v20[2]; // [rsp+38h] [rbp-38h] BYREF
  struct IUIAutomationElement *v21; // [rsp+40h] [rbp-30h] BYREF
  HWND v22; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v23; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = 0LL;
  *(_QWORD *)&v23.left = 0LL;
  *(_QWORD *)&v23.right = 0LL;
  v22 = 0LL;
  if ( this[7] )
  {
    *(_QWORD *)v20 = 0LL;
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch>((__int64 *)v20);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2D5,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v3);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
      return (unsigned int)v4;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_CUIAutomation,
                 0LL,
                 1u,
                 &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                 (LPVOID *)&ppv);
    v4 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2D8,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)Instance);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_14;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[7], 0LL);
    v4 = LookupAnchorPosition(ppv, StringRawBuffer, &v21, &v22);
    if ( v4 < 0 )
    {
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_13;
    }
    v7 = v21;
    v8 = ((__int64 (__fastcall *)(struct IUIAutomationElement *, struct tagRECT *))v21->lpVtbl->get_CurrentBoundingRectangle)(
           v21,
           &v23);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 734LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_12;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v23);
    v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
           (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this,
           v22,
           ppv,
           v7);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 737LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
    v1 = v22;
  }
  v11 = this[7] == 0LL;
  v12 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(this + 15);
  *(_QWORD *)v20 = this;
  if ( v11 )
    v12 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(this + 8);
  v13 = CreateAndShowNotification<_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_>(
          v12,
          this[6],
          v1,
          &v23,
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)v20);
  v15 = v13;
  if ( v13 >= 0 )
  {
    v16 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 0LL, v14);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2EA,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v16);
    v17 = this + 15;
    if ( !this[7] )
      v17 = this + 8;
    v18 = ProcessCreativeEvent(0, v17[6]);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2EB,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v18);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2E8,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v13);
    return v15;
  }
}
