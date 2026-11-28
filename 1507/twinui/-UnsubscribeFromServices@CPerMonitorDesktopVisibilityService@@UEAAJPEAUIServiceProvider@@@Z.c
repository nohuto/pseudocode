/*
 * XREFs of ?UnsubscribeFromServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180106D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800FB000 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::UnsubscribeFromServices(
        CPerMonitorDesktopVisibilityService *this,
        struct IServiceProvider *a2)
{
  unsigned int v2; // edi
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, int); // rbp

  v2 = *((_DWORD *)this + 36);
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, int))(**((_QWORD **)this + 21) + 32LL);
    if ( v4 == ShellTargetingTracker::UnregisterForTargetingChanges )
      ShellTargetingTracker::UnregisterForTargetingChanges(*((RTL_SRWLOCK **)this + 21), v2);
    else
      v4(*((RTL_SRWLOCK **)this + 21), v2);
    *((_DWORD *)this + 36) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  return 0LL;
}
