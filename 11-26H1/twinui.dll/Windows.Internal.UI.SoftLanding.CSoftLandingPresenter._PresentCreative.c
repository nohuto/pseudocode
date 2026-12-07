/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()
 * Callees:
 *     ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z
 *     ?SetCreativeImpression@@YAJPEBG@Z
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v4; // rdx
  HKEY v5; // rcx
  int v7; // eax
  int v8; // ebx
  HRESULT v9; // eax
  const unsigned __int16 *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **v13; // rax
  HWND v14; // r8
  int v15; // eax
  const unsigned __int16 *v16; // rax
  int v17; // eax
  int v18; // eax
  char v19[8]; // [rsp+78h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-11h] BYREF
  DWORD pcbData[2]; // [rsp+88h] [rbp-9h] BYREF
  HWND v22; // [rsp+90h] [rbp-1h] BYREF
  __int64 v23; // [rsp+98h] [rbp+7h] BYREF
  struct _FILETIME v24; // [rsp+A0h] [rbp+Fh] BYREF
  struct tagRECT v25; // [rsp+A8h] [rbp+17h] BYREF
  int v26[4]; // [rsp+B8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v24 = 0LL;
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 56), 0LL);
    if ( SHRegGetFILETIME(v5, v4, StringRawBuffer, &v24) >= 0 )
    {
      LODWORD(ppv) = 0;
      pcbData[0] = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
             L"Enabled",
             0x10010u,
             0LL,
             &ppv,
             pcbData) )
      {
        pcbData[0] = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
          L"Enabled",
          0x20010010u,
          0LL,
          &ppv,
          pcbData);
      }
      v19[0] = (_DWORD)ppv != 0;
      v22 = (HWND)WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        (const WCHAR **)&v22,
        (__int64 *)&v24,
        v19);
      return 2147942583LL;
    }
  }
  v25 = 0LL;
  *(_OWORD *)v26 = 0LL;
  v22 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v23 = 0LL;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v23);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        949LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v7);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      return (unsigned int)v8;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v9 = CoCreateInstance(&CLSID_CUIAutomation, 0LL, 1u, &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, &ppv);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        952LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_21;
    }
    *(_QWORD *)pcbData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    v10 = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
    v8 = LookupAnchorPosition((struct IUIAutomation *)ppv, v10, (struct IUIAutomationElement **)pcbData, &v22);
    if ( v8 < 0 )
    {
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
      goto LABEL_20;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)pcbData + 344LL))(*(_QWORD *)pcbData, &v25);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 958LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_19;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v25);
    v11 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
            this,
            v22,
            (struct IUIAutomation *)ppv,
            *(struct IUIAutomationElement **)pcbData);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 961LL;
      goto LABEL_18;
    }
    v11 = CalculateEdgeWeight(
            (__int64)ppv,
            *(__int64 *)pcbData,
            *((_QWORD *)this + 43),
            *(_DWORD *)((char *)this + (*((_QWORD *)this + 8) != 0LL ? 0x38 : 0) + 196),
            (tagRECT *)v26);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 964LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  v13 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                                                                        (_lambda_aec159daf75c9a566e43618f77172940_ *)&v23,
                                                                        this);
  v15 = CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39_(
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this
                                                                      + (*((_QWORD *)this + 8) != 0LL ? 208LL : 152LL)),
          *((HSTRING *)this + 6),
          v14,
          &v25,
          (struct tagRECT *)v26,
          *((HSTRING *)this + 10),
          *((HSTRING *)this + 9),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 120),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 136),
          *((HSTRING *)this + 12),
          *((HSTRING *)this + 13),
          *((HSTRING *)this + 14),
          v13);
  v8 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      972LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v8;
  }
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    v16 = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
    v17 = SetCreativeImpression(v16);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        976LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v17);
    }
  }
  v18 = ProcessCreativeEvent(
          0,
          *(HSTRING *)((char *)this
                     + (((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 8) >> 64) & 0x38)
                     + 200));
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      978LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v18);
  }
  return 0LL;
}
