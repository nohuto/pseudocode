/*
 * XREFs of ?Destroy@BackTracker@@AEAAXXZ @ 0x1800FACFC
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800CAA00 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 *     ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CAD20 (-SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FAFE0 (-UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800CA828 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UILauncherContract@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F33B4 (-InternalRelease@-$ComPtr@UILauncherContract@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800FB000 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1800FB140 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?UnregisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJK@Z @ 0x1800FB690 (-UnregisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJK@Z.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x1800FB750 (-Destroy@LauncherContract@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall BackTracker::Destroy(BackTracker *this)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(LauncherContract *__hidden); // rdi
  volatile int *v4; // rdx
  unsigned int v5; // ebx
  int (*v6)(TabletModePositionerManager *__hidden, unsigned int); // rbp
  unsigned int v7; // ebx
  int (*v8)(TabletModeController *__hidden, unsigned int); // rbp
  unsigned int v9; // ebp
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(ShellTargetingTracker *__hidden, unsigned int); // rbp

  BackTracker::Reset((__int64)this, 1);
  v2 = *((_QWORD *)this + 67);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(LauncherContract *__hidden))(*(_QWORD *)v2 + 24LL);
    if ( v3 == LauncherContract::Destroy )
      LauncherContract::Destroy(*((LauncherContract **)this + 67));
    else
      v3(*((LauncherContract **)this + 67));
    Microsoft::WRL::ComPtr<ILauncherContract>::InternalRelease((LauncherContract **)this + 67, v4);
  }
  v5 = *((_DWORD *)this + 139);
  if ( v5 )
  {
    v6 = *(int (**)(TabletModePositionerManager *__hidden, unsigned int))(**((_QWORD **)this + 65) + 32LL);
    if ( v6 == TabletModePositionerManager::UnregisterForAppLayoutChanges )
      TabletModePositionerManager::UnregisterForAppLayoutChanges(*((TabletModePositionerManager **)this + 65), v5);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v6)(*((_QWORD *)this + 65), v5);
    *((_DWORD *)this + 139) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 65);
  v7 = *((_DWORD *)this + 138);
  if ( v7 )
  {
    v8 = *(int (**)(TabletModeController *__hidden, unsigned int))(**((_QWORD **)this + 64) + 80LL);
    if ( v8 == TabletModeController::UnregisterForTabletModeChanges )
      TabletModeController::UnregisterForTabletModeChanges(*((TabletModeController **)this + 64), v7);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v8)(*((_QWORD *)this + 64), v7);
    *((_DWORD *)this + 138) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 64);
  v9 = *((_DWORD *)this + 137);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 63) + 104LL))(*((_QWORD *)this + 63), v9);
    *((_DWORD *)this + 137) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 63);
  v10 = *((_DWORD *)this + 136);
  if ( v10 )
  {
    v11 = *(__int64 (__fastcall **)(ShellTargetingTracker *__hidden, unsigned int))(**((_QWORD **)this + 62) + 32LL);
    if ( v11 == ShellTargetingTracker::UnregisterForTargetingChanges )
      ShellTargetingTracker::UnregisterForTargetingChanges(*((ShellTargetingTracker **)this + 62), v10);
    else
      v11(*((ShellTargetingTracker **)this + 62), v10);
    *((_DWORD *)this + 136) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)this + 61);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 60);
}
