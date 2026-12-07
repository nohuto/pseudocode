/*
 * XREFs of ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z
 * Callers:
 *     CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___
 * Callees:
 *     ??$Initialize@UIToastNotification@Notifications@UI@Windows@@@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJPEAUIToastNotification@Notifications@UI@2@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        IUnknown *a2)
{
  int v4; // eax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers((RTL_SRWLOCK *)this);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      514LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)this + 50);
  Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::Initialize<Windows::UI::Notifications::IToastNotification>(
    (__int64 *)this + 39,
    a2);
  v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, char *))a2->lpVtbl[3].Release)(
         a2,
         ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
         (char *)this + 288);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, char *))a2->lpVtbl[3].QueryInterface)(
           a2,
           ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
           (char *)this + 296);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))a2->lpVtbl[4].AddRef)(
             a2,
             ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
             (char *)this + 304);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
        goto LABEL_11;
      }
      v7 = 524LL;
    }
    else
    {
      v7 = 523LL;
    }
  }
  else
  {
    v7 = 522LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v5);
LABEL_11:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  return v6;
}
