/*
 * XREFs of ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  struct IInspectable *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v10, this + 50);
  v9 = 0LL;
  if ( !this[39].Ptr )
  {
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  if ( (int)Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
              (Microsoft::WRL::WeakRef *)&this[39],
              v2,
              &v9) < 0 )
  {
    goto LABEL_16;
  }
  v3 = v9;
  if ( !v9 )
  {
    goto LABEL_16;
  }
  if ( !this[36].Ptr )
  {
LABEL_8:
    if ( this[37].Ptr )
    {
      v4 = ((__int64 (__fastcall *)(struct IInspectable *))v3->lpVtbl[1].GetRuntimeClassName)(v3);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 544LL;
        goto LABEL_11;
      }
      this[37].Ptr = 0LL;
      v3 = v9;
    }
    if ( this[38].Ptr )
    {
      v4 = ((__int64 (__fastcall *)(struct IInspectable *))v3->lpVtbl[2].Release)(v3);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 549LL;
        goto LABEL_11;
      }
    }
LABEL_16:
    this[36].Ptr = 0LL;
    this[37].Ptr = 0LL;
    this[38].Ptr = 0LL;
    v5 = 0;
    goto LABEL_17;
  }
  v4 = ((__int64 (*)(void))v9->lpVtbl[2].QueryInterface)();
  v5 = v4;
  if ( v4 >= 0 )
  {
    this[36].Ptr = 0LL;
    v3 = v9;
    goto LABEL_8;
  }
  v6 = 539LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_17:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  return v5;
}
