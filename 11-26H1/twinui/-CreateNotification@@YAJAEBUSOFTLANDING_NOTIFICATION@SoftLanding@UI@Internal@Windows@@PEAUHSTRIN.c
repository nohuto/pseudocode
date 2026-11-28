/*
 * XREFs of ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x18033DE5C
 * Callers:
 *     CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___ @ 0x18033C2A0 (CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___.c)
 *     CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4___ @ 0x18033C530 (CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x180151138 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180279558 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803206D0 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803313AC (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x18033ED0C (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x18033FECC (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x180340200 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateNotification(
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a3,
        HWND a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        HSTRING a7,
        HSTRING a8,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a9,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a10,
        HSTRING a11,
        HSTRING a12,
        HSTRING a13,
        struct Windows::UI::Notifications::IToastNotification **a14)
{
  HSTRING v16; // rcx
  bool v17; // r12
  bool v18; // bl
  HSTRING v19; // rcx
  unsigned int v20; // edi
  __int64 (__fastcall *v21)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **); // rbx
  int updated; // eax
  unsigned int v23; // ebx
  __int64 v24; // rdx
  HSTRING *v25; // r12
  HSTRING v26; // rcx
  int v27; // eax
  HSTRING *v28; // rdi
  HSTRING v29; // rcx
  int v30; // eax
  int v31; // eax
  PCWSTR v32; // rax
  PCWSTR v33; // rbx
  PCWSTR v34; // r12
  PCWSTR v35; // r15
  PCWSTR v36; // r14
  int v37; // r13d
  PCWSTR v38; // rdi
  PCWSTR v39; // rax
  int v40; // eax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **); // rdi
  int v43; // eax
  __int64 v44; // rdx
  struct Windows::UI::Notifications::IToastNotification *v45; // rax
  char v47; // [rsp+80h] [rbp-80h]
  struct Windows::UI::Notifications::IToastNotification *v48; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v50; // [rsp+98h] [rbp-68h] BYREF
  PCWSTR StringRawBuffer; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-58h]
  HSTRING v53; // [rsp+B0h] [rbp-50h]
  PCWSTR v54; // [rsp+B8h] [rbp-48h]
  struct tagRECT *v55; // [rsp+C0h] [rbp-40h]
  HSTRING v56; // [rsp+C8h] [rbp-38h] BYREF
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v57; // [rsp+D0h] [rbp-30h]
  HSTRING v58; // [rsp+D8h] [rbp-28h] BYREF
  HSTRING v59; // [rsp+E0h] [rbp-20h] BYREF
  PCWSTR v60; // [rsp+E8h] [rbp-18h]
  struct tagRECT *v61; // [rsp+F0h] [rbp-10h]
  HWND v62; // [rsp+F8h] [rbp-8h]
  HSTRING v63; // [rsp+100h] [rbp+0h]
  struct Windows::UI::Notifications::IToastNotification **v64; // [rsp+108h] [rbp+8h]
  HSTRING v65; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v62 = a4;
  string = a2;
  v57 = a1;
  StringRawBuffer = (PCWSTR)a9;
  v54 = (PCWSTR)a10;
  v55 = a5;
  v61 = a6;
  v53 = a7;
  v63 = a8;
  v64 = a14;
  v16 = (HSTRING)*((_QWORD *)a1 + 1);
  v17 = 1;
  v47 = 1;
  v18 = v16 && WindowsGetStringLen(v16);
  v19 = (HSTRING)*((_QWORD *)a1 + 2);
  if ( v19 && WindowsGetStringLen(v19) )
    v20 = v18;
  else
    v20 = v18 + 4;
  v50 = 0LL;
  v21 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)a3 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  updated = v21(a3, v20, &v50);
  v23 = updated;
  if ( updated < 0 )
  {
    v24 = 789LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_65;
  }
  if ( !v62 || !v55 || !v61 )
  {
    v17 = 0;
    v47 = 0;
  }
  updated = UpdateToastTemplateWithData(v50, v57, string, v17);
  v23 = updated;
  if ( updated < 0 )
  {
    v24 = 793LL;
    goto LABEL_17;
  }
  if ( v17 )
  {
    v59 = 0LL;
    v25 = (HSTRING *)StringRawBuffer;
    v26 = (HSTRING)*((_QWORD *)StringRawBuffer + 1);
    if ( v26 )
    {
      v27 = UriEscapeString(v26, &v59);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x320,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v27);
    }
    v58 = 0LL;
    v28 = (HSTRING *)v54;
    v29 = (HSTRING)*((_QWORD *)v54 + 1);
    if ( v29 )
    {
      v30 = UriEscapeString(v29, &v58);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x326,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v30);
    }
    v56 = 0LL;
    v31 = UriEscapeString(v53, &v56);
    if ( v31 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32A,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v31);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      &StringRawBuffer,
      &v55->left,
      &v55->top,
      &v55->right,
      &v55->bottom);
    if ( a13 )
      v32 = WindowsGetStringRawBuffer(a13, 0LL);
    else
      v32 = (PCWSTR)L"transparent";
    v60 = v32;
    v33 = &pszDefault;
    if ( a12 )
      v53 = (HSTRING)WindowsGetStringRawBuffer(a12, 0LL);
    else
      v53 = (HSTRING)&pszDefault;
    if ( a11 )
      v54 = WindowsGetStringRawBuffer(a11, 0LL);
    else
      v54 = &pszDefault;
    if ( *v28 )
      StringRawBuffer = WindowsGetStringRawBuffer(*v28, 0LL);
    else
      StringRawBuffer = &pszDefault;
    if ( *v25 )
      v34 = WindowsGetStringRawBuffer(*v25, 0LL);
    else
      v34 = &pszDefault;
    if ( v63 )
      v35 = WindowsGetStringRawBuffer(v63, 0LL);
    else
      v35 = &pszDefault;
    if ( v56 )
      v36 = WindowsGetStringRawBuffer(v56, 0LL);
    else
      v36 = &pszDefault;
    v37 = *((_DWORD *)v57 + 10);
    if ( v58 )
      v38 = WindowsGetStringRawBuffer(v58, 0LL);
    else
      v38 = &pszDefault;
    if ( v59 )
      v33 = WindowsGetStringRawBuffer(v59, 0LL);
    v39 = WindowsGetStringRawBuffer(string, 0LL);
    updated = UpdateSoftLandingMetadata(
                v50,
                v39,
                v33,
                v38,
                v37,
                v62,
                v55,
                v61,
                v36,
                v35,
                v34,
                StringRawBuffer,
                v54,
                v53,
                v60);
    v23 = updated;
    if ( updated < 0 )
    {
      v24 = 826LL;
      goto LABEL_17;
    }
    v17 = v47;
  }
  v49 = 0LL;
  Windows::Internal::StringReference::StringReference(&v65, L"Windows.UI.Notifications.ToastNotification");
  v40 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
          (__int64)v65,
          &v49);
  v23 = v40;
  if ( v40 >= 0 )
  {
    v48 = 0LL;
    v41 = v49;
    v42 = *(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(*(_QWORD *)v49 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
    v43 = v42(v41, v50, &v48);
    v23 = v43;
    if ( v43 >= 0 )
    {
      v43 = SetNotificationIdentity(v48, v17, string);
      v23 = v43;
      if ( v43 >= 0 )
      {
        v45 = v48;
        v48 = 0LL;
        *v64 = v45;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
        v23 = 0;
        goto LABEL_65;
      }
      v44 = 836LL;
    }
    else
    {
      v44 = 834LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v44,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v43);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33F,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v40);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
LABEL_65:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  return v23;
}
