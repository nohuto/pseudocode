/*
 * XREFs of ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@@Z @ 0x180337784
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z @ 0x18033A894 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180100840 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0@Z @ 0x180326A20 (-CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@winrt@@PEBG.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastActions(
        __int64 (__fastcall ***this)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden this)),
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a3,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a4,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a5)
{
  __int64 (__fastcall *v9)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)); // rbx
  int v10; // eax
  unsigned int QueryInterface; // ebx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  __int64 (__fastcall *v13)(ULONG (__cdecl *)(IUnknown *__hidden), GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 (__fastcall *v15)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)); // rbx
  int v16; // eax
  int v17; // eax
  HSTRING *v18; // r15
  ULONG (__cdecl *Release)(IUnknown *__hidden); // r13
  __int64 (__fastcall *v20)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)); // rbx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64, GUID *); // rsi
  GUID *v25; // rdi
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v27; // rax
  HRESULT v28; // eax
  unsigned __int32 v29; // ebx
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64, HSTRING); // rsi
  HSTRING v33; // rdi
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, GUID *, __int64); // rsi
  __int64 v38; // rdi
  int v39; // eax
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, __int64, ULONG (__cdecl **)(IUnknown *__hidden)); // rdi
  int v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, __int64, __int64 *); // rdi
  int v45; // eax
  int v46[2]; // [rsp+20h] [rbp-E8h] BYREF
  HSTRING newString; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v48; // [rsp+30h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v49)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  __int64 v50; // [rsp+40h] [rbp-C8h] BYREF
  IUnknown_vtbl v51; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v54[3]; // [rsp+70h] [rbp-98h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-80h] BYREF
  GUID *v56; // [rsp+A0h] [rbp-68h]
  HSTRING_HEADER v57; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v51.Release = (ULONG (__cdecl *)(IUnknown *__hidden))a5;
  v51.AddRef = 0LL;
  v9 = **this;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.AddRef);
  v10 = v9((Windows::Internal::UI::WindowsTip *)this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v51.AddRef);
  QueryInterface = v10;
  if ( v10 >= 0 )
  {
    v48 = 0LL;
    AddRef = v51.AddRef;
    v13 = *(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *__hidden), GUID *, __int64 *))(*(_QWORD *)v51.AddRef
                                                                                             + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
    v56 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v14 = v13(AddRef, v56, &v48);
    QueryInterface = v14;
    if ( v14 >= 0 )
    {
      v49 = 0LL;
      v15 = (*this)[9];
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
      v56 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
      v16 = v15((Windows::Internal::UI::WindowsTip *)this, v56, (ULONG (__cdecl **)(IUnknown *__hidden))&v49);
      QueryInterface = v16;
      if ( v16 >= 0 )
      {
        v50 = 0LL;
        v17 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                &v49,
                &v50);
        QueryInterface = v17;
        if ( v17 >= 0 )
        {
          v54[0] = *((_QWORD *)a4 + 4);
          v54[1] = *((_QWORD *)a2 + 1);
          v54[2] = *((_QWORD *)a3 + 1);
          v18 = (HSTRING *)v54;
          Release = v51.Release;
          while ( v18 != (HSTRING *)&hstringHeader )
          {
            *(_QWORD *)v46 = 0LL;
            v20 = (*this)[9];
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v46);
            v56 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"action", 7u, 6u);
            v21 = v20((Windows::Internal::UI::WindowsTip *)this, v56, (ULONG (__cdecl **)(IUnknown *__hidden))v46);
            QueryInterface = v21;
            if ( v21 < 0 )
            {
              v22 = 180LL;
LABEL_15:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v22,
                (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v21);
              goto LABEL_31;
            }
            v23 = *(_QWORD *)v46;
            v24 = *(__int64 (__fastcall **)(__int64, __int64, GUID *))(**(_QWORD **)v46 + 64LL);
            v56 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"foreground", 0xBu, 0xAu);
            v25 = v56;
            v58 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"activationType", 0xFu, 0xEu);
            v21 = v24(v23, v58, v25);
            QueryInterface = v21;
            if ( v21 < 0 )
            {
              v22 = 181LL;
              goto LABEL_15;
            }
            newString = 0LL;
            StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*v18, 0LL);
            v27 = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)Release, 0LL);
            try
            {
              Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateActionString(&v51, v27, StringRawBuffer);
              WindowsDeleteString(newString);
              newString = 0LL;
              v28 = WindowsDuplicateString((HSTRING)v51.QueryInterface, &newString);
            }
            catch ( ... )
            {
              LODWORD(v51.QueryInterface) = *winrt::to_hresult(&v51);
              QueryInterface = (unsigned int)v51.QueryInterface;
              goto LABEL_30;
            }
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xBD,
                (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v28);
              winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v51);
              WindowsDeleteString(newString);
              newString = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v46);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.AddRef);
              return v29;
            }
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v51);
            v31 = *(_QWORD *)v46;
            v32 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING))(**(_QWORD **)v46 + 64LL);
            v33 = newString;
            v58 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"arguments", 0xAu, 9u);
            v34 = v32(v31, v58, v33);
            QueryInterface = v34;
            if ( v34 < 0 )
            {
              v35 = 196LL;
              goto LABEL_21;
            }
            v36 = *(_QWORD *)v46;
            v37 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(**(_QWORD **)v46 + 64LL);
            v58 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, &pszDefault, 1u, 0);
            v38 = v58;
            v56 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
            v34 = v37(v36, v56, v38);
            QueryInterface = v34;
            if ( v34 < 0 )
            {
              v35 = 197LL;
LABEL_21:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v35,
                (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v34);
LABEL_30:
              WindowsDeleteString(newString);
              newString = 0LL;
LABEL_31:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v46);
              goto LABEL_35;
            }
            v52 = 0LL;
            v39 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v46,
                    &v52);
            QueryInterface = v39;
            if ( v39 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC8,
                (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v39);
LABEL_26:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
              goto LABEL_30;
            }
            v51.Release = 0LL;
            v40 = v50;
            v41 = *(__int64 (__fastcall **)(__int64, __int64, ULONG (__cdecl **)(IUnknown *__hidden)))(*(_QWORD *)v50 + 176LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.Release);
            v42 = v41(v40, v52, &v51.Release);
            QueryInterface = v42;
            if ( v42 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCB,
                (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v42);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.Release);
              goto LABEL_26;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.Release);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
            WindowsDeleteString(newString);
            newString = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v46);
            ++v18;
          }
          v53 = 0LL;
          v43 = v48;
          v44 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v48 + 176LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
          v45 = v44(v43, v50, &v53);
          QueryInterface = v45;
          if ( v45 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCF,
              (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v45);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v53);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAD,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v17);
        }
LABEL_35:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAA,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v16);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51.AddRef);
  return QueryInterface;
}
