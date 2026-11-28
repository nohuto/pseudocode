/*
 * XREFs of _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator() @ 0x18033D1AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::Run @ 0x18033E880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180101AC4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x180103620 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801FE32C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180338E94 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803409B8 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803410FC (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803418E4 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180341DF4 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180386C68 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()(__int64 a1)
{
  __int64 *v2; // r13
  _DWORD *v3; // r8
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  HKEY v11; // rcx
  int v12; // eax
  int v13; // eax
  _OWORD v15[3]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+98h] [rbp+2Fh]
  __int64 v18; // [rsp+A0h] [rbp+37h]
  char v19; // [rsp+A8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  RTL_SRWLOCK *v21; // [rsp+D0h] [rbp+67h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v3 = *(_DWORD **)(a1 + 280);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v15,
      (struct wil::details::IFailureCallback *)(a1 + 8),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0LL;
    v17 = 0;
    v18 = 0LL;
    v19 = 0;
  }
  v4 = *(_QWORD *)(a1 + 344);
  v5 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      wil::AcquireSRWLockExclusive(&v21, &stru_1804E0820);
      if ( (_DWORD)dword_1804DA344 == -1 )
        SHRegGetDWORDWithDefault(
          v11,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          L"BubbleTimeInMilliseconds",
          0x493E0u,
          (unsigned int *)&dword_1804DA344);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
      if ( !wil::handle_wait(*(wil **)(*(_QWORD *)a1 + 376LL), (void *)(unsigned int)dword_1804DA344) )
      {
        v12 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x397,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v12);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      v13 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x397,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v13);
    }
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, 0);
    v6 = 0;
  }
  else
  {
    if ( v5 == -2147319765 || v5 == -2147024713 )
    {
      v9 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(v4, 3LL);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x397,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v9);
      if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
      {
        v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x397,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v10);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x397,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
      v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(v4, 3LL);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x397,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v7);
      if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
      {
        v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x397,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v8);
      }
    }
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, 0);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
  return v6;
}
