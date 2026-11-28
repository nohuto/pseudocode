/*
 * XREFs of ?_ResetGridState@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294DD8
 * Callers:
 *     ?OnMessage@CImmersiveLauncherApps@@UEAAJI_K_J@Z @ 0x180290230 (-OnMessage@CImmersiveLauncherApps@@UEAAJI_K_J@Z.c)
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

_UNKNOWN **__fastcall CImmersiveLauncherApps::_ResetGridState(__int64 a1, unsigned int a2)
{
  _UNKNOWN **result; // rax
  _QWORD *v3; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  result = &retaddr;
  v3 = (_QWORD *)(a1 + 568);
  if ( *v3 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v3, &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 240LL))(v6, a2);
    return (_UNKNOWN **)Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  }
  return result;
}
