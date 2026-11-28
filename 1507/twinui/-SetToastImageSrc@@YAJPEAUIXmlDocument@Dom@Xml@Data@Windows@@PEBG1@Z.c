/*
 * XREFs of ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1804B176C
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@@Z @ 0x1804B2A14 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$?0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z @ 0x1803AB860 (--$-0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x1803AB8F8 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x1804B0648 (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1804B14E0 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 */

__int64 __fastcall SetToastImageSrc(struct Windows::Data::Xml::Dom::IXmlDocument *a1, char *a2, const WCHAR *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HSTRING *v8; // rax
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v12; // rdi
  int v13; // eax
  __int64 v14; // rsi
  const unsigned __int16 (*v15)[4]; // rdx
  HSTRING *v16; // rax
  int appended; // eax
  __int64 v18; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v19; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v20; // r8
  struct Windows::Data::Xml::Dom::IXmlNode *v22; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[8]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t v30; // [rsp+80h] [rbp-80h]
  _BYTE v31[510]; // [rsp+82h] [rbp-7Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v30 = aFile[8];
  *(_OWORD *)v29 = *(_OWORD *)L"file:///";
  memset_0(v31, 0, 0x1F6uLL);
  v6 = StringCchCatW(v29, 260LL, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v8 = Windows::Internal::StringReference::StringReference(string, L"image");
    v9 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(*(_QWORD *)a1 + 128LL))(
           a1,
           *v8,
           &v24);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x59,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      return v7;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 48LL))(v24, &v26) >= 0 && v26 )
    {
      v22 = 0LL;
      v10 = v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v10 + 56LL))(
              v10,
              0LL,
              &v22);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x5E,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v11);
LABEL_22:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_25;
      }
      v23 = 0LL;
      v12 = v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v13 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64 *))(*(_QWORD *)v12 + 128LL))(
              v12,
              &v23);
      v7 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x61,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v13);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        goto LABEL_22;
      }
      v25 = 0LL;
      v14 = v23;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v16 = Windows::Internal::StringReference::StringReference(string, v15);
      appended = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v14 + 64LL))(
                   v14,
                   *v16,
                   &v25);
      v7 = appended;
      if ( appended < 0 )
      {
        v18 = 100LL;
LABEL_20:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)appended);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        goto LABEL_21;
      }
      v19 = v25;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)string,
        (const WCHAR *)v29);
      appended = CreateAndAppendTextNode(string[0], v19, v20);
      v7 = appended;
      if ( appended < 0 )
      {
        v18 = 101LL;
        goto LABEL_20;
      }
      if ( a3 )
      {
        if ( (int)StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFuLL, &v27) >= 0 )
        {
          if ( v27 )
          {
            appended = SetNodeAttribute(v22, (const WCHAR *)L"alt", a3);
            v7 = appended;
            if ( appended < 0 )
            {
              v18 = 106LL;
              goto LABEL_20;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    v7 = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x55,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
