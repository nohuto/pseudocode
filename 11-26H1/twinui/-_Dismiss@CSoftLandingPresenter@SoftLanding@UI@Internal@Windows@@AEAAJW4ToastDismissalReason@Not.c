/*
 * XREFs of ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180340DD8
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x18033E6A0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotif_ea_18033E6A0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18007277C (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18031ACB0 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x180320218 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ??$Start@PEBGI@BubbleDismiss@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG$$QEAI@Z @ 0x180331550 (--$Start@PEBGI@BubbleDismiss@SoftLandingTelemetry@@SA-AV01@$$QEAPEBG$$QEAI@Z.c)
 *     ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ @ 0x18033212C (--1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803409B8 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180340D6C (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803418E4 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180341974 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Dismiss(__int64 a1, int a2)
{
  int v4; // eax
  void *v5; // rdx
  HSTRING v6; // r8
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-188h] BYREF
  const unsigned __int16 *StringRawBuffer; // [rsp+28h] [rbp-180h] BYREF
  __int64 v15[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v13 = a2;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
  SoftLandingTelemetry::BubbleDismiss::Start<unsigned short const *,unsigned int>(
    (SoftLandingTelemetry::BubbleDismiss *)v15,
    &StringRawBuffer,
    (unsigned int *)&v13);
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(a1, 1LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43D,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  if ( *(_QWORD *)(a1 + 64) )
  {
    if ( a2 != 1 )
    {
      v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)a1);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 1091LL;
        goto LABEL_17;
      }
    }
    if ( *(_QWORD *)(a1 + 64) )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           *(Microsoft::WRL::Wrappers::Details **)(a1 + 88),
                           0LL,
                           v6) )
      {
        v10 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 88), 0LL);
        if ( StrCmpIW(v10, &pszDefault) )
        {
          v11 = ProcessCreativeEvent(2, *(HSTRING *)(a1 + 88));
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x449,
              (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              (const char *)(unsigned int)v11);
        }
      }
    }
  }
  if ( (!a2 || a2 == 2)
    && *(_QWORD *)(a1 + 64)
    && (v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)a1),
        v8 = v7,
        v7 < 0) )
  {
    v9 = 1112LL;
  }
  else
  {
    v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(
           (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)a1,
           v5);
    v8 = v7;
    if ( v7 >= 0 )
    {
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
      v8 = 0;
      goto LABEL_21;
    }
    v9 = 1117LL;
  }
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v7);
LABEL_21:
  SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss((SoftLandingTelemetry::BubbleDismiss *)v15);
  return v8;
}
