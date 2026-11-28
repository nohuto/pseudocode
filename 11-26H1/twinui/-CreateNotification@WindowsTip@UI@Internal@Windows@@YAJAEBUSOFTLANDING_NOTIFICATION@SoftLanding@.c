/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x180333A40
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e7c50f___ @ 0x180330E64 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18007E5D0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180279558 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803206D0 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803313AC (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z @ 0x180337504 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x18033A118 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z @ 0x18033A894 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
        bool a18,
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
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v33; // rax
  PCWSTR v34; // r12
  PCWSTR v35; // r14
  int v36; // r13d
  PCWSTR v37; // r15
  PCWSTR v38; // rsi
  PCWSTR v39; // rdi
  PCWSTR v40; // rbx
  PCWSTR v41; // rax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **); // rdi
  int v46; // eax
  HSTRING v47; // r8
  bool v48; // r9
  __int64 v49; // rdx
  Windows::Internal::UI::WindowsTip *v50; // rax
  HSTRING v52; // [rsp+28h] [rbp-F8h]
  char v53; // [rsp+90h] [rbp-90h]
  HSTRING string; // [rsp+A0h] [rbp-80h] BYREF
  HSTRING v56; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v57; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v58; // [rsp+B8h] [rbp-68h] BYREF
  Windows::Internal::UI::WindowsTip *v59; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-58h] BYREF
  Windows::Internal::UI::WindowsTip *v61; // [rsp+D0h] [rbp-50h] BYREF
  HSTRING StringRawBuffer; // [rsp+D8h] [rbp-48h] BYREF
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v63; // [rsp+E0h] [rbp-40h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v64; // [rsp+E8h] [rbp-38h]
  HSTRING v65; // [rsp+F0h] [rbp-30h]
  HSTRING v66; // [rsp+F8h] [rbp-28h]
  HSTRING v67; // [rsp+100h] [rbp-20h]
  HSTRING v68; // [rsp+108h] [rbp-18h]
  HSTRING v69; // [rsp+110h] [rbp-10h]
  HSTRING v70; // [rsp+118h] [rbp-8h]
  struct tagRECT *v71; // [rsp+120h] [rbp+0h]
  HWND v72; // [rsp+128h] [rbp+8h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v73; // [rsp+130h] [rbp+10h]
  struct Windows::UI::Notifications::IToastNotification *v74; // [rsp+138h] [rbp+18h]
  Windows::Internal::UI::WindowsTip **v75; // [rsp+140h] [rbp+20h]
  HSTRING_HEADER hstringHeader; // [rsp+148h] [rbp+28h] BYREF
  __int64 v77; // [rsp+160h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+98h]

  v68 = a4;
  v70 = a3;
  v74 = a2;
  v64 = a11;
  v63 = a12;
  v73 = a6;
  v72 = a7;
  v71 = a8;
  StringRawBuffer = (HSTRING)a9;
  v69 = a10;
  v67 = (HSTRING)a13;
  v66 = a14;
  v65 = a16;
  v75 = a19;
  IsStringEmpty = WindowsIsStringEmpty(this[1]);
  if ( WindowsIsStringEmpty(this[2]) )
    v22 = 5 - IsStringEmpty;
  else
    v22 = !IsStringEmpty;
  v61 = 0LL;
  v23 = *(__int64 (__fastcall **)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)a5 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
  updated = v23(a5, v22, &v61);
  v25 = updated;
  if ( updated >= 0 )
  {
    v27 = v68;
    v28 = (HSTRING *)v64;
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
                v61,
                (struct Windows::Data::Xml::Dom::IXmlDocument *)this,
                v64,
                v63,
                (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)v68,
                v52);
    v25 = updated;
    if ( updated < 0 )
    {
      v26 = 1514LL;
      goto LABEL_8;
    }
    string = 0LL;
    v29 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)L"button1", 7u);
    v25 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EE,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v29);
