/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e7c50f___
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateNotification(
        HSTRING *this,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING a5,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a6,
        HWND a7,
        struct tagRECT *a8,
        struct tagRECT *a9,
        HSTRING a10,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a11,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a12,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a13,
        HSTRING a14,
        HSTRING a15,
        HSTRING a16,
        HSTRING a17,
        char a18,
        Windows::Internal::UI::WindowsTip **a19)
{
  BOOL IsStringEmpty; // ebx
  unsigned int v22; // edi
  __int64 (__fastcall *v23)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **); // rbx
  int updated; // eax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  HSTRING v27; // rdi
  HSTRING *v28; // r14
  HRESULT v29; // eax
  HRESULT v30; // eax
  int v31; // eax
  int v32; // eax
  WCHAR *v33; // rax
  unsigned __int16 *v34; // r12
  unsigned __int16 *v35; // r14
  signed int v36; // r13d
  unsigned __int16 *v37; // r15
  unsigned __int16 *v38; // rsi
  const unsigned __int16 *v39; // rdi
  const unsigned __int16 *v40; // rbx
  unsigned __int16 *v41; // rax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **); // rdi
  int v46; // eax
  HSTRING v47; // r8
  __int64 v48; // rdx
  Windows::Internal::UI::WindowsTip *v49; // rax
  HSTRING string; // [rsp+A0h] [rbp-80h] BYREF
  HSTRING v52; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v53; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v54; // [rsp+B8h] [rbp-68h] BYREF
  Windows::Internal::UI::WindowsTip *v55; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-58h] BYREF
  Windows::Internal::UI::WindowsTip *v57; // [rsp+D0h] [rbp-50h] BYREF
  HSTRING StringRawBuffer; // [rsp+D8h] [rbp-48h] BYREF
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v59; // [rsp+E0h] [rbp-40h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v60; // [rsp+E8h] [rbp-38h]
  HSTRING v61; // [rsp+F0h] [rbp-30h]
  HSTRING v62; // [rsp+F8h] [rbp-28h]
  HSTRING v63; // [rsp+100h] [rbp-20h]
  HSTRING v64; // [rsp+108h] [rbp-18h]
  HSTRING v65; // [rsp+110h] [rbp-10h]
  HSTRING v66; // [rsp+118h] [rbp-8h]
  HRESULT (__cdecl *v67)(IUnknown *, const IID *const, void **); // [rsp+120h] [rbp+0h]
  unsigned int *v68; // [rsp+128h] [rbp+8h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v69; // [rsp+130h] [rbp+10h]
  struct Windows::UI::Notifications::IToastNotification *v70; // [rsp+138h] [rbp+18h]
  Windows::Internal::UI::WindowsTip **v71; // [rsp+140h] [rbp+20h]
  HSTRING_HEADER hstringHeader; // [rsp+148h] [rbp+28h] BYREF
  __int64 v73; // [rsp+160h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+98h]

  v64 = a4;
  v66 = a3;
  v70 = a2;
  v60 = a11;
  v59 = a12;
  v69 = a6;
  v68 = (unsigned int *)a7;
  v67 = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))a8;
  StringRawBuffer = (HSTRING)a9;
  v65 = a10;
  v63 = (HSTRING)a13;
  v62 = a14;
  v61 = a16;
  v71 = a19;
  IsStringEmpty = WindowsIsStringEmpty(this[1]);
  if ( WindowsIsStringEmpty(this[2]) )
  {
    v22 = 5 - IsStringEmpty;
  }
  else
  {
    v22 = !IsStringEmpty;
  }
  v57 = 0LL;
  v23 = *(__int64 (__fastcall **)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)a5 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
  updated = v23(a5, v22, &v57);
  v25 = updated;
  if ( updated >= 0 )
  {
    v27 = v64;
    v28 = (HSTRING *)v60;
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
                v57,
                this,
                v60,
                v59,
                (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)v64);
    v25 = updated;
    if ( updated < 0 )
    {
      v26 = 1514LL;
      goto LABEL_8;
    }
    string = 0LL;
    v29 = Microsoft::WRL::Wrappers::HString::Set(&string, L"button1", 7u);
    v25 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1518LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v29);
