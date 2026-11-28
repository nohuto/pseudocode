/*
 * XREFs of ?UnsubscribeFromServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FA8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1800FB140 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDesktopPositioner::UnsubscribeFromServices(CDesktopPositioner *this, struct IServiceProvider *a2)
{
  unsigned int v2; // ebp
  unsigned int v4; // ebp
  unsigned int v5; // ebx
  int (*v6)(TabletModeController *__hidden, unsigned int); // rbp

  v2 = *((_DWORD *)this + 46);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 17) + 104LL))(*((_QWORD *)this + 17), v2);
    *((_DWORD *)this + 46) = 0;
  }
  v4 = *((_DWORD *)this + 47);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 17) + 104LL))(*((_QWORD *)this + 17), v4);
    *((_DWORD *)this + 47) = 0;
  }
  v5 = *((_DWORD *)this + 48);
  if ( v5 )
  {
    v6 = *(int (**)(TabletModeController *__hidden, unsigned int))(**((_QWORD **)this + 18) + 80LL);
    if ( v6 == TabletModeController::UnregisterForTabletModeChanges )
      TabletModeController::UnregisterForTabletModeChanges(*((TabletModeController **)this + 18), v5);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v6)(*((_QWORD *)this + 18), v5);
    *((_DWORD *)this + 48) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  return 0LL;
}
