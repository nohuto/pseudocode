/*
 * XREFs of ?UnsubscribeFromServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FA340
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DA558 (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800FB000 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1800FB140 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z @ 0x180107930 (-Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModePositioner::UnsubscribeFromServices(
        TabletModePositioner *this,
        struct IServiceProvider *a2)
{
  unsigned int v2; // ebp
  unsigned int v5; // ebx
  int (*v6)(TabletModeController *__hidden, unsigned int); // rbp
  int v7; // eax
  unsigned int v8; // ebp
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(MultitaskingViewVisibilityService *__hidden, unsigned int); // rbp
  int v11; // eax
  unsigned int v12; // ebp
  __int64 (__fastcall *v13)(ShellTargetingTracker *__hidden, unsigned int); // rdi
  volatile int *v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ShellTargetingTracker *v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 78);
  *((_DWORD *)this + 38) = 2;
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 32LL))(*((_QWORD *)this + 29), v2);
    *((_DWORD *)this + 78) = 0;
  }
  v5 = *((_DWORD *)this + 79);
  if ( v5 )
  {
    v6 = *(int (**)(TabletModeController *__hidden, unsigned int))(**((_QWORD **)this + 30) + 80LL);
    if ( v6 == TabletModeController::UnregisterForTabletModeChanges )
      TabletModeController::UnregisterForTabletModeChanges(*((TabletModeController **)this + 30), v5);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v6)(*((_QWORD *)this + 30), v5);
    *((_DWORD *)this + 79) = 0;
  }
  if ( *((_DWORD *)this + 80) )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, ShellTargetingTracker **))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v17);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14E,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v7);
    else
      (*(void (__fastcall **)(ShellTargetingTracker *, _QWORD))(*(_QWORD *)v17 + 32LL))(
        v17,
        *((unsigned int *)this + 80));
    *((_DWORD *)this + 80) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  }
  v8 = *((_DWORD *)this + 81);
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 36) + 32LL))(*((_QWORD *)this + 36), v8);
    *((_DWORD *)this + 81) = 0;
  }
  v9 = *((_DWORD *)this + 82);
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)(MultitaskingViewVisibilityService *__hidden, unsigned int))(**((_QWORD **)this + 37)
                                                                                              + 40LL);
    if ( v10 == MultitaskingViewVisibilityService::Unregister )
      MultitaskingViewVisibilityService::Unregister(*((MultitaskingViewVisibilityService **)this + 37), v9);
    else
      v10(*((MultitaskingViewVisibilityService **)this + 37), v9);
    *((_DWORD *)this + 82) = 0;
  }
  if ( *((_DWORD *)this + 83) )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, ShellTargetingTracker **))a2->QueryService)(
            a2,
            &SID_ShellTargetingTracker,
            &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
            &v17);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x164,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      v12 = *((_DWORD *)this + 83);
      v13 = *(__int64 (__fastcall **)(ShellTargetingTracker *__hidden, unsigned int))(*(_QWORD *)v17 + 32LL);
      if ( v13 == ShellTargetingTracker::UnregisterForTargetingChanges )
        ShellTargetingTracker::UnregisterForTargetingChanges(v17, v12);
      else
        v13(v17, v12);
    }
    *((_DWORD *)this + 83) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 31);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease((__int64 *)this + 33);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 34);
  IUnknown_SetSite(*((IUnknown **)this + 26), 0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((MultitaskingViewVisibilityService **)this + 37);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 25, v14);
  return 0LL;
}
