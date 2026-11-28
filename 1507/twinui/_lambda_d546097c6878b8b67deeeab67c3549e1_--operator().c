/*
 * XREFs of _lambda_d546097c6878b8b67deeeab67c3549e1_::operator() @ 0x1804B0154
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804B1340 (-Run@-$CTaskWrapper@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18006BEDC (-ContinueOnCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     _lambda_9f71f3ef098cb749bd75b8b17068d4b3_::operator() @ 0x1804B0104 (_lambda_9f71f3ef098cb749bd75b8b17068d4b3_--operator().c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B317C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B36F8 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18053B898 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall lambda_d546097c6878b8b67deeeab67c3549e1_::operator()(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **v1; // rbx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rcx
  int v7; // eax
  _QWORD v9[2]; // [rsp+30h] [rbp-78h] BYREF
  char v10; // [rsp+40h] [rbp-68h]
  _BYTE v11[88]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp+8h] BYREF

  v1 = a1 + 1;
  wil::ActivityBase<1,35184372088832,5>::ContinueOnCurrentThread((__int64)(a1 + 1), (__int64)v11);
  v3 = *a1;
  v9[0] = a1;
  v9[1] = v1;
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_QWORD *)*a1 + 7) )
    {
      if ( (dword_18072F170 & 1) == 0 )
      {
        qword_180730CA8 = 0LL;
        dword_18072F170 |= 1u;
      }
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)&qword_180730CA8, &SRWLock);
      if ( dwMilliseconds == -1 )
        SHRegGetDWORDWithDefault(
          v6,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          L"BubbleTimeInMilliseconds",
          0x493E0u,
          &dwMilliseconds);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( WaitForSingleObject(*((HANDLE *)*a1 + 35), dwMilliseconds) == 258 )
      {
        v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*a1);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2C4,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v7);
      }
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2C4,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  }
  v10 = 0;
  lambda_9f71f3ef098cb749bd75b8b17068d4b3_::operator()((__int64)v9);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return v5;
}
