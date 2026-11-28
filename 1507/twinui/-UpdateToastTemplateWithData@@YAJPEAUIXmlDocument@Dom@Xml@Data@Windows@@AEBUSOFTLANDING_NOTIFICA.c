/*
 * XREFs of ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@@Z @ 0x1804B2A14
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@PEAPEAUIToastNotification@835@@Z @ 0x1804B07B8 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801CF02C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022839C (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DF8C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x1803AB8AC (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x1803AB8F8 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x1804B0648 (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1804B14E0 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1804B176C (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 */

__int64 __fastcall UpdateToastTemplateWithData(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        HSTRING *a2,
        HSTRING a3)
{
  const unsigned __int16 *StringRawBuffer; // r15
  const unsigned __int16 *v6; // r13
  PCWSTR v7; // rax
  HSTRING v8; // rcx
  unsigned __int16 *v9; // rsi
  WCHAR *v10; // rax
  HSTRING v11; // rcx
  unsigned __int16 *v12; // rax
  HSTRING v13; // rcx
  HSTRING *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdi
  unsigned int v20; // esi
  int appended; // eax
  __int64 v22; // rdx
  int v23; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v24; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v25; // r8
  __int64 v26; // rdi
  int v27; // eax
  int v28; // eax
  unsigned __int16 *v29; // r15
  int v30; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v31; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v32; // r8
  HSTRING v33; // rsi
  __int64 *v34; // rax
  int v35; // eax
  __int64 v36; // rdi
  int v37; // eax
  __int64 v38; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v39; // rdi
  struct Windows::Data::Xml::Dom::IXmlNode *v40; // rsi
  HSTRING v41; // rdi
  const WCHAR *v42; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v43; // rsi
  HSTRING v44; // rdi
  struct Windows::Data::Xml::Dom::IXmlNode *v45; // rsi
  const WCHAR *v46; // rdx
  HSTRING v47; // rdi
  int v48; // eax
  int v49; // eax
  __int64 (__fastcall **v50)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  __int64 *v51; // rdi
  int v52; // eax
  unsigned __int16 *v53; // rsi
  HSTRING *v54; // rax
  int v55; // eax
  __int64 v56; // rdx
  const WCHAR *v57; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v59; // [rsp+20h] [rbp-79h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v60; // [rsp+28h] [rbp-71h] BYREF
  HSTRING string; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int16 *v62; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *v63; // [rsp+40h] [rbp-59h] BYREF
  HSTRING v64; // [rsp+48h] [rbp-51h] BYREF
  __int64 v65; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v66; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int16 *v67; // [rsp+60h] [rbp-39h]
  HSTRING *v68; // [rsp+68h] [rbp-31h]
  HSTRING v69[4]; // [rsp+70h] [rbp-29h] BYREF
  HSTRING v70[4]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v68 = a2;
  string = a3;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*a2, 0LL);
  v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[1], 0LL);
  v7 = WindowsGetStringRawBuffer(a2[2], 0LL);
  v8 = a2[3];
  v9 = (unsigned __int16 *)v7;
  v63 = (unsigned __int16 *)v7;
  v10 = (WCHAR *)WindowsGetStringRawBuffer(v8, 0LL);
  v11 = a2[4];
  v64 = (HSTRING)v10;
  v12 = (unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
  v13 = a2[6];
  v62 = v12;
  v65 = 0LL;
  v67 = (unsigned __int16 *)WindowsGetStringRawBuffer(v13, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
  v14 = Windows::Internal::StringReference::StringReference(v70, L"text");
  v15 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(*(_QWORD *)a1 + 128LL))(
          a1,
          *v14,
          &v65);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 125LL;
LABEL_31:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_69;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v65 + 48LL))(v65, &v66);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_20;
  }
  if ( !v66 )
    goto LABEL_20;
  v19 = v65;
  v20 = 0;
  v59 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
  appended = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v19 + 56LL))(
               v19,
               0LL,
               &v59);
  v16 = appended;
  if ( appended >= 0 )
  {
    v23 = StringCchLengthW(StringRawBuffer, 0x7FFFFFFFuLL, (unsigned __int64 *)&v60);
    if ( v23 >= 0 )
    {
      if ( v60 )
      {
        v24 = v59;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v69,
          (const WCHAR *)StringRawBuffer);
        appended = CreateAndAppendTextNode(v69[0], v24, v25);
        v16 = appended;
        if ( appended < 0 )
        {
          v22 = 134LL;
          goto LABEL_27;
        }
        v20 = 1;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x84,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v23);
    }
    if ( v66 > v20 )
    {
      v26 = v65;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v26 + 56LL))(
                   v26,
                   v20,
                   &v59);
      v16 = appended;
      if ( appended < 0 )
      {
        v22 = 140LL;
        goto LABEL_27;
      }
      v27 = StringCchLengthW(v6, 0x7FFFFFFFuLL, (unsigned __int64 *)&v60);
      if ( v27 >= 0 )
      {
        if ( v60 )
        {
          v31 = v59;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v69,
            (const WCHAR *)v6);
          appended = CreateAndAppendTextNode(v69[0], v31, v32);
          v16 = appended;
          if ( appended < 0 )
          {
            v22 = 144LL;
            goto LABEL_27;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8E,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v27);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    v9 = v63;
LABEL_20:
    v28 = StringCchLengthW(v9, 0x104uLL, (unsigned __int64 *)&v60);
    if ( v28 >= 0 )
    {
      if ( v60 )
      {
        v15 = SetToastImageSrc(a1, (char *)v9, (const WCHAR *)v64);
        v16 = v15;
        if ( v15 < 0 )
        {
          v17 = 151LL;
          goto LABEL_31;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x95,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v28);
    }
    v29 = v62;
    v30 = StringCchLengthW(v62, 0x104uLL, (unsigned __int64 *)&v60);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAC,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v30);
LABEL_68:
      v16 = 0;
      goto LABEL_69;
    }
    if ( !v60 )
      goto LABEL_68;
    v33 = string;
    if ( WindowsIsStringEmpty(string) )
      goto LABEL_68;
    v63 = 0LL;
    v34 = (__int64 *)Windows::Internal::StringReference::StringReference(v70, L"Windows.Data.Xml.Dom.XmlDocument");
    v35 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v34,
            (__int64 *)&v63);
    v16 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB1,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v35);
