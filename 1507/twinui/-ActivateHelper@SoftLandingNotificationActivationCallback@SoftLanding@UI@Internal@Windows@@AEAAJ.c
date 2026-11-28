/*
 * XREFs of ?ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG0@Z @ 0x1804A6770
 * Callers:
 *     ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1804A62F0 (-Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0P.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$Start@PEBGAEA_N@NotificationInvoke@SoftLandingTelemetry@@SA?AV01@$$QEAPEBGAEA_N@Z @ 0x1804A5F40 (--$Start@PEBGAEA_N@NotificationInvoke@SoftLandingTelemetry@@SA-AV01@$$QEAPEBGAEA_N@Z.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x1804A6258 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ActivateApplication@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJQEBGW4AppLaunchType@2345@00@Z @ 0x1804A6320 (-ActivateApplication@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@.c)
 *     ?ParseAppActivateDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAU6@AEAW4AppLaunchType@2345@11@Z @ 0x1804A6CE8 (-ParseAppActivateDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Wi.c)
 *     ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x1804A70F8 (-ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1804AEC14 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateHelper(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // r14d
  WCHAR *StringRawBuffer; // rdi
  const WCHAR *v13; // rbx
  WCHAR *v14; // rax
  __int64 v15; // rcx
  PCWSTR v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  bool v20; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v22; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v23; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v27; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v28[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  if ( !StrCmpIW(a2, L"Windows.SystemToast.SoftLanding") && a3 && *a3 )
  {
    string = 0LL;
    v25 = 0LL;
    v23 = 0LL;
    v5 = Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseLaunchDetailsXml(
           v4,
           a3,
           &string,
           &v25,
           &v23,
           &v20);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v5);
LABEL_26:
      Windows::Internal::String::~String(&v23);
      Windows::Internal::String::~String(&v25);
      Windows::Internal::String::~String(&string);
      return v6;
    }
    pv = (LPVOID)WindowsGetStringRawBuffer(string, 0LL);
    SoftLandingTelemetry::NotificationInvoke::Start<unsigned short const *,bool &>(
      (SoftLandingTelemetry::NotificationInvoke *)v28,
      (const unsigned __int16 **)&pv,
      &v20);
    if ( !WindowsIsStringEmpty(v23) )
    {
      v8 = ProcessCreativeEvent(1LL, v23);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          (const char *)(unsigned int)v8);
    }
    v27 = 0LL;
    LODWORD(pv) = 0;
    v22 = 0LL;
    v24 = 0LL;
    v9 = Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseAppActivateDetailsXml(
           v7,
           v25,
           &v27,
           (enum Windows::Internal::UI::SoftLanding::AppLaunchType *)&pv,
           &v22,
           &v24);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 69LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v9);
LABEL_25:
      Windows::Internal::String::~String(&v24);
      Windows::Internal::String::~String(&v22);
      Windows::Internal::String::~String(&v27);
      SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke(v28);
      goto LABEL_26;
    }
    v11 = (int)pv;
    if ( (_DWORD)pv != 1 )
    {
      if ( (unsigned int)((_DWORD)pv - 2) <= 2 )
      {
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v24, 0LL);
        v13 = WindowsGetStringRawBuffer(v22, 0LL);
        v14 = (WCHAR *)WindowsGetStringRawBuffer(v27, 0LL);
        v9 = Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateApplication(
               v15,
               v14,
               v11,
               v13,
               StringRawBuffer);
        v6 = v9;
        if ( v9 < 0 )
        {
          v10 = 85LL;
          goto LABEL_11;
        }
      }
LABEL_24:
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v28, 0);
      v6 = 0;
      goto LABEL_25;
    }
    pv = 0LL;
    v16 = WindowsGetStringRawBuffer(v22, 0LL);
    v17 = SHExpandEnvironmentStringsAlloc(v16, &pv);
    v6 = v17;
    if ( v17 >= 0 )
    {
      v17 = ShellExecCmdLine(0LL, pv, 0LL, 1LL, 0LL, 0);
      v6 = v17;
      if ( v17 >= 0 )
      {
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_24;
      }
      v18 = 78LL;
    }
    else
    {
      v18 = 77LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v17);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_25;
  }
  return 2147942487LL;
}
