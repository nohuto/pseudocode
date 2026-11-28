/*
 * XREFs of ?_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x18037F880
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180130E64 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Start@$$$V@ViewChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18037C88C (--$Start@$$$V@ViewChangeActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18037CB2C (--1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?_FindView@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEA_K@Z @ 0x18037E9EC (-_FindView@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal.c)
 *     ?_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18037ECBC (-_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Deskt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::_OnViewEvent(
        MsaWindowManagerImpl *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-188h] BYREF
  _RTL_CRITICAL_SECTION *v9[2]; // [rsp+28h] [rbp-180h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-170h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v9[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  MSAWindowManagerTelemetry::ViewChangeActivity::Start<>(
    (ModalExperienceManagerTelemetry::ViewChangeActivity *)v11,
    (char)a2);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v8);
  if ( v6 >= 0 )
  {
    if ( v8 )
    {
      if ( v8 == 4 )
      {
        Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)v9);
        if ( (int)MsaWindowManagerImpl::_FindView(this, a2, &v10) >= 0 )
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v9);
      }
    }
    else
    {
      MsaWindowManagerImpl::_OnAnnotationWindowCreated(this, a2);
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v11, 0);
  }
  else
  {
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      134LL,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  MSAWindowManagerTelemetry::ViewChangeActivity::~ViewChangeActivity(v11);
  return 0LL;
}
