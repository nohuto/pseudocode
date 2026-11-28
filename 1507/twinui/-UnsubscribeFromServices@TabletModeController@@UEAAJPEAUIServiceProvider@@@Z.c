/*
 * XREFs of ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180012C70 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180062674 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180062674.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C6020 (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180282F9C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1804E31FC (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?Reset@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEAAKXZ @ 0x1804E3738 (-Reset@-$ComPtr@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEAA.c)
 */

__int64 __fastcall TabletModeController::UnsubscribeFromServices(
        TabletModeController *this,
        struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rbx
  __int64 v5; // rdi
  _BYTE v7[80]; // [rsp+20h] [rbp-50h] BYREF
  RTL_SRWLOCK *v8; // [rsp+90h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 33) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, RTL_SRWLOCK **))a2->QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           &v8) >= 0 )
      (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v8->Ptr + 4))(v8, *((unsigned int *)this + 33));
    *((_DWORD *)this + 33) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  }
  if ( *((_DWORD *)this + 36) )
  {
    v8 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
                (_QWORD *)this + 17,
                (__int64 *)&v8) >= 0 )
      (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v8->Ptr + 4))(v8, *((unsigned int *)this + 36));
    *((_DWORD *)this + 36) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  }
  if ( *((_DWORD *)this + 37) )
  {
    v4 = a2->__vftable;
    v8 = 0LL;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>>(&v8);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64))v4->QueryService)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           v5) >= 0 )
      (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v8->Ptr + 5))(v8, *((unsigned int *)this + 37));
    *((_DWORD *)this + 37) = 0;
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v8);
  }
  if ( *((_BYTE *)this + 512) )
  {
    wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
      (TabletModeController *)((char *)this + 192),
      (wil::ActivityThreadWatcher *)v7);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)this + 192, 0);
    *((_BYTE *)this + 512) = 0;
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v7);
  }
  if ( (unsigned int)EvaluateCurrentState(this) )
  {
    wil::srwlock::lock_exclusive(&g_toastFactoryLock, &v8);
    if ( g_toastFactoryCookie )
    {
      CoRevokeClassObject(g_toastFactoryCookie);
      g_toastFactoryCookie = 0;
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::Reset();
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v8);
  }
  else if ( g_toastFactoryCookieOld )
  {
    CoRevokeClassObject(g_toastFactoryCookieOld);
    g_toastFactoryCookieOld = 0;
  }
  return 0LL;
}
