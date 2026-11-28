/*
 * XREFs of ?ParseAppActivateDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAU6@AEAW4AppLaunchType@2345@11@Z @ 0x1804A6CE8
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

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseAppActivateDetailsXml(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        HSTRING a2,
        HSTRING *a3,
        enum Windows::Internal::UI::SoftLanding::AppLaunchType *a4,
        HSTRING *a5,
        HSTRING *a6)
{
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v24; // rdi
  const WCHAR *v25; // rax
  const WCHAR *v26; // rax
  __int64 v27; // rdi
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v30; // [rsp+28h] [rbp-58h] BYREF
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  __int64 v32; // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v35[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( !WindowsIsStringEmpty(a2) && a3 && a5 && a6 )
  {
    v31 = 0LL;
    v9 = (__int64 *)Windows::Internal::StringReference::StringReference(v35, L"Windows.Data.Xml.Dom.XmlDocument");
    v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v9,
            &v31);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA6,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v10);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      return v11;
    }
    v34 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
            &v31,
            &v34);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 168LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v12);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_44;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v34 + 48LL))(v34, a2);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 169LL;
      goto LABEL_11;
    }
    v33 = 0LL;
    v14 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
            &v31,
            &v33);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAD,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v14);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_43;
    }
    v15 = v33;
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v35,
      (const WCHAR *)L"AppActivateDetails");
    v16 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, v35[0], &v32);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xAF,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v16);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_42;
    }
    v30 = 0LL;
    v17 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v32,
            &v30);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 177LL;
LABEL_29:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v17);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_41;
    }
    v19 = v30;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v35,
      (const WCHAR *)L"appId");
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v19 + 56LL))(v19, v35[0], a3);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 180LL;
      goto LABEL_29;
    }
    *(_DWORD *)a4 = 0;
    if ( WindowsIsStringEmpty(*a3) )
    {
      *(_DWORD *)a4 = 1;
LABEL_27:
      v24 = v30;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v35,
        (const WCHAR *)L"activateArgs");
      v17 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v24 + 56LL))(v24, v35[0], a5);
      v11 = v17;
      if ( v17 >= 0 )
      {
        v11 = 0;
        goto LABEL_40;
      }
      v18 = 209LL;
      goto LABEL_29;
    }
    v20 = v30;
    string = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v35,
      (const WCHAR *)L"appActivateType");
    v21 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v20 + 56LL))(v20, v35[0], &string);
    v11 = v21;
    if ( v21 < 0 )
    {
      v22 = 191LL;
LABEL_35:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v21);
LABEL_38:
      Windows::Internal::String::~String(&string);
      goto LABEL_40;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( StrCmpIW(StringRawBuffer, L"launch") )
    {
      v25 = WindowsGetStringRawBuffer(string, 0LL);
      if ( StrCmpIW(v25, L"protocol") )
      {
        v26 = WindowsGetStringRawBuffer(string, 0LL);
        if ( !StrCmpIW(v26, L"file") )
        {
          v27 = v30;
          *(_DWORD *)a4 = 4;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v35,
            (const WCHAR *)L"activateVerb");
          v21 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v27 + 56LL))(v27, v35[0], a6);
          v11 = v21;
          if ( v21 < 0 )
          {
            v22 = 203LL;
            goto LABEL_35;
          }
          if ( WindowsIsStringEmpty(*a6) )
          {
            v11 = -2147024809;
            goto LABEL_38;
          }
        }
      }
      else
      {
        *(_DWORD *)a4 = 3;
      }
    }
    else
    {
      *(_DWORD *)a4 = 2;
    }
    Windows::Internal::String::~String(&string);
    goto LABEL_27;
  }
  return 2147942487LL;
}
