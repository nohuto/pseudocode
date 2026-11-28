/*
 * XREFs of ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1804B3570
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z @ 0x1804B0D60 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotif_ea_1804B0D60.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1BubbleError@SoftLandingTelemetry@@QEAA@XZ @ 0x1804AFE7C (--1BubbleError@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1804B1C8C (-StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B33AC (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1804B3DB0 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Failure(
        HSTRING *this,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a2)
{
  const WCHAR *StringRawBuffer; // rbx
  struct SoftLandingTelemetry *v5; // rax
  int v6; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  char *v14; // [rsp+20h] [rbp-168h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this[6], 0LL);
  v5 = SoftLandingTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v15,
    *((_QWORD *)v5 + 1),
    (__int64)"BubbleError");
  v15[0] = (volatile signed __int32 *)&SoftLandingTelemetry::BubbleError::`vftable';
  SoftLandingTelemetry::BubbleError::StartActivity((SoftLandingTelemetry::BubbleError *)v15, StringRawBuffer);
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastFailedEventArgs *, char **))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v14);
  if ( v6 >= 0 )
  {
    v8 = (unsigned int)v14;
    if ( (int)v14 >= 0 )
      goto LABEL_6;
    v9 = 889LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 887LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)v8);
LABEL_6:
  v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 3LL, v7);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37C,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v10);
  v11 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification((HANDLE *)this);
  v12 = v11;
  if ( v11 >= 0 )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x37D,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v11);
  }
  SoftLandingTelemetry::BubbleError::~BubbleError(v15);
  return v12;
}
