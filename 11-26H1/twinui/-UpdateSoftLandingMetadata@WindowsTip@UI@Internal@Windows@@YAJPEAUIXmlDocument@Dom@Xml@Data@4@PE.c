/*
 * XREFs of ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x18033A118
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x180333A40 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800B2770 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?CreateSoftLandingMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0000W4SoftLandingTemplateType@SoftLanding@345@PEAUHWND__@@PEBUtagRECT@@300000000_N4@Z @ 0x1803271A0 (-CreateSoftLandingMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@winr.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330BF4 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x180337410 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, ULONG (__cdecl **)(IUnknown *__hidden this)),
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        signed int a7,
        __int64 a8,
        unsigned int *a9,
        HRESULT (__cdecl *a10)(IUnknown *__hidden this, const IID *riid, void **ppvObject),
        unsigned __int16 *a11,
        unsigned __int16 *a12,
        unsigned __int16 *a13,
        unsigned __int16 *a14,
        unsigned __int16 *a15,
        unsigned __int16 *a16,
        unsigned __int16 *a17,
        unsigned __int16 *a18,
        char a19,
        char a20)
{
  __int64 (__fastcall *v24)(_QWORD, GUID *, ULONG (__cdecl **)(IUnknown *__hidden)); // rbx
  int v25; // eax
  unsigned int v26; // ebx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  __int64 (__fastcall *v28)(ULONG (__cdecl *)(IUnknown *__hidden), __int64, Windows::Internal::UI::WindowsTip **); // rdi
  int v29; // eax
  const WCHAR *v31; // rax
  const unsigned __int16 *v32; // r9
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // eax
  __int64 v36; // rdx
  Windows::Internal::UI::WindowsTip *v37; // [rsp+A0h] [rbp-88h] BYREF
  IUnknown_vtbl v38; // [rsp+A8h] [rbp-80h] BYREF
  HSTRING v39; // [rsp+C0h] [rbp-68h] BYREF
  unsigned int *v40; // [rsp+C8h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v42; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v40 = a9;
  v38.QueryInterface = a10;
  v38.AddRef = 0LL;
  v24 = **a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38.AddRef);
  v25 = v24(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v38.AddRef);
  v26 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v25);
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38.AddRef);
    return v26;
  }
  v37 = 0LL;
  AddRef = v38.AddRef;
  v28 = *(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *__hidden), __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v38.AddRef + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  v42 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
  v29 = v28(AddRef, v42, &v37);
  v26 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D3,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v29);
LABEL_5:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    goto LABEL_6;
  }
  try
  {
    Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadata(
      &v38,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      v40,
      (unsigned int *)v38.QueryInterface,
      a11,
      a12,
      a13,
      a14,
      a15,
      a16,
      a17,
      a18,
      a19,
      a20);
    v31 = winrt::hstring::c_str((winrt::hstring *)&v38);
    v33 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
            (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v37,
            (const WCHAR *)L"hint-softlanding",
            v31,
            v32);
  }
  catch ( ... )
  {
    LODWORD(v38.QueryInterface) = *winrt::to_hresult(&v38);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38.AddRef);
    return LODWORD(v38.QueryInterface);
  }
  v34 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EB,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v33);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38.AddRef);
    return v34;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
  v39 = 0LL;
  v38.Release = 0LL;
  v35 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v37,
          (__int64 *)&v38.Release);
  v26 = v35;
  if ( v35 >= 0 )
  {
    v35 = (*(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *__hidden), HSTRING *))(*(_QWORD *)v38.Release + 48LL))(
            v38.Release,
            &v39);
    v26 = v35;
    if ( v35 >= 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38.Release);
      Windows::Internal::String::~String(&v39);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38.AddRef);
      return 0LL;
    }
    v36 = 501LL;
  }
  else
  {
    v36 = 500LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v35);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38.Release);
  Windows::Internal::String::~String(&v39);
  goto LABEL_5;
}