LABEL_66:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
      goto LABEL_69;
    }
    v36 = (__int64)v63;
    v59 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v69,
      (const WCHAR *)L"LaunchDetails");
    v37 = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v36 + 72LL))(
            v36,
            v69[0],
            &v59);
    v16 = v37;
    if ( v37 >= 0 )
    {
      v39 = v59;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v69,
        (const WCHAR *)L"creativeId");
      v37 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v39 + 64LL))(
              v39,
              v69[0],
              v33);
      v16 = v37;
      if ( v37 >= 0 )
      {
        v40 = v59;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v69,
          (const WCHAR *)v29);
        v41 = v69[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v70,
          (const WCHAR *)L"appActivateDetails");
        v37 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v40 + 64LL))(
                v40,
                v70[0],
                v41);
        v16 = v37;
        if ( v37 >= 0 )
        {
          v42 = &pszStr1;
          v43 = v59;
          if ( v67 )
            v42 = (const WCHAR *)v67;
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v70, v42);
          v44 = v70[0];
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v69,
            (const WCHAR *)L"eventTrackingUri");
          v37 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v43 + 64LL))(
                  v43,
                  v69[0],
                  v44);
          v16 = v37;
          if ( v37 >= 0 )
          {
            v45 = v59;
            v46 = L"1";
            if ( (*((_BYTE *)v68 + 44) & 1) != 0 )
              v46 = (const WCHAR *)L"0";
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v70, v46);
            v47 = v70[0];
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v69,
              (const WCHAR *)L"isBubble");
            v37 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v45 + 64LL))(
                    v45,
                    v69[0],
                    v47);
            v16 = v37;
            if ( v37 >= 0 )
            {
              string = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              v48 = (**(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, HSTRING *))v59)(
                      v59,
                      &GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c,
                      &string);
              v16 = v48;
              if ( v48 >= 0 )
              {
                v64 = 0LL;
                v49 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 48LL))(string, &v64);
                v16 = v49;
                if ( v49 >= 0 )
                {
                  v50 = *(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))a1;
                  v62 = 0LL;
                  v51 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v62);
                  v52 = (*v50)(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, v51);
                  v16 = v52;
                  if ( v52 >= 0 )
                  {
                    v53 = v62;
                    v60 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
                    v54 = Windows::Internal::StringReference::StringReference(v70, L"toast");
                    v55 = (*(__int64 (__fastcall **)(unsigned __int16 *, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v53 + 48LL))(
                            v53,
                            *v54,
                            &v60);
                    v16 = v55;
                    if ( v55 >= 0 )
                    {
                      v57 = WindowsGetStringRawBuffer(v64, 0LL);
                      v55 = SetNodeAttribute(v60, L"launch", v57);
                      v16 = v55;
                      if ( v55 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
                        Windows::Internal::String::~String(&v64);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
                        goto LABEL_68;
                      }
                      v56 = 202LL;
                    }
                    else
                    {
                      v56 = 201LL;
                    }
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)v56,
                      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      (const char *)(unsigned int)v55);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0xC7,
                      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      (const char *)(unsigned int)v52);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
                }
                else
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0xC3,
                    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    (const char *)(unsigned int)v49);
                }
                Windows::Internal::String::~String(&v64);
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xC1,
                  (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                  (const char *)(unsigned int)v48);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              goto LABEL_65;
            }
            v38 = 189LL;
          }
          else
          {
            v38 = 187LL;
          }
        }
        else
        {
          v38 = 181LL;
        }
      }
      else
      {
        v38 = 180LL;
      }
    }
    else
    {
      v38 = 179LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v38,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v37);
LABEL_65:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    goto LABEL_66;
  }
  v22 = 130LL;
LABEL_27:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v22,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)appended);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
LABEL_69:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
  return v16;
}
