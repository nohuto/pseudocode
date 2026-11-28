/*
 * XREFs of _lambda_8453d51b62a8a7fa4616e7679943a58a_::operator() @ 0x1804B0014
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8453d51b62a8a7fa4616e7679943a58a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804B1330 (-Run@-$CTaskWrapper@V_lambda_8453d51b62a8a7fa4616e7679943a58a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?PostImmersiveShellMessage@@YAJIPEAX@Z @ 0x1804AEAF0 (-PostImmersiveShellMessage@@YAJIPEAX@Z.c)
 *     ??$CreateAndShowNotification@V_lambda_141add1b3552437ef728d488c9e0391e_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_141add1b3552437ef728d488c9e0391e_@@@Z @ 0x1804AEEB0 (--$CreateAndShowNotification@V_lambda_141add1b3552437ef728d488c9e0391e_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ?Clear@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B04DC (-Clear@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_8453d51b62a8a7fa4616e7679943a58a_::operator()(__int64 a1)
{
  __int64 v1; // rax
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v3; // rcx
  int v4; // eax
  unsigned int v5; // esi
  int v7; // eax
  UINT v8; // eax
  const char *v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    v3 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(v1 + 8);
  else
    v3 = 0LL;
  v4 = CreateAndShowNotification<_lambda_141add1b3552437ef728d488c9e0391e_>(v3, *(HSTRING *)(*(_QWORD *)a1 + 8LL));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::Clear((Windows::Internal::UI::SoftLanding::CSoftLandingNotification *)(*(_QWORD *)(a1 + 8) + 8LL));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33D,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v7);
    v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage;
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage
      || (v8 = RegisterWindowMessageW(L"SoftLandingManager.CleanupPresenterMessage"),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage = v8) != 0) )
    {
      v10 = PostImmersiveShellMessage(v8, (void *)*(unsigned int *)(a1 + 16));
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x33D,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v10);
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0x33D,
               (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
               v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x33D,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
