/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800CA0B0
 * Callers:
 *     ?UnregisterListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800AFCC0 (-UnregisterListener@ObservableObjectArray@@UEAAJK@Z.c)
 *     ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800AFE30 (-UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z.c)
 *     ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800C9390 (-Unregister@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800FB000 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1800FB140 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?UnregisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJK@Z @ 0x1800FB690 (-UnregisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJK@Z.c)
 *     ?Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z @ 0x180107930 (-Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z.c)
 *     ?Unregister@VirtualDesktopAnimationSyncNotifications@@UEAAJK@Z @ 0x180107AF0 (-Unregister@VirtualDesktopAnimationSyncNotifications@@UEAAJK@Z.c)
 *     ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x180110C30 (-UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x1801356E0 (-UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z.c)
 *     ?UnregisterForDesktopVisibilityChanges@CPerMonitorDesktopVisibilityService@@UEAAJK@Z @ 0x1801DF6C0 (-UnregisterForDesktopVisibilityChanges@CPerMonitorDesktopVisibilityService@@UEAAJK@Z.c)
 *     ?Unregister@CFullScreenManager@@UEAAJK@Z @ 0x1801DFF00 (-Unregister@CFullScreenManager@@UEAAJK@Z.c)
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z @ 0x1803757B0 (-RemoveSyncListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?Unregister@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJK@Z @ 0x180386590 (-Unregister@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z @ 0x1804A5A30 (-UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z @ 0x1804E22C0 (-UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGITCookieObject@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800574D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIGITCookieObject@@U-$InterfaceList@VFtmBase@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18013B314 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x18013B338 (AcquireSRWLockExclusive_0.c)
 */

__int64 __fastcall CGITRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  CGITCookieObject *v3; // rbx
  unsigned int v4; // r15d
  PVOID Ptr; // r12
  void *v6; // rbp
  volatile int *v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  CGITCookieObject *v10; // rdi
  __int64 (__fastcall *v11)(CGITCookieObject *, volatile int *); // rsi
  _BYTE *v12; // r8
  volatile int *v13; // rdx
  __int64 (__fastcall *v14)(CGITCookieObject *, volatile int *); // rdi

  v3 = 0LL;
  v4 = -2147024809;
  AcquireSRWLockExclusive_0(this + 1);
  Ptr = this[3].Ptr;
  v6 = 0LL;
  if ( Ptr )
  {
    while ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this[2].Ptr + (_QWORD)v6) + 32LL))(*((_QWORD *)this[2].Ptr + (_QWORD)v6)) != a2 )
    {
      v6 = (char *)v6 + 1;
      if ( v6 >= Ptr )
        goto LABEL_13;
    }
    v8 = this[2].Ptr;
    if ( v8[(_QWORD)v6] )
    {
      v3 = (CGITCookieObject *)v8[(_QWORD)v6];
      (*(void (__fastcall **)(CGITCookieObject *))(*(_QWORD *)v3 + 8LL))(v3);
    }
    if ( v6 < this[3].Ptr )
    {
      v9 = this[2].Ptr;
      v10 = (CGITCookieObject *)v9[(_QWORD)v6];
      if ( v10 )
      {
        v9[(_QWORD)v6] = 0LL;
        v11 = *(__int64 (__fastcall **)(CGITCookieObject *, volatile int *))(*(_QWORD *)v10 + 16LL);
        if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v10,
            v7);
        else
          ((void (__fastcall *)(CGITCookieObject *))v11)(v10);
      }
      v12 = this[3].Ptr;
      if ( v6 != v12 - 1 )
        memmove(
          (char *)this[2].Ptr + 8 * (_QWORD)v6,
          (char *)this[2].Ptr + 8 * (_QWORD)v6 + 8,
          8 * (v12 - (_BYTE *)v6) - 8);
      --this[3].Ptr;
    }
    v4 = 0;
  }
LABEL_13:
  ReleaseSRWLockExclusive_0(this + 1);
  if ( v3 )
  {
    v14 = *(__int64 (__fastcall **)(CGITCookieObject *, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v3,
        v13);
    else
      ((void (__fastcall *)(CGITCookieObject *))v14)(v3);
  }
  return v4;
}
