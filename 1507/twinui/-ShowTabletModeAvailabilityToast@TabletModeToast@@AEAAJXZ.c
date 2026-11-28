/*
 * XREFs of ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1804E3BF8
 * Callers:
 *     _lambda_711e9f439a4a75241f07722e5bb28f25_::operator() @ 0x1804E2914 (_lambda_711e9f439a4a75241f07722e5bb28f25_--operator().c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180051D94 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1801CF078 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ABA88 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ABAC4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1804E32B4 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 *     ?SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@Z @ 0x1804E39E8 (-SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@.c)
 */

__int64 __fastcall TabletModeToast::ShowTabletModeAvailabilityToast(TabletModeToast *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdi
  int v4; // eax
  TabletModeToast *v5; // rcx
  __int64 v6; // rdx
  TabletModeToast *v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  TabletModeToast *v15; // rcx
  struct Windows::Data::Xml::Dom::IXmlDocument *v17; // [rsp+20h] [rbp-19h] BYREF
  __int64 v18; // [rsp+28h] [rbp-11h] BYREF
  __int64 v19; // [rsp+30h] [rbp-9h] BYREF
  __int64 v20; // [rsp+38h] [rbp-1h] BYREF
  __int64 v21; // [rsp+40h] [rbp+7h] BYREF
  HSTRING v22[4]; // [rsp+48h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v18 = 0LL;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)string,
         &v18);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v17 = 0LL;
    v3 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)v3 + 64LL))(
           v3,
           5LL,
           &v17);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 365LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v4);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      goto LABEL_24;
    }
    v4 = TabletModeToast::SetXmlInnerTextFromResource(
           v5,
           v17,
           (const WCHAR *)L"/toast/visual/binding/text[number(@id)='1']",
           0x3016u);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 367LL;
      goto LABEL_9;
    }
    v4 = TabletModeToast::SetXmlInnerTextFromResource(
           v7,
           v17,
           (const WCHAR *)L"/toast/visual/binding/text[number(@id)='2']",
           0x3017u);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 368LL;
      goto LABEL_9;
    }
    v19 = 0LL;
    v8 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v22,
      (const WCHAR *)TabletModeToast::s_appId);
    v9 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, v22[0], &v19);
    v2 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x173,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v9);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_23;
    }
    v21 = 0LL;
    v10 = (__int64 *)Windows::Internal::StringReference::StringReference(
                       v22,
                       L"Windows.UI.Notifications.ToastNotification");
    v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            *v10,
            &v21);
    v2 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x176,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v11);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_22;
    }
    v20 = 0LL;
    v12 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v13 = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, __int64 *))(*(_QWORD *)v12 + 48LL))(
            v12,
            v17,
            &v20);
    v2 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v20);
      v2 = v13;
      if ( v13 >= 0 )
      {
        TabletModeToast::IncreaseTabletModeAvailabilityToastCount(v15);
        v2 = 0;
        goto LABEL_20;
      }
      v14 = 378LL;
    }
    else
    {
      v14 = 377LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v13);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x16A,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v1);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v2;
}
