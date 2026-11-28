/*
 * XREFs of ?UnsubscribeFromServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FAB70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1800FB140 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellPositionerManager::UnsubscribeFromServices(
        ShellPositionerManager *this,
        struct IServiceProvider *a2)
{
  unsigned int v2; // ebp
  unsigned int v4; // ebx
  int (*v5)(TabletModeController *__hidden, unsigned int); // rbp

  v2 = *((_DWORD *)this + 32);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 14) + 104LL))(*((_QWORD *)this + 14), v2);
    *((_DWORD *)this + 32) = 0;
  }
  v4 = *((_DWORD *)this + 33);
  if ( v4 )
  {
    v5 = *(int (**)(TabletModeController *__hidden, unsigned int))(**((_QWORD **)this + 15) + 80LL);
    if ( v5 == TabletModeController::UnregisterForTabletModeChanges )
      TabletModeController::UnregisterForTabletModeChanges(*((TabletModeController **)this + 15), v4);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v5)(*((_QWORD *)this + 15), v4);
    *((_DWORD *)this + 33) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  return 0LL;
}
