/*
 * XREFs of ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x1804A70F8
 * Callers:
 *     ?ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG0@Z @ 0x1804A6770 (-ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801CF02C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022839C (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802283D0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AB990 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804A5B24 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseLaunchDetailsXml(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const WCHAR *a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        bool *a6)
{
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // rdi
  int v24; // eax
  const WCHAR *StringRawBuffer; // rax
  bool v26; // zf
  bool v27; // al
  __int64 v29; // [rsp+20h] [rbp-60h] BYREF
  __int64 v30; // [rsp+28h] [rbp-58h] BYREF
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v35[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( a2 && *a2 && a3 && a4 && a5 )
  {
    v30 = 0LL;
    v9 = (__int64 *)Windows::Internal::StringReference::StringReference(v35, L"Windows.Data.Xml.Dom.XmlDocument");
    v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v9,
            &v30);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6F,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v10);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      return v11;
    }
    v34 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
            &v30,
            &v34);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 113LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v12);
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_40;
    }
    v14 = v34;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v35, a2);
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 48LL))(v14, v35[0]);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 114LL;
      goto LABEL_12;
    }
    v33 = 0LL;
    v15 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
            &v30,
            &v33);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x76,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v15);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_39;
    }
    v16 = v33;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v35,
      (const WCHAR *)L"LaunchDetails");
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v35[0], &v31);
    v11 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x78,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v17);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_38;
    }
    v29 = 0LL;
    v18 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v31,
            &v29);
    v11 = v18;
    if ( v18 >= 0 )
    {
      v20 = v29;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v35,
        (const WCHAR *)L"creativeId");
      v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v20 + 56LL))(v20, v35[0], a3);
      v11 = v18;
      if ( v18 >= 0 )
      {
        if ( !WindowsIsStringEmpty(*a3) )
        {
          v21 = v29;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v35,
            (const WCHAR *)L"appActivateDetails");
          v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v21 + 56LL))(v21, v35[0], a4);
          v11 = v18;
          if ( v18 < 0 )
          {
            v19 = 131LL;
            goto LABEL_28;
          }
          if ( !WindowsIsStringEmpty(*a4) )
          {
            v22 = v29;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v35,
              (const WCHAR *)L"eventTrackingUri");
            v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v22 + 56LL))(v22, v35[0], a5);
            v11 = v18;
            if ( v18 >= 0 )
            {
              v23 = v29;
              string = 0LL;
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)v35,
                (const WCHAR *)L"isBubble");
              v24 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v23 + 56LL))(
                      v23,
                      v35[0],
                      &string);
              v11 = v24;
              if ( v24 >= 0 )
              {
                if ( WindowsIsStringEmpty(string)
                  || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
                      v26 = StrCmpW(StringRawBuffer, L"1") == 0,
                      v27 = 1,
                      !v26) )
                {
                  v27 = 0;
                }
                *a6 = v27;
                v11 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x8B,
                  (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
                  (const char *)(unsigned int)v24);
              }
              Windows::Internal::String::~String(&string);
              goto LABEL_36;
            }
            v19 = 135LL;
            goto LABEL_28;
          }
        }
        v11 = -2147024809;
LABEL_36:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        goto LABEL_37;
      }
      v19 = 125LL;
    }
    else
    {
      v19 = 122LL;
    }
LABEL_28:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_36;
  }
  return 2147942487LL;
}