LABEL_11:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_34;
    }
    v56 = 0LL;
    v30 = Microsoft::WRL::Wrappers::HString::Set(&v56, (const WCHAR *)L"button2", 7u);
    v25 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F2,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v30);
      WindowsDeleteString(v56);
      v56 = 0LL;
      goto LABEL_11;
    }
    v58 = 0LL;
    WindowsDeleteString(0LL);
    v58 = 0LL;
    v31 = UriEscapeString(StringRawBuffer, &v58);
    if ( v31 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F5,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
    v57 = 0LL;
    WindowsDeleteString(0LL);
    v57 = 0LL;
    v32 = UriEscapeString((HSTRING)a2, &v57);
    v25 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F8,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v32);
      WindowsDeleteString(v57);
      v57 = 0LL;
      WindowsDeleteString(v58);
      v58 = 0LL;
      WindowsDeleteString(v56);
      v56 = 0LL;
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
    v65 = (HSTRING)WindowsGetStringRawBuffer(v65, 0LL);
    if ( WindowsIsStringEmpty(a15) )
      v33 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)WindowsGetStringRawBuffer(a15, 0LL);
    else
      v33 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)L"transparent";
    v64 = v33;
    v66 = (HSTRING)WindowsGetStringRawBuffer(v66, 0LL);
    v67 = (HSTRING)WindowsGetStringRawBuffer(v67, 0LL);
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(*(HSTRING *)v63, 0LL);
    v63 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)WindowsGetStringRawBuffer(*v28, 0LL);
    v34 = WindowsGetStringRawBuffer(v69, 0LL);
    v35 = WindowsGetStringRawBuffer(v58, 0LL);
    v36 = *((_DWORD *)this + 10);
    v37 = WindowsGetStringRawBuffer(v56, 0LL);
    v38 = WindowsGetStringRawBuffer(string, 0LL);
    v39 = WindowsGetStringRawBuffer(v70, 0LL);
    v40 = WindowsGetStringRawBuffer(v57, 0LL);
    v41 = WindowsGetStringRawBuffer(v68, 0LL);
    v53 = (char)a17;
    v42 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            v61,
            v41,
            v40,
            v39,
            v38,
            v37,
            v36,
            v73,
            v72,
            v71,
            v35,
            v34,
            v63,
            StringRawBuffer,
            v67,
            v66,
            v64,
            v65,
            v53,
            a18);
    v25 = v42;
    if ( v42 >= 0 )
    {
      v60 = 0LL;
      v77 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Notifications.ToastNotification",
        0x2Bu,
        0x2Au);
      v43 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
              v77,
              &v60);
      v25 = v43;
      if ( v43 >= 0 )
      {
        v59 = 0LL;
        v44 = v60;
        v45 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v60 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
        v46 = v45(v44, v61, &v59);
        v25 = v46;
        if ( v46 >= 0 )
        {
          v46 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(v59, v74, v47, v48);
          v25 = v46;
          if ( v46 >= 0 )
          {
            v50 = v59;
            v59 = 0LL;
            *v75 = v50;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v60);
            WindowsDeleteString(v57);
            v57 = 0LL;
            WindowsDeleteString(v58);
            v58 = 0LL;
            WindowsDeleteString(v56);
            v56 = 0LL;
            WindowsDeleteString(string);
            v25 = 0;
            goto LABEL_33;
          }
          v49 = 1562LL;
        }
        else
        {
          v49 = 1560LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v49,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v46);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x615,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v43);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v60);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x612,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v42);
    }
    WindowsDeleteString(v57);
    v57 = 0LL;
    WindowsDeleteString(v58);
    v58 = 0LL;
    WindowsDeleteString(v56);
    v56 = 0LL;
    WindowsDeleteString(string);
LABEL_33:
    string = 0LL;
    goto LABEL_34;
  }
  v26 = 1511LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
  return v25;
}