LABEL_11:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_34;
    }
    v52 = 0LL;
    v30 = Microsoft::WRL::Wrappers::HString::Set(&v52, L"button2", 7u);
    v25 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1522LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v30);
      WindowsDeleteString(v52);
      v52 = 0LL;
      goto LABEL_11;
    }
    v54 = 0LL;
    WindowsDeleteString(0LL);
    v54 = 0LL;
    v31 = UriEscapeString(StringRawBuffer, &v54);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1525LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
    }
    v53 = 0LL;
    WindowsDeleteString(0LL);
    v53 = 0LL;
    v32 = UriEscapeString((HSTRING)a2, &v53);
    v25 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1528LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v32);
      WindowsDeleteString(v53);
      v53 = 0LL;
      WindowsDeleteString(v54);
      v54 = 0LL;
      WindowsDeleteString(v52);
      v52 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_34;
    }
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(v27, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (const WCHAR **)&StringRawBuffer,
      (int *)a7,
      (int *)a7 + 1,
      (int *)a7 + 2,
      (int *)a7 + 3);
    v61 = (HSTRING)WindowsGetStringRawBuffer(v61, 0LL);
    if ( WindowsIsStringEmpty(a15) )
    {
      v33 = (WCHAR *)WindowsGetStringRawBuffer(a15, 0LL);
    }
    else
    {
      v33 = (WCHAR *)L"transparent";
    }
    v60 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)v33;
    v62 = (HSTRING)WindowsGetStringRawBuffer(v62, 0LL);
    v63 = (HSTRING)WindowsGetStringRawBuffer(v63, 0LL);
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(*(HSTRING *)v59, 0LL);
    v59 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)WindowsGetStringRawBuffer(*v28, 0LL);
    v34 = (unsigned __int16 *)WindowsGetStringRawBuffer(v65, 0LL);
    v35 = (unsigned __int16 *)WindowsGetStringRawBuffer(v54, 0LL);
    v36 = *((_DWORD *)this + 10);
    v37 = (unsigned __int16 *)WindowsGetStringRawBuffer(v52, 0LL);
    v38 = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v39 = WindowsGetStringRawBuffer(v66, 0LL);
    v40 = WindowsGetStringRawBuffer(v53, 0LL);
    v41 = (unsigned __int16 *)WindowsGetStringRawBuffer(v64, 0LL);
    v42 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            (__int64 (__fastcall ***)(_QWORD, GUID *, ULONG (__cdecl **)(IUnknown *)))v57,
            v41,
            v40,
            v39,
            v38,
            v37,
            v36,
            (__int64)v69,
            v68,
            v67,
            v35,
            v34,
            (unsigned __int16 *)v59,
            (unsigned __int16 *)StringRawBuffer,
            (unsigned __int16 *)v63,
            (unsigned __int16 *)v62,
            (unsigned __int16 *)v60,
            (unsigned __int16 *)v61,
            (char)a17,
            a18);
    v25 = v42;
    if ( v42 >= 0 )
    {
      v56 = 0LL;
      v73 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Notifications.ToastNotification",
        0x2Bu,
        0x2Au);
      v43 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
              v73,
              &v56);
      v25 = v43;
      if ( v43 >= 0 )
      {
        v55 = 0LL;
        v44 = v56;
        v45 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v56 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
        v46 = v45(v44, v57, &v55);
        v25 = v46;
        if ( v46 >= 0 )
        {
          v46 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(
                  (__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))v55,
                  v70,
                  v47);
          v25 = v46;
          if ( v46 >= 0 )
          {
            v49 = v55;
            v55 = 0LL;
            *v71 = v49;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v56);
            WindowsDeleteString(v53);
            v53 = 0LL;
            WindowsDeleteString(v54);
            v54 = 0LL;
            WindowsDeleteString(v52);
            v52 = 0LL;
            WindowsDeleteString(string);
            v25 = 0;
            goto LABEL_33;
          }
          v48 = 1562LL;
        }
        else
        {
          v48 = 1560LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v48,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v46);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1557LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v43);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v56);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1554LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v42);
    }
    WindowsDeleteString(v53);
    v53 = 0LL;
    WindowsDeleteString(v54);
    v54 = 0LL;
    WindowsDeleteString(v52);
    v52 = 0LL;
    WindowsDeleteString(string);
LABEL_33:
    string = 0LL;
    goto LABEL_34;
  }
  v26 = 1511LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v26,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
  return v25;
}
