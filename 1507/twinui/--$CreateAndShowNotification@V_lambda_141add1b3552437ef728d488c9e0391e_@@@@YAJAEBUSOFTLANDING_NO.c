/*
 * XREFs of ??$CreateAndShowNotification@V_lambda_141add1b3552437ef728d488c9e0391e_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_141add1b3552437ef728d488c9e0391e_@@@Z @ 0x1804AEEB0
 * Callers:
 *     _lambda_8453d51b62a8a7fa4616e7679943a58a_::operator() @ 0x1804B0014 (_lambda_8453d51b62a8a7fa4616e7679943a58a_--operator().c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ABAC4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@PEAPEAUIToastNotification@835@@Z @ 0x1804B07B8 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 *     ?SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1804B27A8 (-SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z.c)
 */

__int64 __fastcall CreateAndShowNotification<_lambda_141add1b3552437ef728d488c9e0391e_>(
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  struct Windows::UI::Notifications::IToastNotification *v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v16; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v16 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v18,
         (__int64 *)&v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v6 = CreateNotification(a1, a2, v16, 0LL, 0LL, &v14);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 248LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)v7);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      goto LABEL_16;
    }
    v9 = SuppressToastPopup(v14);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x33D,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
      v7 = v5;
      v8 = 250LL;
      goto LABEL_7;
    }
    v15 = 0LL;
    v10 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&hstringHeader,
      L"Windows.SystemToast.SoftLanding");
    v11 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, PVOID, __int64 *))(*(_QWORD *)v10 + 56LL))(
            v10,
            hstringHeader.Reserved.Reserved1,
            &v15);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v15 + 48LL))(
              v15,
              v14);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
        goto LABEL_14;
      }
      v12 = 255LL;
    }
    else
    {
      v12 = 253LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v11);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xF5,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v5;
}
