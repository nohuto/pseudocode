/*
 * XREFs of ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0@Z
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@@Z
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
        Windows::Internal::UI::WindowsTip *this,
        HSTRING *a2,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a3,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a4,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *string)
{
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v7; // r15
  Windows::Internal::UI::WindowsTip *StringRawBuffer; // r13
  unsigned __int16 *v9; // rdi
  struct Windows::Data::Xml::Dom::IXmlDocument *v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v14)(Windows::Internal::UI::WindowsTip *, __int64, ULONG (__cdecl **)(IUnknown *)); // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // r15d
  ULONG (__cdecl *Release)(IUnknown *); // rbx
  __int64 (__fastcall *v20)(ULONG (__cdecl *)(IUnknown *), _QWORD, IUnknownVtbl *); // rdi
  int appended; // eax
  __int64 v22; // rdx
  HRESULT v23; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  HSTRING_HEADER *v25; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v26; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v27; // r9
  ULONG (__cdecl *v28)(IUnknown *); // rbx
  __int64 (__fastcall *v29)(ULONG (__cdecl *)(IUnknown *), _QWORD, IUnknownVtbl *); // rdi
  HRESULT v30; // eax
  HRESULT v31; // eax
  const unsigned __int16 *v32; // r9
  HRESULT (__cdecl *v33)(IUnknown *, const IID *const, void **); // rbx
  HSTRING_HEADER *v34; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v35; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v36; // r9
  const unsigned __int16 *v37; // rbx
  const unsigned __int16 *v38; // rax
  HRESULT v39; // eax
  unsigned __int32 v40; // ebx
  __int64 (__fastcall *v41)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **); // rbx
  int v42; // eax
  unsigned __int16 *v43; // rbx
  __int64 (__fastcall *v44)(unsigned __int16 *, __int64, Windows::Internal::UI::WindowsTip **); // rdi
  int v45; // eax
  __int64 v46; // rdx
  const unsigned __int16 *v47; // rax
  const unsigned __int16 *v48; // r9
  IUnknownVtbl v49; // [rsp+30h] [rbp-B8h] BYREF
  Windows::Internal::UI::WindowsTip *v50; // [rsp+48h] [rbp-A0h] BYREF
  unsigned __int16 *v51; // [rsp+50h] [rbp-98h] BYREF
  unsigned int v52; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int16 *v53; // [rsp+60h] [rbp-88h]
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v54; // [rsp+68h] [rbp-80h]
  unsigned __int16 *v55; // [rsp+70h] [rbp-78h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v56; // [rsp+78h] [rbp-70h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v57; // [rsp+80h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-60h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v56 = a4;
  v57 = a3;
  v7 = string;
  v54 = string;
  StringRawBuffer = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(*a2, 0LL);
  v50 = StringRawBuffer;
  v51 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[1], 0LL);
  v9 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[2], 0LL);
  v53 = v9;
  v55 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[3], 0LL);
  v49.AddRef = 0LL;
  v52 = 0;
  v11 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(this, v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      339LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  v49.Release = 0LL;
  v14 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, ULONG (__cdecl **)(IUnknown *)))(*(_QWORD *)this + 128LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49.Release);
  v59 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
  v15 = v14(this, v59, &v49.Release);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = 342LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_29;
  }
  v17 = (*(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *), unsigned int *))(*(_QWORD *)v49.Release + 48LL))(
          v49.Release,
          &v52);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      343LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_24;
  }
  if ( v52 )
  {
    v18 = 0;
    v49.QueryInterface = 0LL;
    Release = v49.Release;
    v20 = *(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *), _QWORD, IUnknownVtbl *))(*(_QWORD *)v49.Release + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
    appended = v20(Release, 0LL, &v49);
    v12 = appended;
    if ( appended < 0 )
    {
      v22 = 347LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)appended);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49.Release);
      return v12;
    }
    v23 = StringCchLengthW((const unsigned __int16 *)StringRawBuffer, 0x7FFFFFFFuLL, (unsigned __int64 *)&v49.AddRef);
    if ( v23 >= 0 )
    {
      if ( v49.AddRef )
      {
        QueryInterface = v49.QueryInterface;
        v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v50);
        appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                     (Windows::Internal::UI::WindowsTip *)v25[1].Reserved.Reserved1,
                     (HSTRING)QueryInterface,
                     v26,
                     v27);
        v12 = appended;
        if ( appended < 0 )
        {
          v22 = 351LL;
          goto LABEL_11;
        }
        v18 = 1;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        349LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v23);
    }
    if ( v52 > v18 )
    {
      v28 = v49.Release;
      v29 = *(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *), _QWORD, IUnknownVtbl *))(*(_QWORD *)v49.Release
                                                                                            + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
      appended = v29(v28, v18, &v49);
      v12 = appended;
      if ( appended < 0 )
      {
        v22 = 357LL;
        goto LABEL_11;
      }
      v30 = StringCchLengthW(v51, 0x7FFFFFFFuLL, (unsigned __int64 *)&v49.AddRef);
      if ( v30 >= 0 )
      {
        if ( v49.AddRef )
        {
          v33 = v49.QueryInterface;
          v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v51);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                       (Windows::Internal::UI::WindowsTip *)v34[1].Reserved.Reserved1,
                       (HSTRING)v33,
                       v35,
                       v36);
          v12 = appended;
          if ( appended < 0 )
          {
            v22 = 361LL;
            goto LABEL_11;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          359LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v30);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
    v9 = v53;
    v7 = v54;
  }
LABEL_24:
  v31 = StringCchLengthW(v9, 0x104uLL, (unsigned __int64 *)&v49.AddRef);
  if ( v31 >= 0 )
  {
    if ( v49.AddRef )
    {
      v15 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(
              this,
              (struct Windows::Data::Xml::Dom::IXmlDocument *)v9,
              v55,
              v32);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 368LL;
        goto LABEL_28;
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      366LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v31);
  }
  v15 = Windows::Internal::UI::WindowsTip::SetToastActions(
          (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, ULONG (__cdecl **)(IUnknown *)))this,
          v57,
          v56,
          (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)a2,
          v7);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = 376LL;
    goto LABEL_28;
  }
  if ( *((_DWORD *)a2 + 10) <= 1u )
  {
    v49.AddRef = 0LL;
    v37 = WindowsGetStringRawBuffer(a2[4], 0LL);
    v38 = WindowsGetStringRawBuffer((HSTRING)v7, 0LL);
    try
    {
      Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateActionString(&v49, v38, v37);
      WindowsDeleteString((HSTRING)v49.AddRef);
      v49.AddRef = 0LL;
      v39 = WindowsDuplicateString((HSTRING)v49.QueryInterface, (HSTRING *)&v49.AddRef);
    }
    catch ( ... )
    {
      LODWORD(v49.QueryInterface) = *(_DWORD *)winrt::to_hresult(&v49);
      WindowsDeleteString((HSTRING)v49.AddRef);
      v49.AddRef = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49.Release);
      return LODWORD(v49.QueryInterface);
    }
    v40 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        387LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v39);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v49);
      WindowsDeleteString((HSTRING)v49.AddRef);
      v49.AddRef = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49.Release);
      return v40;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v49);
    v51 = 0LL;
    v41 = **(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, unsigned __int16 **))this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
    v42 = v41(this, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v51);
    v12 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        396LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v42);
LABEL_47:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
      WindowsDeleteString((HSTRING)v49.AddRef);
      v49.AddRef = 0LL;
      goto LABEL_29;
    }
    v50 = 0LL;
    v43 = v51;
    v44 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v51 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
    v59 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
    v45 = v44(v43, v59, &v50);
    v12 = v45;
    if ( v45 < 0 )
    {
      v46 = 398LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v46,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v45);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
      goto LABEL_47;
    }
    v47 = WindowsGetStringRawBuffer((HSTRING)v49.AddRef, 0LL);
    v45 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
            (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v50,
            L"launch",
            v47,
            v48);
    v12 = v45;
    if ( v45 < 0 )
    {
      v46 = 399LL;
      goto LABEL_46;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
    WindowsDeleteString((HSTRING)v49.AddRef);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49.Release);
  return 0LL;
}
