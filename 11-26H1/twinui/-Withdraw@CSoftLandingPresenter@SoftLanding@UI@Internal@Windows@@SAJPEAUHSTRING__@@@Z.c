/*
 * XREFs of ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x180340BE0
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x18031D690 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803409B8 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005D220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180279458 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180331294 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 *     ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x18033E4C8 (-GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(HSTRING string)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, int *); // rdi
  int NotificationIdentity; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64); // rsi
  __int64 v11; // rdi
  int v13[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING stringa; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v17[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v18[64]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v14 = 0LL;
  Windows::Internal::StringReference::StringReference(&stringa, L"Windows.UI.Notifications.ToastNotificationManager");
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(
         (__int64)stringa,
         &v14);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *(_QWORD *)v13 = 0LL;
    v4 = v14;
    v5 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
    NotificationIdentity = v5(v4, v13);
    v3 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      memset_0(v18, 0, sizeof(v18));
      NotificationIdentity = GetNotificationIdentity(string, v18, v8);
      v3 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        v9 = *(_QWORD *)v13;
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(**(_QWORD **)v13 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v16,
          (const WCHAR *)c_szSoftLandingAppIdentity);
        v11 = v16[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v17,
          (const WCHAR *)v18);
        v3 = v10(v9, v17[0], v11);
        if ( v3 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
          v3 = 0;
          goto LABEL_11;
        }
        goto LABEL_6;
      }
      v7 = 994LL;
    }
    else
    {
      v7 = 991LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)NotificationIdentity);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3DC,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v3;
}
