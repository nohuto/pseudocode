/*
 * XREFs of ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B4050
 * Callers:
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B33AC (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1804B3A60 (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUITo.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180062674 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180062674.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ResolveAgileReference@UIToastNotification@Notifications@UI@Windows@@@@YAJVAgileRef@WRL@Microsoft@@AEAV?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@12@@Z @ 0x1804AF770 (--$ResolveAgileReference@UIToastNotification@Notifications@UI@Windows@@@@YAJVAgileRef@WRL@Micros.c)
 *     ??4AgileRef@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1804AFFF4 (--4AgileRef@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF
  RTL_SRWLOCK *v10; // [rsp+60h] [rbp+40h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 38, &v10);
  v8 = 0LL;
  v2 = *((_QWORD *)this + 27);
  v9 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  if ( (int)ResolveAgileReference<Windows::UI::Notifications::IToastNotification>(&v9, &v8) < 0 )
    goto LABEL_17;
  if ( !*((_QWORD *)this + 24) )
  {
LABEL_8:
    if ( *((_QWORD *)this + 25) )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 80LL))(v8, *((_QWORD *)this + 25));
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 372LL;
        goto LABEL_15;
      }
      *((_QWORD *)this + 25) = 0LL;
    }
    if ( *((_QWORD *)this + 26) )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 112LL))(v8, *((_QWORD *)this + 26));
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 377LL;
        goto LABEL_15;
      }
      *((_QWORD *)this + 26) = 0LL;
    }
LABEL_17:
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v9);
    Microsoft::WRL::AgileRef::operator=((__int64 *)this + 27, &v9);
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v9);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
    v4 = 0;
    goto LABEL_18;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 96LL))(v8, *((_QWORD *)this + 24));
  v4 = v3;
  if ( v3 >= 0 )
  {
    *((_QWORD *)this + 24) = 0LL;
    goto LABEL_8;
  }
  v5 = 367LL;
LABEL_15:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v3);
LABEL_18:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v8);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  return v4;
}
