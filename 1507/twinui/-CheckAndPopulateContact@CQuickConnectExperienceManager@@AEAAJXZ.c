/*
 * XREFs of ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x18025E390
 * Callers:
 *     ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025F9C0 (-OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?PopulateDelayLoadedContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@PEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x18025FF00 (-PopulateDelayLoadedContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@PEAUIContact@Contac.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ActivateInstance@UIContactCardOptions@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactCardOptions@Contacts@ApplicationModel@1@@Z @ 0x18025C518 (--$ActivateInstance@UIContactCardOptions@Contacts@ApplicationModel@Windows@@@Foundation@Windows@.c)
 *     ??$Start@$$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@SA?AV01@XZ @ 0x18025D654 (--$Start@$$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??$WrapWithTask@V_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@Z @ 0x18025D774 (--$WrapWithTask@V_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??$WrapWithTask@V_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@Z @ 0x18025D7D8 (--$WrapWithTask@V_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_ @ 0x18025D83C (_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_--_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_.c)
 *     _lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::_lambda_9f37cfdc7bed9d393d866ee7c5ca0047__0 @ 0x18025D960 (_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_--_lambda_9f37cfdc7bed9d393d866ee7c5ca0047__0.c)
 *     _lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_ @ 0x18025DC1C (_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_--__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_.c)
 *     _lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_ @ 0x18025DC4C (_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_--__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_.c)
 *     ??1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ @ 0x18025DD18 (--1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?Split@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA?AV12@XZ @ 0x1802605DC (-Split@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CQuickConnectExperienceManager::CheckAndPopulateContact(
        CQuickConnectExperienceManager *this,
        char a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  int v5; // eax
  HRESULT v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  IUnknown **v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rbx
  __int64 *v12; // rax
  __int64 *v13; // rax
  volatile int *v14; // rdx
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v20[2]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-88h]
  volatile signed __int32 *v23[40]; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v25[44]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v20[1] = (Windows::Internal::ComTaskPool::CRemoteTask *)-2LL;
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Start<>(
    (QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v24,
    a2);
  v3 = *((_QWORD *)this + 35);
  if ( !v3 )
    goto LABEL_24;
  if ( !*((_QWORD *)this + 36) )
  {
LABEL_16:
    if ( *((_BYTE *)this + 324) && *((_QWORD *)this + 41) )
    {
      v11 = *((_QWORD *)this + 35);
      v19 = v11;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v17 = *((_QWORD *)this + 41);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
      QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Split(v24, v23);
      v12 = lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_(
              v25,
              &v19,
              &v17,
              (const struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v23);
      v13 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_>(
              (__int64 *)v20,
              (__int64)v12);
      v6 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, (unsigned int)this, 0, (IUnknown *)*v13, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v20, v14);
      lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_(v25);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x389,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        goto LABEL_22;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
      QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
LABEL_24:
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v24, 0);
    v6 = 0;
    goto LABEL_25;
  }
  v19 = *((_QWORD *)this + 35);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v17 = *((_QWORD *)this + 36);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
  LOBYTE(v16) = *((_BYTE *)this + 324);
  v18 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Contacts.ContactCardOptions",
    0x35u,
    0x34u);
  v4 = v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v5 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Contacts::IContactCardOptions>(v4, &v18);
  v6 = v5;
  v22 = 0LL;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 56LL))(v18, *((unsigned int *)this + 74));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 855LL;
      goto LABEL_11;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 72LL))(v18, *((unsigned int *)this + 75));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 856LL;
      goto LABEL_11;
    }
    QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Split(v24, v23);
    v8 = lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::_lambda_9f37cfdc7bed9d393d866ee7c5ca0047__0(
           (__int64)v25,
           &v19,
           &v17,
           &v18,
           &v16,
           (struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)v23);
    v9 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_>(v20, v8);
    v6 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, (unsigned int)this, 0, *v9, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v20, v10);
    lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_(v25);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x36C,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v23);
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
    QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_16;
  }
  v7 = 854LL;
LABEL_11:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_25:
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(v24);
  return (unsigned int)v6;
}
