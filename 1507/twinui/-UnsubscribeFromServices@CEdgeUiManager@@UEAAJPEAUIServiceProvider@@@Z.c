/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180105B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800FB000 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1800FB140 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800FB9C0 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x180105E34 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x180105EC4 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 *     ?UnregisterForLayoutChanges@CLayoutManager@@UEAAJK@Z @ 0x180106350 (-UnregisterForLayoutChanges@CLayoutManager@@UEAAJK@Z.c)
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x180106820 (-Unregister@CRudeWindowManager@@UEAAJK@Z.c)
 *     ?RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x180107170 (-RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::UnsubscribeFromServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  CEdgeUiManager *v2; // rdi
  IUnknown **v5; // rbx
  __int64 v6; // rbp
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(CEdgeUiDeviceManager *__hidden, struct IEdgeUiManagerInternal *); // rbp
  unsigned __int64 v10; // rbx
  IUnknown *v11; // rcx
  CEdgeUiInput **v12; // rbx
  __int64 v13; // rdi
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(RTL_SRWLOCK *, int); // rbp
  unsigned int v16; // edi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(CRudeWindowManager *__hidden, unsigned int); // rbp
  unsigned int v19; // ebx
  __int64 (__fastcall *v20)(CLayoutManager *__hidden, unsigned int); // rbp
  unsigned int v21; // ebx
  __int64 (__fastcall *v22)(CLayoutManager *__hidden, unsigned int); // rbp
  unsigned int v23; // ebx
  __int64 (__fastcall *v24)(RTL_SRWLOCK *, int); // rbp
  __int64 v26; // [rsp+20h] [rbp-48h] BYREF
  int v27; // [rsp+28h] [rbp-40h]

  v2 = (CEdgeUiManager *)((char *)this - 16);
  CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)((char *)this - 16));
  v5 = (IUnknown **)((char *)this + 256);
  v6 = 9LL;
  do
  {
    IUnknown_SetSite(*v5++, 0LL);
    --v6;
  }
  while ( v6 );
  CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(v2);
  v8 = *((_QWORD *)this + 31);
  if ( v8 )
  {
    if ( v2 )
      v2 = (CEdgeUiManager *)((char *)this + 96);
    v9 = *(__int64 (__fastcall **)(CEdgeUiDeviceManager *__hidden, struct IEdgeUiManagerInternal *))(*(_QWORD *)v8 + 32LL);
    if ( v9 == CEdgeUiDeviceManager::RemoveEdgeUiManager )
      CEdgeUiDeviceManager::RemoveEdgeUiManager(*((CEdgeUiDeviceManager **)this + 31), v2);
    else
      v9(*((CEdgeUiDeviceManager **)this + 31), v2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 31);
  }
  v26 = 0x400000002LL;
  v10 = 0LL;
  v27 = 3;
  do
  {
    v11 = (IUnknown *)*((_QWORD *)this + *((int *)&v26 + v10) + 41);
    if ( v11 )
      IUnknown_SetSite(v11, 0LL);
    ++v10;
  }
  while ( v10 < 3 );
  v12 = (CEdgeUiInput **)((char *)this + 328);
  v13 = 7LL;
  do
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12++, v7);
    --v13;
  }
  while ( v13 );
  if ( *((_DWORD *)this + 32) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           &v26) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 32LL))(v26, *((unsigned int *)this + 32));
      *((_DWORD *)this + 32) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  }
  v14 = *((_DWORD *)this + 35);
  if ( v14 )
  {
    v15 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, int))(**((_QWORD **)this + 56) + 32LL);
    if ( v15 == ShellTargetingTracker::UnregisterForTargetingChanges )
      ShellTargetingTracker::UnregisterForTargetingChanges(*((RTL_SRWLOCK **)this + 56), v14);
    else
      v15(*((RTL_SRWLOCK **)this + 56), v14);
    *((_DWORD *)this + 35) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 56);
  v16 = *((_DWORD *)this + 36);
  if ( v16 )
  {
    v17 = *((_QWORD *)this + 57);
    if ( v17 )
    {
      v18 = *(__int64 (__fastcall **)(CRudeWindowManager *__hidden, unsigned int))(*(_QWORD *)v17 + 32LL);
      if ( v18 == CRudeWindowManager::Unregister )
        CRudeWindowManager::Unregister(*((CRudeWindowManager **)this + 57), v16);
      else
        v18(*((CRudeWindowManager **)this + 57), v16);
      *((_DWORD *)this + 36) = 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 57);
  v19 = *((_DWORD *)this + 33);
  if ( v19 )
  {
    v20 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned int))(**((_QWORD **)this + 55) + 48LL);
    if ( v20 == CLayoutManager::UnregisterForLayoutChanges )
      CLayoutManager::UnregisterForLayoutChanges(*((CLayoutManager **)this + 55), v19);
    else
      v20(*((CLayoutManager **)this + 55), v19);
    *((_DWORD *)this + 33) = 0;
  }
  v21 = *((_DWORD *)this + 34);
  if ( v21 )
  {
    v22 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned int))(**((_QWORD **)this + 55) + 48LL);
    if ( v22 == CLayoutManager::UnregisterForLayoutChanges )
      CLayoutManager::UnregisterForLayoutChanges(*((CLayoutManager **)this + 55), v21);
    else
      v22(*((CLayoutManager **)this + 55), v21);
    *((_DWORD *)this + 34) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 55);
  v23 = *((_DWORD *)this + 37);
  if ( v23 )
  {
    v24 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, int))(**((_QWORD **)this + 60) + 80LL);
    if ( v24 == TabletModeController::UnregisterForTabletModeChanges )
      TabletModeController::UnregisterForTabletModeChanges(*((RTL_SRWLOCK **)this + 60), v23);
    else
      v24(*((RTL_SRWLOCK **)this + 60), v23);
    *((_DWORD *)this + 37) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 60);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (wil::details **)this + 64,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 58);
  return 0LL;
}
