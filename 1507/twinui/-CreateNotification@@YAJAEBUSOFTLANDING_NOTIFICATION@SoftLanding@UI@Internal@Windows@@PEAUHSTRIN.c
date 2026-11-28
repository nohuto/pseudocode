/*
 * XREFs of ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@PEAPEAUIToastNotification@835@@Z @ 0x1804B07B8
 * Callers:
 *     ??$CreateAndShowNotification@V_lambda_141add1b3552437ef728d488c9e0391e_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_141add1b3552437ef728d488c9e0391e_@@@Z @ 0x1804AEEB0 (--$CreateAndShowNotification@V_lambda_141add1b3552437ef728d488c9e0391e_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$CreateAndShowNotification@V_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_@@@Z @ 0x1804AF074 (--$CreateAndShowNotification@V_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$CreateAndShowNotification@V_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_@@@Z @ 0x1804AF248 (--$CreateAndShowNotification@V_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_@@@@YAJAEBUSOFTLANDING_NO.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1801CF078 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ABA88 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1804AF828 (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x1804B15D4 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGW4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804B2850 (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGW4SoftLandingTemplateT.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@@Z @ 0x1804B2A14 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 */

__int64 __fastcall CreateNotification(
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2,
        const WCHAR *a3,
        HWND a4,
        struct tagRECT *a5,
        struct Windows::UI::Notifications::IToastNotification **a6)
{
  HSTRING v7; // rcx
  bool v10; // si
  bool v11; // bl
  HSTRING v12; // rcx
  unsigned int v13; // edi
  int updated; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  struct Windows::Data::Xml::Dom::IXmlDocument *v17; // rbx
  PCWSTR v18; // rax
  int v19; // eax
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rdx
  struct Windows::UI::Notifications::IToastNotification *v23; // rax
  struct Windows::Data::Xml::Dom::IXmlDocument *v25; // [rsp+30h] [rbp-49h] BYREF
  struct Windows::UI::Notifications::IToastNotification *v26; // [rsp+38h] [rbp-41h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+40h] [rbp-39h] BYREF
  __int64 v28; // [rsp+48h] [rbp-31h] BYREF
  struct Windows::UI::Notifications::IToastNotification **v29; // [rsp+50h] [rbp-29h]
  HSTRING string; // [rsp+58h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v7 = (HSTRING)*((_QWORD *)a1 + 1);
  StringRawBuffer = a3;
  v10 = 1;
  v29 = a6;
  v11 = v7 && WindowsGetStringLen(v7);
  v12 = (HSTRING)*((_QWORD *)a1 + 2);
  if ( v12 && WindowsGetStringLen(v12) )
    v13 = v11;
  else
    v13 = v11 + 4;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  updated = (*(__int64 (__fastcall **)(LPCWSTR, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)StringRawBuffer + 64LL))(
              StringRawBuffer,
              v13,
              &v25);
  v15 = updated;
  if ( updated >= 0 )
  {
    updated = UpdateToastTemplateWithData(v25, a1, a2);
    v15 = updated;
    if ( updated < 0 )
    {
      v16 = 627LL;
      goto LABEL_17;
    }
    if ( a4 && a5 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        &StringRawBuffer,
        (__int64)a5,
        (__int64)&a5->top,
        (__int64)&a5->right,
        (__int64)&a5->bottom);
      v17 = v25;
      v18 = WindowsGetStringRawBuffer(a2, 0LL);
      updated = UpdateSoftLandingMetadata(v17, v18, *((unsigned int *)a1 + 10), a4, a5);
      v15 = updated;
      if ( updated < 0 )
      {
        v16 = 636LL;
        goto LABEL_17;
      }
    }
    else
    {
      v10 = 0;
    }
    v28 = 0LL;
    Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotification");
    v19 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            (__int64)string,
            &v28);
    v15 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x281,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v19);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_29;
    }
    v26 = 0LL;
    v20 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v21 = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(*(_QWORD *)v20 + 48LL))(
            v20,
            v25,
            &v26);
    v15 = v21;
    if ( v21 >= 0 )
    {
      v21 = SetNotificationIdentity(v26, v10, a2);
      v15 = v21;
      if ( v21 >= 0 )
      {
        v23 = v26;
        v26 = 0LL;
        v15 = 0;
        *v29 = v23;
        goto LABEL_27;
      }
      v22 = 646LL;
    }
    else
    {
      v22 = 644LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v21);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    goto LABEL_28;
  }
  v16 = 626LL;
LABEL_17:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return v15;
}
