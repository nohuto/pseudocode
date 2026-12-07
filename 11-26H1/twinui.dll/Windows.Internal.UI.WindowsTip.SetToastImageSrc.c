/*
 * XREFs of ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastImageSrc(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 (__fastcall *v10)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, Windows::Internal::UI::WindowsTip **); // rdi
  int v14; // eax
  Windows::Internal::UI::WindowsTip *v15; // rbx
  __int64 (__fastcall *v16)(Windows::Internal::UI::WindowsTip *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, HSTRING *); // rdi
  int appended; // eax
  __int64 v21; // rdx
  HSTRING v22; // rdi
  unsigned __int64 v23; // rbx
  UINT32 v24; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v25; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v26; // r9
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, Windows::Internal::UI::WindowsTip *, __int64); // rsi
  __int64 v31; // rdi
  const unsigned __int16 *v32; // r9
  Windows::Internal::UI::WindowsTip *v33; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER v42; // [rsp+78h] [rbp-88h] BYREF
  Windows::Internal::UI::WindowsTip *v43; // [rsp+90h] [rbp-70h]
  WCHAR sourceString[9]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v45[510]; // [rsp+B2h] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wcscpy(sourceString, L"file:///");
  memset_0(v45, 0, 0x1F6uLL);
  v7 = StringCchCatW(sourceString, 260LL, (const unsigned __int16 *)a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      213LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v38 = 0;
  v37 = 0LL;
  v10 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(*(_QWORD *)this + 128LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
  v41 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"image", 6u, 5u);
  v11 = v10(this, v41, &v37);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      217LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v11);
LABEL_33:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
    return v8;
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 48LL))(v37, &v38) >= 0 && v38 )
  {
    v33 = 0LL;
    v12 = v37;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v37 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    v14 = v13(v12, 0LL, &v33);
    v8 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        222LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v14);
LABEL_32:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      goto LABEL_33;
    }
    v34 = 0LL;
    v15 = v33;
    v16 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64 *))(*(_QWORD *)v33 + 128LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v17 = v16(v15, &v34);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        225LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v17);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_32;
    }
    v35 = 0LL;
    v18 = v34;
    v19 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v34 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    v41 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"src", 4u, 3u);
    appended = v19(v18, v41, &v35);
    v8 = appended;
    if ( appended < 0 )
    {
      v21 = 228LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)appended);
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      goto LABEL_31;
    }
    v22 = v35;
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( sourceString[v23] );
    if ( v23 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x18033889BLL);
    }
    v24 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v23);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, sourceString, v24, v23);
    appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(v43, v22, v25, v26);
    v8 = appended;
    if ( appended < 0 )
    {
      v21 = 229LL;
      goto LABEL_14;
    }
    v36 = 0LL;
    v27 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v33,
            &v36);
    v8 = v27;
    if ( v27 < 0 )
    {
      v28 = 232LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v27);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      goto LABEL_30;
    }
    v29 = v36;
    v30 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, __int64))(*(_QWORD *)v36 + 64LL);
    v41 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"appLogoOverride", 0x10u, 0xFu);
    v31 = v41;
    v43 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"placement", 0xAu, 9u);
    v27 = v30(v29, v43, v31);
    v8 = v27;
    if ( v27 < 0 )
    {
      v28 = 233LL;
      goto LABEL_29;
    }
    v39 = 0LL;
    if ( a3 )
    {
      if ( StringCchLengthW(a3, 0x7FFFFFFFuLL, &v39) >= 0 )
      {
        if ( v39 )
        {
          v27 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
                  (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v33,
                  L"alt",
                  a3,
                  v32);
          v8 = v27;
          if ( v27 < 0 )
          {
            v28 = 238LL;
            goto LABEL_29;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
  return 0LL;
}
